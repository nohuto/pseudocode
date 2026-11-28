/*
 * XREFs of ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18016A3C8
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1800C0CD8 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x18016A54C (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18016A6C8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x18016A6EC (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a4)
{
  RTL_SRWLOCK *v8; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v9; // rcx
  struct ISyncRootManager *v10; // rsi
  unsigned int v11; // ebx
  Microsoft::Windows::FileExplorer::Banners::BannerData **Ptr; // rdi
  Microsoft::Windows::FileExplorer::Banners::BannerData **v13; // rbp
  struct ISyncRootManager *ppv; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v16[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0LL;
  v8 = (RTL_SRWLOCK *)((unsigned __int64)&this[11] & -(__int64)(TryAcquireSRWLockShared(this + 11) != 0));
  v16[0] = v8;
  if ( !v8 )
  {
    v11 = -2147483638;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x300,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000000ALL);
    goto LABEL_13;
  }
  ppv = 0LL;
  CoCreateInstance(
    &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
    0LL,
    1u,
    &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
    (LPVOID *)&ppv);
  v10 = ppv;
  if ( !ppv )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x304,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8007000ELL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v16);
    return v11;
  }
  Ptr = (Microsoft::Windows::FileExplorer::Banners::BannerData **)this[1].Ptr;
  v13 = &Ptr[(__int64)this[2].Ptr];
  while ( Ptr != v13 )
  {
    if ( Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(*Ptr, v10, a2, a3) )
    {
      *a4 = *Ptr;
      break;
    }
    ++Ptr;
  }
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
    v9,
    v10,
    a2,
    a3,
    *a4 != 0LL);
  if ( *a4 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v16);
    return 0LL;
  }
  else
  {
    (*(void (__fastcall **)(struct ISyncRootManager *))(*(_QWORD *)v10 + 16LL))(v10);
    ReleaseSRWLockShared(v8);
    return 2147943568LL;
  }
}
