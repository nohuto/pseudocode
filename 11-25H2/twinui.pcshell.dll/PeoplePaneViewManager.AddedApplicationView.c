/*
 * XREFs of ?AddedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@PeoplePaneViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAV234@$$QEAV234@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddPeoplePaneToTabletModeLayout@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?FindViewInfoByApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@AEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 *     ?GetTabletModePositioner@PeoplePaneViewManager@@AEAAJPEAPEAUITabletModePositioner@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPlaceModeEnabled@@YA_NXZ
 *     ?NotifyListeners@PeoplePaneViewManager@@AEAAXW4PeoplePaneViewChange@@PEBGH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PeoplePaneViewManager::AddedApplicationView(RTL_SRWLOCK *this, struct IApplicationView *a2)
{
  char v4; // r15
  std::_Ref_count_base *v5; // rbx
  int v6; // r9d
  std::_Ref_count_base *v7; // r12
  int v8; // eax
  int TabletModePositioner; // eax
  int v10; // ebx
  struct ITabletModePositioner *v12; // rbx
  __int64 (__fastcall *v13)(struct ITabletModePositioner *, RTL_SRWLOCK **); // rdi
  __int64 v14; // rdx
  PVOID v15; // rdi
  __int64 (__fastcall *v16)(PVOID, _QWORD, GUID *, GUID *, int *); // rbx
  __int64 v17; // rdx
  RTL_SRWLOCK **v18; // rcx
  struct IApplicationView **i; // rax
  __int64 *Ptr; // rdx
  RTL_SRWLOCK *v21; // [rsp+30h] [rbp-30h] BYREF
  int v22[2]; // [rsp+38h] [rbp-28h] BYREF
  struct IApplicationView *v23; // [rsp+40h] [rbp-20h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  RTL_SRWLOCK *v26; // [rsp+A0h] [rbp+40h] BYREF
  struct ITabletModePositioner *v27; // [rsp+A8h] [rbp+48h] BYREF

  *(_OWORD *)v24 = 0LL;
  v4 = 1;
  if ( (int)PeoplePaneViewManager::FindViewInfoByApplicationView((__int64)this, (__int64)a2, v24) < 0
    || (v5 = v24[0], *((_BYTE *)v24[0] + 56) != 1) )
  {
    wil::AcquireSRWLockExclusive(&v26, this + 20);
    for ( i = (struct IApplicationView **)this[21].Ptr; i != this[22].Ptr; ++i )
    {
      if ( *i == a2 )
      {
        goto LABEL_38;
      }
    }
    v4 = 0;
LABEL_38:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
    if ( v4 )
    {
      goto LABEL_46;
    }
    wil::AcquireSRWLockExclusive(&v26, this + 20);
    v23 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
    Ptr = (__int64 *)this[22].Ptr;
    if ( Ptr == this[23].Ptr )
    {
      std::vector<Microsoft::WRL::ComPtr<IApplicationView>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<IApplicationView>>(
        (__int64)&this[21],
        Ptr,
        (__int64 *)&v23);
    }
    else
    {
      *Ptr = 0LL;
      if ( Ptr != (__int64 *)&v23 )
      {
        *Ptr = (__int64)a2;
        v23 = 0LL;
      }
      this[22].Ptr = (char *)this[22].Ptr + 8;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
    v18 = &v26;
LABEL_45:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v18);
LABEL_46:
    if ( v24[1] )
    {
      std::_Ref_count_base::_Decref(v24[1]);
    }
    return 0LL;
  }
  wil::AcquireSRWLockExclusive(&v21, this + 16);
  v6 = *((_DWORD *)v5 + 10);
  v7 = v5;
  if ( *((_QWORD *)v5 + 3) > 7uLL )
  {
    v5 = *(std::_Ref_count_base **)v5;
  }
  PeoplePaneViewManager::NotifyListeners((__int64)this, 0, (__int64)v5, v6);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v7 + 4, (__int64)a2);
  if ( !LODWORD(this[26].Ptr) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 4) + 56LL))(*((_QWORD *)v7 + 4));
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        593LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v8);
    }
    goto LABEL_28;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  TabletModePositioner = PeoplePaneViewManager::GetTabletModePositioner((PeoplePaneViewManager *)this, &v27);
  v10 = TabletModePositioner;
  if ( TabletModePositioner >= 0 )
  {
    v26 = 0LL;
    v12 = v27;
    v13 = *(__int64 (__fastcall **)(struct ITabletModePositioner *, RTL_SRWLOCK **))(*(_QWORD *)v27 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v10 = v13(v12, &v26);
    if ( v10 < 0 )
    {
      v14 = 601LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_10;
    }
    if ( (*((unsigned int (__fastcall **)(RTL_SRWLOCK *, __int64))v26->Ptr + 10))(v26, 1LL) == 2
      && !(*((unsigned int (__fastcall **)(RTL_SRWLOCK *))v26->Ptr + 11))(v26)
      && IsPlaceModeEnabled() )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
      {
        *(_QWORD *)v22 = 0LL;
        v15 = this[24].Ptr;
        v16 = *(__int64 (__fastcall **)(PVOID, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v15 + 72LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
        v10 = v16(v15, 0LL, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, v22);
        if ( v10 < 0 )
        {
          v17 = 610LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v17,
            (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
            (const char *)(unsigned int)v10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
          goto LABEL_16;
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, RTL_SRWLOCK *, _QWORD))(**(_QWORD **)v22
                                                                                                  + 56LL))(
                *(_QWORD *)v22,
                a2,
                v26,
                0LL);
        if ( v10 < 0 )
        {
          v17 = 611LL;
          goto LABEL_23;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
      }
    }
    else
    {
      v10 = PeoplePaneViewManager::AddPeoplePaneToTabletModeLayout(
              (PeoplePaneViewManager *)this,
              *((struct IApplicationView **)v7 + 4));
      if ( v10 < 0 )
      {
        v14 = 616LL;
        goto LABEL_15;
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 4) + 56LL))(*((_QWORD *)v7 + 4));
      if ( v10 < 0 )
      {
        v14 = 617LL;
        goto LABEL_15;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_28:
    v18 = &v21;
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    598LL,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)(unsigned int)TabletModePositioner);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
  if ( v24[1] )
  {
    std::_Ref_count_base::_Decref(v24[1]);
  }
  return (unsigned int)v10;
}
