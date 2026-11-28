/*
 * XREFs of ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x180494738
 * Callers:
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803921AC (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180023574 (-SHCoInitialize@@YAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CBaseTreeWalkerCB@@QEAA@XZ @ 0x1804945F8 (--0CBaseTreeWalkerCB@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderContentsInfo::FolderSize(CFolderContentsInfo *this, const unsigned __int16 *a2)
{
  HRESULT v4; // ebp
  HRESULT v5; // edi
  void *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-28h] BYREF

  v4 = SHCoInitialize();
  v5 = -2147467259;
  v6 = operator new(0x38uLL);
  ppv = v6;
  v7 = v6;
  if ( v6 )
  {
    CBaseTreeWalkerCB::CBaseTreeWalkerCB((CBaseTreeWalkerCB *)v6);
    v7[2] = this;
    *v7 = &CFolderSizeTreeWalkerCB::`vftable';
    _InterlockedAdd((volatile signed __int32 *)this + 162, 1u);
    v8 = v7[2];
    *((_DWORD *)v7 + 6) = *(_DWORD *)(v8 + 32);
    *((_DWORD *)v7 + 7) = *(_DWORD *)(v8 + 36);
    v7[5] = *(_QWORD *)(v8 + 16);
    v7[6] = *(_QWORD *)(v8 + 24);
    ppv = 0LL;
    v5 = CoCreateInstance(&CLSID_CShellTreeWalker, 0LL, 1u, &GUID_95ce8410_7027_11d1_b879_006008059382, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, 8LL, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  if ( !v4 )
    CoUninitialize();
  return (unsigned int)v5;
}
