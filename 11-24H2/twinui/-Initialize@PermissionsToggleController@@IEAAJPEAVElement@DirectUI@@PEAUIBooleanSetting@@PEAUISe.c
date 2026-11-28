/*
 * XREFs of ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803AD624
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803AD58C (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x1803AB3E8 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 *     ??$ElementCast@VTouchSwitch@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchSwitch@1@@Z @ 0x1803AD4A0 (--$ElementCast@VTouchSwitch@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchSwitch@1@@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1803ADADC (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PermissionsToggleController::Initialize(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct IBooleanSetting *a3,
        struct ISettingsProvider *a4)
{
  DirectUI::TouchSwitch **v8; // r14
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  int v11; // ebx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, const unsigned __int16 **); // rbx
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, const unsigned __int16 **); // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdi
  int (__fastcall *v21)(__int64, unsigned __int16 **); // rbx
  int v23; // [rsp+20h] [rbp-E0h] BYREF
  int v24; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v25; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  const unsigned __int16 *v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  const unsigned __int16 *v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  WCHAR v35[128]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[128]; // [rsp+180h] [rbp+80h] BYREF

  if ( *((struct IBooleanSetting **)this + 1) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IBooleanSetting *))(*(_QWORD *)a3 + 8LL))(a3);
    v25 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  if ( *((struct ISettingsProvider **)this + 2) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct ISettingsProvider *))(*(_QWORD *)a4 + 8LL))(a4);
    v25 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a4;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  v8 = (DirectUI::TouchSwitch **)((char *)this + 24);
  v9 = StrToID(L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent(a2, v9);
  v11 = ElementCast<DirectUI::TouchSwitch>((__int64)Descendent, (_QWORD *)this + 3);
  if ( v11 >= 0 )
  {
    v12 = StrToID(L"eToggleError");
    v13 = DirectUI::Element::FindDescendent(a2, v12);
    v11 = ElementCast<DirectUI::RichText>((__int64)v13, (__int64 *)this + 4);
    if ( v11 >= 0 )
    {
      v14 = *((_QWORD *)this + 1);
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v15 = *(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v14 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      if ( v15(v14, &v32) >= 0 )
        DirectUI::TouchSwitch::SetToggleSwitchText(*v8, v32);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1597u, Buffer, 128);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1598u, v35, 128);
      DirectUI::TouchSwitch::SetOnOffText(*v8, (const unsigned __int16 *)Buffer, (const unsigned __int16 *)v35);
      v16 = *((_QWORD *)this + 1);
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v17 = *(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v16 + 48LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      if ( v17(v16, &v29) >= 0 )
        DirectUI::Element::SetAccName(*v8, v29);
      v18 = *((_QWORD *)this + 1);
      v23 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 96LL))(v18, &v23) >= 0 )
        DirectUI::TouchSwitch::SetToggleValue(*v8, v23 != 0);
      v19 = *((_QWORD *)this + 1);
      v24 = 0;
      LODWORD(v25) = 0;
      if ( (*(int (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v19 + 56LL))(v19, &v24, &v25) >= 0 )
        DirectUI::Element::SetEnabled(*v8, v24 == 1);
      v20 = *((_QWORD *)this + 1);
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v21 = *(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v20 + 72LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      if ( v21(v20, &v26) >= 0 )
        PermissionsToggleController::_ShowErrorText(this, v26);
      v11 = DirectUI::Element::AddListener(*v8, this);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    }
  }
  return (unsigned int)v11;
}
