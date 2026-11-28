/*
 * XREFs of ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x180093928
 * Callers:
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180092320 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180093120 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x180093C04 (-GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180093C54 (-GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2A00 (-Release@CDefView@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_ApplyLayoutStateToView(struct IFolderView2 *a1, struct DirectUI::Element *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  const struct DirectUI::PropertyInfo *v4; // rax
  int v5; // r8d
  unsigned int ColorFromValue; // r12d
  const struct DirectUI::PropertyInfo *v7; // rax
  int v8; // r8d
  unsigned int v9; // r13d
  unsigned int v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // esi
  __int64 v13; // rax
  char v14; // r15
  struct DirectUI::Value *v15; // rbx
  void (*v16)(void); // rax
  struct DirectUI::Value *Value; // rbx
  char v18; // [rsp+20h] [rbp-20h]
  CDefView *v19; // [rsp+28h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v19 = 0LL;
  if ( ((int (__fastcall *)(struct IFolderView2 *, GUID *, CDefView **))lpVtbl->QueryInterface)(
         a1,
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v19) >= 0 )
  {
    (*(void (__fastcall **)(CDefView *, __int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, 1LL, 2415919103LL);
    (*(void (__fastcall **)(CDefView *, __int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, 2LL, 2415919103LL);
    (*(void (__fastcall **)(CDefView *, __int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, 3LL, 2415919103LL);
    (*(void (__fastcall **)(CDefView *, __int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, 4LL, 2415919103LL);
    (*(void (__fastcall **)(CDefView *, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, 0LL, 0LL);
    if ( a2 )
    {
      v4 = DirectUI::Element::ForegroundProp();
      ColorFromValue = GetColorFromValue(a2, v4, v5);
      v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
      v9 = GetColorFromValue(a2, v7, v8);
      v10 = -1;
      v11 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v18 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v11 + 72LL))(v11, &off_1805FDC38);
      if ( v18 )
      {
        Value = DirectUI::Element::GetValue(a2, (const struct DirectUI::PropertyInfo *)&off_1805FDC38, 2, 0LL);
        v10 = GetColorFromValue(Value);
        DirectUI::Value::Release(Value);
      }
      v12 = -1;
      v13 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v14 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v13 + 72LL))(v13, &off_1805FDA88);
      if ( v14 )
      {
        v15 = DirectUI::Element::GetValue(a2, (const struct DirectUI::PropertyInfo *)&off_1805FDA88, 2, 0LL);
        v12 = GetColorFromValue(v15);
        DirectUI::Value::Release(v15);
      }
      if ( ColorFromValue != -1 && v9 != -1 && (v10 != -1 || !v18) && (!v14 || v12 != -1) )
      {
        (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, 1LL, ColorFromValue);
        (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, 2LL, v9);
        if ( v10 != -1 )
          (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, 3LL, v10);
        if ( v12 != -1 )
          (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, 4LL, v12);
      }
    }
    v16 = *(void (**)(void))(*(_QWORD *)v19 + 16LL);
    if ( (char *)v16 == (char *)CDefView::Release )
      CDefView::Release(v19);
    else
      v16();
  }
}
