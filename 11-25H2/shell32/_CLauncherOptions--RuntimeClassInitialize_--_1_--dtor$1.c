/*
 * XREFs of _CLauncherOptions::RuntimeClassInitialize_::_1_::dtor$1 @ 0x18060619E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCLauncherUIOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x1802FF154 (--1-$ComPtr@VCLauncherUIOptions@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CLauncherOptions::RuntimeClassInitialize_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 80) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    return Microsoft::WRL::ComPtr<CLauncherUIOptions>::~ComPtr<CLauncherUIOptions>((__int64 *)(a2 + 96));
  }
  return result;
}
