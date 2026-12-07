/*
 * XREFs of PopProcessorInformation
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KeGetPrcb
 *     KeQueryGroupAffinity
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 *     PpmPerfGetCurrentState
 */

__int64 __fastcall PopProcessorInformation(__int64 a1, __int64 a2, USHORT a3, int *a4)
{
  int *v5; // r15
  __int64 v6; // rdi
  KAFFINITY GroupAffinity; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  int v10; // r12d
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 Prcb; // rax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+30h] [rbp-48h]

  v5 = a4;
  LOWORD(v6) = a3;
  GroupAffinity = KeQueryGroupAffinity(a3);
  v8 = 0;
  v9 = __popcnt(GroupAffinity);
  v21 = v9;
  v10 = 24 * v9;
  if ( 24 * v9 > 0x600 )
  {
    if ( v5 )
    {
      *v5 = 0;
    }
    return (unsigned int)-1073741789;
  }
  else
  {
    if ( v9 )
    {
      v11 = 0;
      PopAcquireRwLockShared((volatile signed __int64 *)&PpmIdlePolicyLock);
      v12 = v21;
      while ( 1 )
      {
        v13 = (unsigned __int16)v6 + 1;
        while ( !GroupAffinity )
        {
          v6 = (unsigned __int16)(v6 + 1);
          if ( (unsigned int)v6 >= v13 )
          {
            goto LABEL_14;
          }
          GroupAffinity = *(_QWORD *)(8 * v6 + 8);
        }
        _BitScanForward64((unsigned __int64 *)&v14, GroupAffinity);
        GroupAffinity &= ~(1LL << v14);
        if ( v11 >= v12 )
        {
          break;
        }
        Prcb = KeGetPrcb(*((_DWORD *)qword_140F23608 + 64 * (unsigned __int16)v6 + (unsigned __int8)v14));
        *(_DWORD *)(a1 + 24LL * v11) = *(unsigned __int8 *)(Prcb + 209);
        PpmPerfGetCurrentState(
          Prcb,
          (_DWORD *)(a1 + 8 + 24LL * v11),
          (unsigned int *)(a1 + 12 + 24LL * v11),
          0LL,
          0LL,
          0LL,
          Prcb);
        v16 = *(_QWORD *)(v22 + 35248);
        if ( v16 )
        {
          v17 = *(_DWORD *)(v16 + 448);
        }
        else
        {
          v17 = *(_DWORD *)(v22 + 68);
        }
        *(_DWORD *)(a1 + 24LL * v11 + 4) = v17;
        v18 = *(_QWORD *)(v22 + 34880);
        if ( v18 )
        {
          *(_DWORD *)(a1 + 24LL * v11 + 16) = *(_DWORD *)(v18 + 40);
          v19 = *(_DWORD *)(v18 + 24) + 1;
        }
        else
        {
          *(_DWORD *)(a1 + 24LL * v11 + 16) = 0;
          v19 = 0;
        }
        *(_DWORD *)(a1 + 24LL * v11++ + 20) = v19;
      }
LABEL_14:
      PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
      v5 = a4;
    }
    *v5 = v10;
  }
  return v8;
}
