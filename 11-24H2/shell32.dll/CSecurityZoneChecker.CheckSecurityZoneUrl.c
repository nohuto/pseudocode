/*
 * XREFs of ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInternetSecurityManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PEAUIInternetHostSecurityManager@@PEAPEAUIInternetSecurityManager@@@Z
 *     ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSecurityZoneChecker::CheckSecurityZoneUrl(
        CSecurityZoneChecker *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        HWND a5,
        struct IUnknown *punk,
        struct IInternetSecurityManager **a7)
{
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  void *v14; // rcx
  LPVOID pv[3]; // [rsp+50h] [rbp-31h] BYREF
  LPVOID v17[3]; // [rsp+68h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-1h] BYREF

  ppvOut = 0LL;
  IUnknown_QueryService(punk, &IID_IInternetHostSecurityManager, &GUID_3af280b6_cb3f_11d0_891e_00c04fb6bfc4, &ppvOut);
  memset(v17, 0, sizeof(v17));
  memset(pv, 0, sizeof(pv));
  v13 = CSecurityZoneChecker::_CheckSecurityZonesStepOne(
          v11,
          (__int64)a2,
          v12,
          a3,
          a4,
          v17,
          pv,
          (__int64)ppvOut,
          (__int64)a7);
  if ( v13 >= 0 )
  {
    v13 = CSecurityZoneChecker::_CheckSecurityZonesStepTwo(
            this,
            a3,
            a4,
            (const unsigned __int16 **)v17,
            (const unsigned __int16 **)pv,
            a5,
            punk);
  }
  v14 = ppvOut;
  ppvOut = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( pv[0] )
  {
    CoTaskMemFree(pv[0]);
  }
  if ( v17[0] )
  {
    CoTaskMemFree(v17[0]);
  }
  return (unsigned int)v13;
}
