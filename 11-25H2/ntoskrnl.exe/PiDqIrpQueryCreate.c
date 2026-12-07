/*
 * XREFs of PiDqIrpQueryCreate
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     __security_check_cookie
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     PiDqIrpComplete
 *     PiDqQueryFreeActiveData
 *     PiDqQueryGetNextIoctlInfo
 *     PiDqQueryLock
 *     PiDqQuerySerializeActionQueue
 *     PiDqQueryUnlock
 *     PiDqQueryValidateQueryData
 *     PiDqTraceQueryCreate
 *     PnpIsNullGuid
 */

__int64 __fastcall PiDqIrpQueryCreate(IRP *a1)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  KSPIN_LOCK FsContext2; // rdi
  KSPIN_LOCK v4; // rsi
  const GUID *v5; // r15
  unsigned int v6; // r12d
  __int64 *p_AssociatedIrp; // r15
  int *v8; // rsi
  int v9; // eax
  int v10; // eax
  int ValidateQueryData; // ebx
  unsigned int Length; // r8d
  _DWORD *v13; // rsi
  __int64 v15; // [rsp+20h] [rbp-B8h]
  char v16; // [rsp+30h] [rbp-A8h]
  char v17; // [rsp+31h] [rbp-A7h]
  unsigned int v18; // [rsp+34h] [rbp-A4h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-A0h] BYREF
  LPCGUID OriginalId; // [rsp+40h] [rbp-98h]
  KSPIN_LOCK v21; // [rsp+48h] [rbp-90h]
  KSPIN_LOCK v22; // [rsp+50h] [rbp-88h]
  struct _IO_STACK_LOCATION *v23; // [rsp+58h] [rbp-80h]
  __int64 v24; // [rsp+60h] [rbp-78h]
  IRP *v25; // [rsp+68h] [rbp-70h]
  KSPIN_LOCK v26; // [rsp+70h] [rbp-68h]
  union _IRP::$CBBBB9F4F0755A16DC8A369061485BEC *v27; // [rsp+78h] [rbp-60h]
  __int128 v28; // [rsp+80h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+90h] [rbp-48h] BYREF

  v25 = a1;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v23 = CurrentStackLocation;
  FsContext2 = (KSPIN_LOCK)CurrentStackLocation->FileObject->FsContext2;
  v22 = FsContext2;
  v4 = FsContext2;
  v21 = FsContext2;
  v16 = 0;
  v5 = 0LL;
  OriginalId = 0LL;
  v24 = 0LL;
  ActivityId = 0LL;
  v17 = 0;
  v6 = 0;
  v18 = 0;
  v19 = 0;
  v28 = 0LL;
  if ( FsContext2 )
  {
    p_AssociatedIrp = (__int64 *)&a1->AssociatedIrp;
    v27 = &a1->AssociatedIrp;
    if ( a1->AssociatedIrp.MasterIrp )
    {
      PiDqQueryLock(FsContext2);
      v8 = (int *)(FsContext2 + 216);
      v26 = FsContext2 + 216;
      v9 = *(_DWORD *)(FsContext2 + 216);
      if ( (v9 & 8) != 0 )
      {
        ValidateQueryData = -1073741536;
      }
      else if ( (v9 & 0x10) != 0 || (v10 = v9 | 0x10, *v8 = v10, v16 = 1, (v10 & 4) != 0) )
      {
        ValidateQueryData = -1073741637;
      }
      else if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
      {
        ValidateQueryData = -1073741789;
      }
      else
      {
        ValidateQueryData = MesDecodeBufferHandleCreate(
                              *p_AssociatedIrp,
                              CurrentStackLocation->Parameters.Create.Options,
                              FsContext2 + 16);
        if ( ValidateQueryData >= 0 )
        {
          LODWORD(v15) = 0;
          NdrMesTypeDecode3(
            *(_QWORD *)(FsContext2 + 16),
            (__int64)"TP 3\a",
            (__int64)&off_1400023C0,
            (__int64)&off_140E07000,
            v15,
            FsContext2 + 24);
          ValidateQueryData = PiDqQueryValidateQueryData(*(_QWORD *)(FsContext2 + 24));
          if ( ValidateQueryData >= 0 )
          {
            if ( !PnpIsNullGuid(*(void **)(FsContext2 + 24)) )
            {
              ActivityId = *(GUID *)*(_QWORD *)(FsContext2 + 24);
              OriginalId = IoSetActivityIdThread(&ActivityId);
              v17 = 1;
            }
            PiDqTraceQueryCreate(FsContext2);
            *v8 |= 4u;
          }
        }
      }
      PiDqQueryUnlock(FsContext2);
      if ( ValidateQueryData >= 0 )
      {
        Length = CurrentStackLocation->Parameters.Read.Length;
        if ( Length <= 0x10 )
        {
          v6 = 16;
        }
        else
        {
          ValidateQueryData = PiDqQuerySerializeActionQueue(FsContext2, *p_AssociatedIrp, Length, (int *)&v18, &v19);
          v6 = v18;
        }
      }
      v5 = OriginalId;
      v4 = v21;
    }
    else
    {
      ValidateQueryData = -1073741811;
      v5 = 0LL;
    }
  }
  else
  {
    ValidateQueryData = -1073741637;
  }
  if ( v16 )
  {
    PiDqQueryLock(FsContext2);
    if ( ValidateQueryData < 0 )
    {
      v13 = (_DWORD *)(FsContext2 + 216);
      *(_DWORD *)(FsContext2 + 216) |= 1u;
      PiDqQueryFreeActiveData(FsContext2);
    }
    else
    {
      PiDqQueryGetNextIoctlInfo(FsContext2, CurrentStackLocation->Parameters.Read.Length, v19, &v28);
      v13 = (_DWORD *)(v4 + 216);
    }
    *v13 &= ~0x10u;
    PiDqQueryUnlock(FsContext2);
  }
  PiDqIrpComplete(a1, ValidateQueryData, v6, &v28);
  if ( v17 )
  {
    IoClearActivityIdThread(v5);
  }
  return (unsigned int)ValidateQueryData;
}
