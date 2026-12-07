/*
 * XREFs of PpmParkApplyForcedMask
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeAddGroupAffinityEx
 *     KeAndAffinityEx2
 *     memset_0
 *     PpmAcquireLock
 *     PpmCheckApplyParkConstraints
 *     PpmParkApplyPolicy
 *     PpmParkParkingAvailable
 *     PpmReleaseLock
 */

__int64 __fastcall PpmParkApplyForcedMask(__int64 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v11; // rcx
  char v12; // r13
  unsigned __int16 v13; // si
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h]
  struct _KAFFINITY_EX v18; // [rsp+38h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v19; // [rsp+148h] [rbp+40h] BYREF

  memset_0(&v18, 0, sizeof(v18));
  v4 = 0;
  v16 = 0LL;
  memset_0(&v19, 0, sizeof(v19));
  v5 = *(_QWORD *)a1;
  v6 = *(unsigned __int16 *)(a1 + 8);
  v17 = *(_QWORD *)a1;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v7, v8);
  if ( (unsigned __int16)v6 > 0x20u || *(_WORD *)(a1 + 10) || *(_WORD *)(a1 + 12) || *(_WORD *)(a1 + 14) )
  {
    goto LABEL_7;
  }
  if ( a2 )
  {
    if ( (~v5 & *a2) != 0 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    a2 = &v16;
  }
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v9) )
  {
    *(_QWORD *)&v18.Count = 2097153LL;
    memset_0(&v18.8, 0, sizeof(v18.8));
    *(_QWORD *)&v19.Count = 2097153LL;
    memset_0(&v19.8, 0, sizeof(v19.8));
    KeAddGroupAffinityEx(&v18.Count, v6, v5);
    KeAddGroupAffinityEx(&v19.Count, v6, *a2);
  }
  v12 = 0;
  v13 = 0;
  if ( !PpmParkNumNodes )
  {
    goto LABEL_7;
  }
  do
  {
    v14 = PpmParkNodes + 1296LL * v13;
    if ( !(unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v11) )
    {
      if ( *(_WORD *)(v14 + 4) != (_WORD)v6 )
      {
        goto LABEL_20;
      }
      v15 = *(_QWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 24) = v5 & v15;
      v11 = *a2 & v15;
      *(_QWORD *)(v14 + 40) = v11;
      goto LABEL_19;
    }
    if ( (unsigned __int16)v6 < *(_WORD *)(v14 + 48) && *(_QWORD *)(v14 + 48 + 8 * v6 + 8) )
    {
      KeAndAffinityEx2((struct _KAFFINITY_EX *)(v14 + 48), &v18, v14 + 312);
      KeAndAffinityEx2((struct _KAFFINITY_EX *)(v14 + 48), &v19, v14 + 840);
LABEL_19:
      v12 = 1;
      *(_BYTE *)(v14 + 1184) |= 1u;
    }
LABEL_20:
    v5 = v17;
    ++v13;
  }
  while ( v13 < (unsigned int)PpmParkNumNodes );
  if ( v12 )
  {
    PpmParkApplyPolicy();
    PpmParkParkingAvailable();
    PpmCheckApplyParkConstraints();
    return v4;
  }
LABEL_7:
  v4 = -1073741811;
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v4;
}
