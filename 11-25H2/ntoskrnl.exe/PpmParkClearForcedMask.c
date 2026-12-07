/*
 * XREFs of PpmParkClearForcedMask
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     PpmAcquireLock
 *     PpmCheckApplyParkConstraints
 *     PpmParkApplyPolicy
 *     PpmParkParkingAvailable
 *     PpmReleaseLock
 */

__int64 __fastcall PpmParkClearForcedMask(_WORD *a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  char v7; // bp
  unsigned __int16 i; // si
  __int64 v9; // rdi
  __int64 v10; // rax
  char v11; // al

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  if ( *a1 >= 0x20u )
  {
    v5 = -1073741811;
    goto LABEL_3;
  }
  v5 = 0;
  v7 = 0;
  for ( i = 0; i < (unsigned int)PpmParkNumNodes; ++i )
  {
    v9 = PpmParkNodes + 1296LL * i;
    if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v4) )
    {
      v10 = (unsigned __int16)*a1;
      if ( (unsigned __int16)v10 < *(_WORD *)(v9 + 48) && *(_QWORD *)(v9 + 8 * v10 + 56) )
      {
LABEL_11:
        v11 = *(_BYTE *)(v9 + 1184);
        if ( (v11 & 1) != 0 )
        {
          v7 = 1;
          *(_BYTE *)(v9 + 1184) = v11 & 0xFE;
        }
      }
    }
    else if ( *(_WORD *)(v9 + 4) == *a1 )
    {
      goto LABEL_11;
    }
  }
  if ( v7 )
  {
    PpmParkApplyPolicy();
    PpmParkParkingAvailable();
    PpmCheckApplyParkConstraints();
    return v5;
  }
LABEL_3:
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v5;
}
