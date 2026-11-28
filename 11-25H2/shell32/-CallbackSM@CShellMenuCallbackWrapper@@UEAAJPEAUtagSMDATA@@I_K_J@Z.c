/*
 * XREFs of ?CallbackSM@CShellMenuCallbackWrapper@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x18056D7E0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsButtonObscured @ 0x180546FC4 (SHIsButtonObscured.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellMenuCallbackWrapper::CallbackSM(
        CShellMenuCallbackWrapper *this,
        struct tagSMDATA *a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rcx
  unsigned int v9; // edi
  int v10; // eax

  v6 = *((_QWORD *)this + 4);
  v9 = 1;
  if ( v6 )
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  if ( a3 == 5 )
  {
    v10 = SendMessageW(*((HWND *)this + 5), 0x419u, a2->uId, 0LL);
    if ( (*(_BYTE *)a5 & 2) != 0
      && v10 >= 0
      && !(unsigned int)SHIsButtonObscured(*((HWND *)this + 5), (const RECT *)this + 3, v10) )
    {
      *(_DWORD *)(a5 + 8) |= 0x80u;
      return 0;
    }
  }
  return v9;
}
