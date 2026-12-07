/*
 * XREFs of ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@W4GroupingType@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@AEAW4GroupingType@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItem@@AEAPEAUIApplicationView@@AEAW4GroupingType@@@Z
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$ObservableProperty@PEAUHWND__@@@@QEAAAEBQEAUHWND__@@AEBQEAU1@@Z
 *     ?_IsCortanaAltTabProxyWindowView@SwitchItem@@AEAA_NPEAUIApplicationView@@@Z
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SwitchItem::RuntimeClassInitialize(
        __int64 a1,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, CWin32ApplicationView **),
        int a3)
{
  __int64 *v3; // r14
  __int64 v7; // rcx
  int Title; // ebx
  __int64 v9; // rdx
  __int64 v11; // rcx
  int v12; // eax
  SwitchItem *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = (__int64 *)(a1 + 96);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 96), (__int64)a2);
  v7 = *v3;
  *(_DWORD *)(a1 + 184) = a3;
  Title = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 184LL))(v7, a1 + 192);
  if ( Title < 0 )
  {
    v9 = 88LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      (const char *)(unsigned int)Title);
    return (unsigned int)Title;
  }
  v11 = *v3;
  v15 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 72LL))(v11, &v15);
  if ( v12 >= 0 )
  {
    ObservableProperty<HWND__ *>::operator=((_QWORD *)(a1 + 144), &v15);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      108LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      (const char *)(unsigned int)v12);
  }
  Title = SwitchItem::_LoadTitle((SwitchItem *)a1);
  if ( Title < 0 )
  {
    v9 = 90LL;
    goto LABEL_3;
  }
  if ( SwitchItem::_IsCortanaAltTabProxyWindowView(v13, a2) )
  {
    *(_QWORD *)(a1 + 192) = -1LL;
  }
  return 0LL;
}
