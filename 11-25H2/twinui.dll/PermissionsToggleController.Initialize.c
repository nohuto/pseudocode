/*
 * XREFs of ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z
 * Callees:
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z
 *     ??$ElementCast@VTouchSwitch@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchSwitch@1@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PermissionsToggleController::Initialize(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct IBooleanSetting *a3,
        struct ISettingsProvider *a4)
{
  __int64 *v8; // r14
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  int v11; // ebx
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, __int64 *); // rbx
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, __int64 *); // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdi
  int (__fastcall *v22)(__int64, unsigned __int16 **); // rbx
  int v24; // [rsp+20h] [rbp-E0h] BYREF
  int v25; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  WCHAR v36[128]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[128]; // [rsp+180h] [rbp+80h] BYREF

  if ( *((struct IBooleanSetting **)this + 1) != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IBooleanSetting *))(*(_QWORD *)a3 + 8LL))(a3);
    }
    v26 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  }
  if ( *((struct ISettingsProvider **)this + 2) != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct ISettingsProvider *))(*(_QWORD *)a4 + 8LL))(a4);
    }
    v26 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a4;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  }
  v8 = (__int64 *)((char *)this + 24);
  v9 = StrToID((__int64)L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent((__int64)a2, v9);
  v11 = ElementCast<DirectUI::TouchSwitch>(Descendent, (_QWORD *)this + 3);
  if ( v11 >= 0 )
  {
    v12 = StrToID((__int64)L"eToggleError");
    v13 = DirectUI::Element::FindDescendent((__int64)a2, v12);
    v11 = ElementCast<DirectUI::RichText>(v13, (__int64 *)this + 4);
    if ( v11 >= 0 )
    {
      v14 = *((_QWORD *)this + 1);
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v15 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      if ( v15(v14, &v33) >= 0 )
      {
        DirectUI::TouchSwitch::SetToggleSwitchText(*v8, v33);
      }
      LoadStringW((HINSTANCE)&_ImageBase, 0x1597u, Buffer, 128);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1598u, v36, 128);
      DirectUI::TouchSwitch::SetOnOffText(*v8, (__int64)Buffer, (__int64)v36);
      v16 = *((_QWORD *)this + 1);
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v17 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 48LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      if ( v17(v16, &v30) >= 0 )
      {
        DirectUI::Element::SetAccName(*v8, v30);
      }
      v18 = *((_QWORD *)this + 1);
      v24 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 96LL))(v18, &v24) >= 0 )
      {
        DirectUI::TouchSwitch::SetToggleValue(*v8, v24 != 0);
      }
      v19 = *((_QWORD *)this + 1);
      v25 = 0;
      LODWORD(v26) = 0;
      if ( (*(int (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v19 + 56LL))(v19, &v25, &v26) >= 0 )
      {
        LOBYTE(v20) = v25 == 1;
        DirectUI::Element::SetEnabled(*v8, v20);
      }
      v21 = *((_QWORD *)this + 1);
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v22 = *(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v21 + 72LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      if ( v22(v21, &v27) >= 0 )
      {
        PermissionsToggleController::_ShowErrorText(this, v27);
      }
      v11 = DirectUI::Element::AddListener(*v8, (__int64)this);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    }
  }
  return (unsigned int)v11;
}
