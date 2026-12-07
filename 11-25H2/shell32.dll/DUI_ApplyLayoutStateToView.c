/*
 * XREFs of ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 *     ?Release@CDefView@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_ApplyLayoutStateToView(struct IFolderView2 *a1, struct DirectUI::Element *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  const struct DirectUI::PropertyInfo *v4; // rax
  unsigned int ColorFromValue; // r12d
  const struct DirectUI::PropertyInfo *v6; // rax
  unsigned int v7; // r13d
  unsigned int v8; // r14d
  __int64 v9; // rax
  unsigned int v10; // esi
  __int64 v11; // rax
  char v12; // r15
  struct DirectUI::Value *v13; // rbx
  void (*v14)(void); // rax
  struct DirectUI::Value *Value; // rbx
  char v16; // [rsp+20h] [rbp-20h]
  CDefView *v17; // [rsp+28h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v17 = 0LL;
  if ( ((int (__fastcall *)(struct IFolderView2 *, GUID *, CDefView **))lpVtbl->QueryInterface)(
         a1,
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v17) >= 0 )
  {
    (*(void (__fastcall **)(CDefView *, __int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, 1LL, 2415919103LL);
    (*(void (__fastcall **)(CDefView *, __int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, 2LL, 2415919103LL);
    (*(void (__fastcall **)(CDefView *, __int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, 3LL, 2415919103LL);
    (*(void (__fastcall **)(CDefView *, __int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, 4LL, 2415919103LL);
    (*(void (__fastcall **)(CDefView *, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, 0LL, 0LL);
    if ( a2 )
    {
      v4 = DirectUI::Element::ForegroundProp();
      ColorFromValue = GetColorFromValue(a2, v4);
      v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
      v7 = GetColorFromValue(a2, v6);
      v8 = -1;
      v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v16 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v9 + 72LL))(v9, &off_180610A08);
      if ( v16 )
      {
        Value = (struct DirectUI::Value *)DirectUI::Element::GetValue((__int64)a2, (__int64)&off_180610A08, 2LL, 0LL);
        v8 = GetColorFromValue(Value);
        DirectUI::Value::Release((__int64)Value);
      }
      v10 = -1;
      v11 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v12 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v11 + 72LL))(v11, &off_180610828);
      if ( v12 )
      {
        v13 = (struct DirectUI::Value *)DirectUI::Element::GetValue((__int64)a2, (__int64)&off_180610828, 2LL, 0LL);
        v10 = GetColorFromValue(v13);
        DirectUI::Value::Release((__int64)v13);
      }
      if ( ColorFromValue != -1 && v7 != -1 && (v8 != -1 || !v16) && (!v12 || v10 != -1) )
      {
        (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 1LL, ColorFromValue);
        (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 2LL, v7);
        if ( v8 != -1 )
        {
          (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 3LL, v8);
        }
        if ( v10 != -1 )
        {
          (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 4LL, v10);
        }
      }
    }
    v14 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
    if ( (char *)v14 == (char *)CDefView::Release )
    {
      CDefView::Release(v17);
    }
    else
    {
      v14();
    }
  }
}
