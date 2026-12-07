/*
 * XREFs of CPathPropertyControl_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPathPropertyControl@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CPathPropertyControl *v6; // rax
  CPathPropertyControl *v7; // rcx
  __int64 v8; // rbx
  int v10; // eax
  unsigned int v11; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v6 = (CPathPropertyControl *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CPathPropertyControl::CPathPropertyControl(v6);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = ((unsigned __int64)v7 + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64);
  v13 = v8;
  if ( !v8 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"shell\\shell32\\pathcontrol.cpp",
      (const char *)0x8007000ELL);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    return v5;
  }
  v10 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a2, a3);
  v11 = v10;
  if ( v10 >= 0 )
  {
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    52LL,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v10);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v11;
}
