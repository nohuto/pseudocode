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
  char v10; // r13
  unsigned __int16 v11; // si
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D8h]
  struct _KAFFINITY_EX v16; // [rsp+38h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v17; // [rsp+148h] [rbp+40h] BYREF

  memset_0(&v16, 0, sizeof(v16));
  v4 = 0;
  v14 = 0LL;
  memset_0(&v17, 0, sizeof(v17));
  v5 = *(_QWORD *)a1;
  v6 = *(unsigned __int16 *)(a1 + 8);
  v15 = *(_QWORD *)a1;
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
    a2 = &v14;
  }
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)&v16.Count = 2097153LL;
    memset_0(&v16.8, 0, sizeof(v16.8));
    *(_QWORD *)&v17.Count = 2097153LL;
    memset_0(&v17.8, 0, sizeof(v17.8));
    KeAddGroupAffinityEx(&v16.Count, v6, v5);
    KeAddGroupAffinityEx(&v17.Count, v6, *a2);
  }
  v10 = 0;
  v11 = 0;
  if ( !PpmParkNumNodes )
  {
    goto LABEL_7;
  }
  do
  {
    v12 = PpmParkNodes + 1296LL * v11;
    if ( !(unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *(_WORD *)(v12 + 4) != (_WORD)v6 )
      {
        goto LABEL_20;
      }
      v13 = *(_QWORD *)(v12 + 16);
      *(_QWORD *)(v12 + 24) = v5 & v13;
      *(_QWORD *)(v12 + 40) = *a2 & v13;
      goto LABEL_19;
    }
    if ( (unsigned __int16)v6 < *(_WORD *)(v12 + 48) && *(_QWORD *)(v12 + 48 + 8 * v6 + 8) )
    {
      KeAndAffinityEx2((struct _KAFFINITY_EX *)(v12 + 48), &v16, (struct _KAFFINITY_EX *)(v12 + 312));
      KeAndAffinityEx2((struct _KAFFINITY_EX *)(v12 + 48), &v17, (struct _KAFFINITY_EX *)(v12 + 840));
LABEL_19:
      v10 = 1;
      *(_BYTE *)(v12 + 1184) |= 1u;
    }
LABEL_20:
    v5 = v15;
    ++v11;
  }
  while ( v11 < (unsigned int)PpmParkNumNodes );
  if ( v10 )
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
