/*
 * XREFs of ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1803AE3E4
 * Callers:
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1803AE594 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805965F0 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180121F90 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801461C8 (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$GetGUID@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_GUID@@@Z @ 0x1802BF008 (--$GetGUID@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertyke.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetConnectedSidFromPropertyStore(
        struct IPropertyStore *a1,
        struct IIdentityStore *a2,
        unsigned __int16 **a3)
{
  signed int v5; // ebx
  unsigned __int16 v6; // r14
  PSID v7; // rdi
  LPVOID pv; // [rsp+40h] [rbp-49h] BYREF
  PSID Sid; // [rsp+48h] [rbp-41h] BYREF
  PROPERTYKEY v11; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 v12; // [rsp+70h] [rbp-19h] BYREF
  __int64 v13; // [rsp+78h] [rbp-11h] BYREF
  GUID fmtid; // [rsp+80h] [rbp-9h] BYREF
  DWORD pid; // [rsp+90h] [rbp+7h]

  *a3 = 0LL;
  wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v13, a1);
  pv = 0LL;
  fmtid = PKEY_Identity_UniqueID.fmtid;
  pid = PKEY_Identity_UniqueID.pid;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v13,
         (__int128 *)&fmtid,
         (unsigned __int16 **)&pv);
  if ( v5 >= 0 )
  {
    fmtid = 0LL;
    v11 = PKEY_Identity_ProviderID;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetGUID<_tagpropertykey>(&v13, (__int128 *)&v11, &fmtid);
    if ( v5 >= 0 )
    {
      v12 = 0;
      v5 = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, GUID *, _QWORD, _QWORD, unsigned __int16 *))a2->lpVtbl->ConvertToSid)(
             a2,
             pv,
             &fmtid,
             0LL,
             0LL,
             &v12);
      if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
      {
        v6 = v12;
        Sid = 0LL;
        v5 = CTLocalAllocPolicy::Alloc((void *)0x80000000LL, 64, v12, &Sid);
        if ( v5 >= 0 )
        {
          v7 = Sid;
          v5 = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, GUID *, _QWORD, PSID, unsigned __int16 *))a2->lpVtbl->ConvertToSid)(
                 a2,
                 pv,
                 &fmtid,
                 v6,
                 Sid,
                 &v12);
          if ( v5 >= 0 )
            v5 = !ConvertSidToStringSidW(v7, a3) ? 0x80004005 : 0;
          LocalFree(v7);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v5;
}
