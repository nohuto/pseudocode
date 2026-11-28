/*
 * XREFs of ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x1800F081C
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x1800F25E8 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x1800549D8 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180060254 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180185960 (-Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?Initialize@CPropertyControlBase@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1804155D0 (-Initialize@CPropertyControlBase@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDisplayElement::_AddDrawControl(
        LPVOID *this,
        struct IPropertyDescription *a2,
        const struct _GUID *a3)
{
  __int64 *v3; // rbx
  HRESULT Instance; // edi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, struct IPropertyDescription *, _QWORD); // rax
  int v9; // eax
  struct DirectUI::Value *Value; // rbx
  HWND v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = (__int64 *)(this + 28);
  Instance = CoCreateInstance(a3, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, this + 28);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    if ( (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v12) >= 0 )
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)*v3 + 168LL))(*v3, v12);
    v7 = *v3;
    v8 = *(__int64 (__fastcall **)(__int64, struct IPropertyDescription *, _QWORD))(*(_QWORD *)*v3 + 24LL);
    if ( (char *)v8 == (char *)CPropertyControlBase::Initialize )
    {
      v9 = CPropertyControlBase::Initialize(v7, a2, 0LL);
    }
    else if ( (char *)v8 == (char *)CPropertyControlBase::Initialize )
    {
      v9 = CPropertyControlBase::Initialize(v7, a2, 0LL);
    }
    else
    {
      v9 = v8(v7, a2, 0LL);
    }
    Instance = v9;
    if ( v9 < 0
      || (Instance = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v3 + 88LL))(*v3, this[26]), Instance < 0) )
    {
      SafeRelease<IViewSettings>(v3);
    }
    else
    {
      Value = DirectUI::Element::GetValue(
                (DirectUI::Element *)this,
                (const struct DirectUI::PropertyInfo *)&off_180610858,
                2,
                0LL);
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, Value);
      DirectUI::Value::Release(Value);
    }
  }
  return (unsigned int)Instance;
}
