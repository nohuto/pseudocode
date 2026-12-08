/*
 * XREFs of PopInitializeWin32kActivator
 * Callers:
 *     PoInitSystem
 * Callees:
 *     Pdcv2ActivationClientRegister
 *     PopInitializeWorkItem
 */

__int64 PopInitializeWin32kActivator()
{
  __int64 v0; // r8
  __int64 result; // rax
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]

  qword_140F0EC68 = 0LL;
  PopWin32kPowerRequestStatus[0] = 0LL;
  PopInitializeWorkItem((__int64)&unk_140F0EE18, (__int64)PopWin32kActivatorWorker, 0LL);
  DWORD1(v2) &= v0;
  v3 &= v0;
  *((_QWORD *)&v2 + 1) = PopWin32kActivatorCallback;
  LODWORD(v2) = 1;
  result = Pdcv2ActivationClientRegister(123, &v2, &qword_140F0EC70);
  if ( (int)result < 0 )
  {
    *(_QWORD *)&qword_140F0EC70 = 0LL;
  }
  return result;
}
