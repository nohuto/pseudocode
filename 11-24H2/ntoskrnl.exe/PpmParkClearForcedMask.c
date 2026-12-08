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
  unsigned int v4; // ebx
  char v6; // bp
  unsigned __int16 i; // si
  __int64 v8; // rdi
  __int64 v9; // rax
  char v10; // al

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  if ( *a1 >= 0x20u )
  {
    v4 = -1073741811;
    goto LABEL_3;
  }
  v4 = 0;
  v6 = 0;
  for ( i = 0; i < (unsigned int)PpmParkNumNodes; ++i )
  {
    v8 = PpmParkNodes + 1296LL * i;
    if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = (unsigned __int16)*a1;
      if ( (unsigned __int16)v9 < *(_WORD *)(v8 + 48) && *(_QWORD *)(v8 + 8 * v9 + 56) )
      {
LABEL_11:
        v10 = *(_BYTE *)(v8 + 1184);
        if ( (v10 & 1) != 0 )
        {
          v6 = 1;
          *(_BYTE *)(v8 + 1184) = v10 & 0xFE;
        }
      }
    }
    else if ( *(_WORD *)(v8 + 4) == *a1 )
    {
      goto LABEL_11;
    }
  }
  if ( v6 )
  {
    PpmParkApplyPolicy();
    PpmParkParkingAvailable();
    PpmCheckApplyParkConstraints();
    return v4;
  }
LABEL_3:
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v4;
}
