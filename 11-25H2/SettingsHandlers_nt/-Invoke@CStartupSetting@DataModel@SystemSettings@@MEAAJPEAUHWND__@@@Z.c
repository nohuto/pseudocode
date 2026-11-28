/*
 * XREFs of ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180221C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180221DEC (-_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180221E24 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CStartupSetting::Invoke(
        SystemSettings::DataModel::CStartupSetting *this,
        HWND a2)
{
  int v4; // r15d
  _QWORD *v5; // rsi
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  v4 = SystemSettings::DataModel::CStartupSetting::_Initialize(this);
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CStartupSetting::_CloseFlyout(this);
    v5 = (_QWORD *)((char *)this + 248);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    if ( CoCreateInstance(
           &CLSID_AuthUIShutdownFlyout,
           0LL,
           1u,
           &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b,
           (LPVOID *)this + 31) >= 0 )
    {
      v10 = 0LL;
      v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5;
      v7 = **(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( v7(v6, &GUID_a8e1f9a8_d7f2_452d_a107_753fa8a4eab8, &v10) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 4LL);
      rc = 0LL;
      v11 = *(_OWORD *)((char *)this + 184);
      ScaleAndMapRelativeRect(a2, &v11, &rc);
      v9 = 100;
      GetScaleFactorForWindow(a2, &v9);
      InflateRect(&rc, (int)(float)((float)(5 * v9) / 100.0), (int)(float)((float)(5 * v9) / 100.0));
      if ( (*(int (__fastcall **)(_QWORD, __int64, HWND, tagRECT *))(*(_QWORD *)*v5 + 32LL))(*v5, 33554436LL, a2, &rc) < 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  return (unsigned int)v4;
}
