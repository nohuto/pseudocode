/*
 * XREFs of ?Destroy@CServiceModule@@QEAAXXZ @ 0x18001C6A0
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800240F0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180024CC0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18000F0E0 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::Destroy(CServiceModule *this, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  REGHANDLE v7; // rcx

  v5 = (_QWORD *)((char *)this + 576);
  v6 = 6LL;
  do
  {
    if ( *v5 )
      (**(void (__fastcall ***)(_QWORD, __int64))*v5)(*v5, 1LL);
    ++v5;
    --v6;
  }
  while ( v6 );
  *((_QWORD *)this + 2) = 0LL;
  if ( *((_QWORD *)this + 3) )
    CServiceModule::SetServiceStatusHelper(this, 1, a3, a4);
  v7 = RegHandle;
  RegHandle = 0LL;
  dword_1800491A8 = 0;
  EtwEventUnregister(v7);
}
