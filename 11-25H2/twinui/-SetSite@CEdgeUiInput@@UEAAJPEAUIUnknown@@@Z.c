/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x18004CF70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x18004D0B8 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18004D324 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, struct IUnknown *a2)
{
  __int64 v4; // rax
  char v5; // si
  __int64 v6; // rcx
  IUnknown **v8; // rdi
  __int64 v9; // rdx
  int Instance; // eax
  HWND v11; // rcx
  IUnknown *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 2);
  if ( !v4 && a2 )
  {
    v5 = 1;
    goto LABEL_3;
  }
  v5 = 0;
  if ( a2 || !v4 )
  {
LABEL_3:
    if ( !v5 )
      return 0LL;
    goto LABEL_4;
  }
  v11 = (HWND)*((_QWORD *)this + 18);
  if ( v11 )
  {
    DestroyWindow(v11);
    *((_QWORD *)this + 18) = 0LL;
    v12 = (IUnknown *)*((_QWORD *)this + 15);
    if ( v12 )
      IUnknown_SetSite(v12, 0LL);
  }
LABEL_4:
  if ( *((struct IUnknown **)this + 2) != a2 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v6 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    CEdgeUiInput::_CreateInputWindow(this);
    if ( *((_DWORD *)this + 34) <= 3u )
    {
      v8 = (IUnknown **)((char *)this + 120);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
      Instance = EdgeUiHint_CreateInstance(*((unsigned int *)this + 34), v9, (char *)this + 120);
      if ( Instance < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF6,
          (__int64)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
          (const char *)(unsigned int)Instance);
      if ( *v8 )
        IUnknown_SetSite(*v8, (IUnknown *)this);
    }
  }
  return 0LL;
}
