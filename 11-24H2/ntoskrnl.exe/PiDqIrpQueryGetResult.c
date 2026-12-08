/*
 * XREFs of PiDqIrpQueryGetResult
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     PiDqIrpComplete
 *     PiDqQueryFreeActiveData
 *     PiDqQueryGetNextIoctlInfo
 *     PiDqQueryLock
 *     PiDqQuerySerializeActionQueue
 *     PiDqQueryUnlock
 *     ProbeForWrite
 */

__int64 __fastcall PiDqIrpQueryGetResult(IRP *a1)
{
  int v2; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r12
  _QWORD *FsContext2; // rdi
  char v5; // r13
  int *v6; // rsi
  int v7; // eax
  int *p_Parameters; // r12
  unsigned int v9; // eax
  ULONG LowPart; // [rsp+30h] [rbp-68h]
  _OWORD v12[4]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+B0h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+B8h] [rbp+20h] BYREF

  v2 = 0;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  FsContext2 = CurrentStackLocation->FileObject->FsContext2;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v5 = 0;
  v13 = 0;
  v14 = 0;
  v12[0] = 0LL;
  v6 = (int *)(FsContext2 + 27);
  if ( !FsContext2 )
  {
    v2 = -1073741637;
    goto LABEL_13;
  }
  PiDqQueryLock((__int64)FsContext2);
  v7 = *v6;
  if ( (*v6 & 8) != 0 )
  {
    v2 = -1073741536;
    goto LABEL_4;
  }
  if ( (v7 & 4) == 0 )
  {
LABEL_31:
    v2 = -1073741637;
    goto LABEL_4;
  }
  if ( (v7 & 1) == 0 )
  {
    if ( (v7 & 0x10) == 0 )
    {
      *v6 = v7 | 0x10;
      v5 = 1;
      goto LABEL_4;
    }
    goto LABEL_31;
  }
  v2 = -1073741670;
LABEL_4:
  PiDqQueryUnlock((__int64)FsContext2);
  if ( v2 < 0 )
  {
    goto LABEL_12;
  }
  p_Parameters = (int *)&CurrentStackLocation->Parameters;
  if ( (unsigned int)*p_Parameters < 0x10 )
  {
    v2 = -1073741789;
  }
  else
  {
    if ( LowPart == 4653063 )
    {
      ProbeForWrite(a1->UserBuffer, (unsigned int)*p_Parameters, 8u);
      v2 = PiDqQuerySerializeActionQueue(
             (KSPIN_LOCK)FsContext2,
             (__int64)a1->UserBuffer,
             *p_Parameters,
             (int *)&v13,
             &v14);
      if ( v2 < 0 )
      {
        goto LABEL_12;
      }
      PiDqQueryLock((__int64)FsContext2);
      PiDqQueryGetNextIoctlInfo((__int64)FsContext2, *p_Parameters, v14, v12);
LABEL_11:
      PiDqQueryUnlock((__int64)FsContext2);
LABEL_12:
      if ( v2 == 259 )
      {
        return (unsigned int)v2;
      }
      goto LABEL_13;
    }
    if ( a1->AssociatedIrp.MasterIrp )
    {
      PiDqQueryLock((__int64)FsContext2);
      if ( !FsContext2[23]
        && (_QWORD *)FsContext2[24] == FsContext2 + 24
        && (*(_DWORD *)(FsContext2[3] + 40LL) & 1) != 0 )
      {
        _InterlockedExchange64((volatile __int64 *)&a1->CancelRoutine, (__int64)PiDqIrpCancel);
        if ( a1->Cancel )
        {
          v2 = -1073741536;
        }
        else
        {
          FsContext2[22] = a1;
          a1->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v2 = 259;
        }
      }
      else
      {
        PiDqQueryGetNextIoctlInfo((__int64)FsContext2, *p_Parameters, 0, v12);
        v13 = 16;
      }
      goto LABEL_11;
    }
    v2 = -1073741811;
  }
LABEL_13:
  if ( v5 )
  {
    PiDqQueryLock((__int64)FsContext2);
    v9 = *v6 & 0xFFFFFFEF;
    *v6 = v9;
    if ( v2 < 0 )
    {
      *v6 = v9 | 1;
      PiDqQueryFreeActiveData((__int64)FsContext2);
    }
    PiDqQueryUnlock((__int64)FsContext2);
  }
  PiDqIrpComplete(a1, v2, v13, v12);
  return (unsigned int)v2;
}
