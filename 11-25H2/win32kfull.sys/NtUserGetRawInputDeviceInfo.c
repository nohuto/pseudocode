/*
 * XREFs of NtUserGetRawInputDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetRawInputDeviceInfo(__int64 a1, int a2, ULONG64 a3, unsigned int *a4)
{
  __int64 v7; // rdx
  unsigned int *v8; // rax
  SIZE_T v9; // r12
  _BYTE *v10; // rdx
  __int64 v11; // rsi
  unsigned int v12; // edi
  ULONG64 v13; // rcx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ecx
  unsigned int v18; // ebx
  _BYTE *v19; // rdx
  int v21; // ecx
  _BYTE v22[8]; // [rsp+60h] [rbp-58h] BYREF
  ULONG64 v23; // [rsp+68h] [rbp-50h]
  __int64 v24[6]; // [rsp+70h] [rbp-48h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(v24, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v22);
  v8 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v8 = (unsigned int *)MmUserProbeAddress;
  }
  v9 = *v8;
  LOBYTE(v7) = 19;
  v11 = HMValidateHandleWithDescriptor(a1, v7, 0);
  if ( !v11 )
  {
    v21 = 6;
LABEL_46:
    UserSetLastError(v21);
    v18 = -1;
    goto LABEL_37;
  }
  switch ( a2 )
  {
    case 536870917:
      if ( *(_DWORD *)(v11 + 48) == 2 )
      {
        v12 = *(_DWORD *)(*(_QWORD *)(v11 + 464) + 104LL);
      }
      else
      {
        v12 = 0;
      }
      break;
    case 536870919:
      v12 = (*(unsigned __int16 *)(v11 + 192) >> 1) + 1;
      break;
    case 536870923:
      v12 = 32;
      break;
    case 536870924:
      v12 = 44;
      break;
    default:
      v21 = 87;
      goto LABEL_46;
  }
  if ( a3 )
  {
    if ( (unsigned int)v9 >= v12 )
    {
      ProbeForWrite((volatile void *)a3, v9, 4u);
      v14 = a2 - 536870917;
      if ( !v14 )
      {
        if ( *(_DWORD *)(v11 + 48) == 2 )
        {
          memmove((void *)a3, *(const void **)(*(_QWORD *)(v11 + 464) + 16LL), v12);
        }
        goto LABEL_36;
      }
      v15 = v14 - 2;
      if ( !v15 )
      {
        if ( v12 <= 2 )
        {
          v18 = -1;
          goto LABEL_37;
        }
        memmove((void *)a3, *(const void **)(v11 + 200), *(unsigned __int16 *)(v11 + 192));
        *(_WORD *)(a3 + 2) = 92;
        *(_WORD *)(a3 + 2LL * (v12 - 1)) = 0;
        goto LABEL_36;
      }
      v16 = v15 - 4;
      if ( v16 )
      {
        if ( v16 != 1 )
        {
LABEL_36:
          v18 = v12;
          goto LABEL_37;
        }
        if ( (_DWORD)v9 == v12 )
        {
          v19 = (_BYTE *)a3;
          if ( (a3 & 3) == 0 )
          {
            if ( a3 >= MmUserProbeAddress )
            {
              v19 = (_BYTE *)MmUserProbeAddress;
            }
            *v19 = *v19;
            v19[43] = v19[43];
            *(_OWORD *)a3 = 0LL;
            *(_OWORD *)(a3 + 16) = 0LL;
            *(_QWORD *)(a3 + 32) = 0LL;
            *(_DWORD *)(a3 + 40) = 0;
            RIMFillDeviceHealthInfo(a3, v11);
            goto LABEL_36;
          }
          goto LABEL_33;
        }
      }
      else if ( (_DWORD)v9 == v12 )
      {
        v10 = (_BYTE *)a3;
        if ( (a3 & 3) == 0 )
        {
          if ( a3 >= MmUserProbeAddress )
          {
            v10 = (_BYTE *)MmUserProbeAddress;
          }
          *v10 = *v10;
          v10[31] = v10[31];
          *(_OWORD *)a3 = 0LL;
          *(_OWORD *)(a3 + 16) = 0LL;
          *(_DWORD *)a3 = v12;
          v17 = *(_DWORD *)(v11 + 48);
          if ( v17 )
          {
            v13 = (unsigned int)(v17 - 1);
            if ( (_DWORD)v13 )
            {
              if ( (_DWORD)v13 == 1 )
              {
                *(_DWORD *)(a3 + 4) = 2;
                *(_DWORD *)(a3 + 8) = *(unsigned __int16 *)(*(_QWORD *)(v11 + 464) + 110LL);
                *(_DWORD *)(a3 + 12) = *(unsigned __int16 *)(*(_QWORD *)(v11 + 464) + 112LL);
                *(_DWORD *)(a3 + 16) = *(unsigned __int16 *)(*(_QWORD *)(v11 + 464) + 114LL);
                *(_WORD *)(a3 + 20) = *(_WORD *)(*(_QWORD *)(v11 + 464) + 42LL);
                v13 = a3;
                *(_WORD *)(a3 + 22) = *(_WORD *)(*(_QWORD *)(v11 + 464) + 40LL);
              }
            }
            else
            {
              *(_DWORD *)(a3 + 4) = 1;
              *(_DWORD *)(a3 + 8) = *(_DWORD *)(v11 + 492);
              *(_DWORD *)(a3 + 12) = *(_DWORD *)(v11 + 496);
              *(_DWORD *)(a3 + 16) = *(unsigned __int16 *)(v11 + 466);
              *(_DWORD *)(a3 + 20) = *(unsigned __int16 *)(v11 + 468);
              *(_DWORD *)(a3 + 24) = *(unsigned __int16 *)(v11 + 470);
              v13 = *(unsigned __int16 *)(v11 + 472);
              *(_DWORD *)(a3 + 28) = v13;
            }
          }
          else
          {
            *(_DWORD *)(a3 + 4) = 0;
            *(_DWORD *)(a3 + 8) = *(_WORD *)(v11 + 464) & 0x7FFF;
            *(_DWORD *)(a3 + 12) = *(unsigned __int16 *)(v11 + 466);
            *(_DWORD *)(a3 + 16) = *(unsigned __int16 *)(v11 + 468);
            v13 = *(unsigned __int16 *)(v11 + 464) >> 15;
            *(_DWORD *)(a3 + 20) = v13;
          }
          goto LABEL_36;
        }
LABEL_33:
        ExRaiseDatatypeMisalignment();
      }
      v18 = -1;
      UserSetLastError(87);
      goto LABEL_37;
    }
    v18 = -1;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (unsigned int *)MmUserProbeAddress;
    }
    *a4 = v12;
    UserSetLastError(122);
  }
  else
  {
    v13 = MmUserProbeAddress;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (unsigned int *)MmUserProbeAddress;
    }
    *a4 = v12;
    v18 = 0;
  }
LABEL_37:
  if ( v22[0] )
  {
    v13 = v23;
    --*(_DWORD *)(v23 + 28);
  }
  UserSessionSwitchLeaveCrit(v13, v10);
  return v18;
}
