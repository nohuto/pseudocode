/*
 * XREFs of PopWin32kActivatorCallback
 * Callers:
 *     <none>
 * Callees:
 *     Pdcv2ActivationClientRenewActivation
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopWin32kActivatorCallback(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  int v6; // ebx
  __int64 result; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+28h] [rbp-30h]
  __int128 v10; // [rsp+38h] [rbp-20h]
  unsigned int v11; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 == 100 )
  {
    v11 = 0;
    PopAcquireRwLockExclusive((unsigned __int64 *)PopWin32kPowerRequestStatus);
    v6 = *((_DWORD *)&PopWin32kPowerRequestStatus[3] + a4);
    result = PopReleaseRwLock((UNICODE_STRING *)PopWin32kPowerRequestStatus);
    if ( v6 )
    {
      v8[0] = 1;
      v8[1] = 300;
      v9 = 0LL;
      v10 = 0LL;
      return Pdcv2ActivationClientRenewActivation(a1, (__int64)v8, &v11);
    }
  }
  return result;
}
