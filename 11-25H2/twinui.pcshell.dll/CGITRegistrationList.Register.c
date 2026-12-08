/*
 * XREFs of ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callers:
 *     ?Register@BroadcastDVRComponent@@UEAAJPEAUIGameFocusEvents@@PEAK@Z
 *     ?Register@CFullScreenManager@@UEAAJPEAUIFullScreenNotification@@PEAK@Z
 *     ?Register@FullScreenPositioner@@UEAAJPEAUIFullScreenPositionerNotification@@PEAK@Z
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z
 *     ?RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z
 *     ?RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerNotification@@PEAK@Z
 *     ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 *     ?RegisterForDesktopVisibilityChanges@CPerMonitorDesktopVisibilityService@@UEAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@Z
 *     ?RegisterForShowMoveSizeEvents@ViewPresentationMediator@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@PEAK@Z
 *     ?RegisterForWindowGroupingEvents@ViewPresentationMediator@@UEAAJPEAUIWindowManagementWindowGroupingEvents@@PEAK@Z
 *     ?RegisterForWindowSnappingEvents@CShellSnapComponent@@UEAAJPEAUIWindowSnappingEvents@@PEAK@Z
 *     ?RegisterListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z
 * Callees:
 *     ??0CGITCookieObject@@QEAA@XZ
 *     ??1?$MakeAllocator@VNonAgileDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __Platform_AcquireSRWLockExclusive
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 *     ReleaseSRWLockExclusive_0
 */

__int64 __fastcall CGITRegistrationList::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  RTL_SRWLOCK *v3; // r14
  PVOID Ptr; // rbx
  _QWORD *v8; // rdi
  void *v9; // rax
  CGITCookieObject *v10; // rax
  CGITCookieObject *v11; // rbx
  int v12; // eax
  int v13; // edi
  __int64 (__fastcall *v14)(__int64, GUID *, LPVOID *); // rax
  int v15; // eax
  void *v16; // r8
  PVOID v17; // rdx
  LPVOID *v19; // rdx
  void *v20; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  LPVOID ppv; // [rsp+70h] [rbp+40h] BYREF
  PVOID v23; // [rsp+80h] [rbp+50h] BYREF
  _QWORD *v24; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0;
  v3 = this + 1;
  _Platform_AcquireSRWLockExclusive(this + 1);
  Ptr = this->Ptr;
  ReleaseSRWLockExclusive_0(v3);
  if ( Ptr )
  {
    goto LABEL_2;
  }
  ppv = 0LL;
  v13 = CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v13 >= 0 )
  {
    _Platform_AcquireSRWLockExclusive(v3);
    if ( !this->Ptr )
    {
      v20 = ppv;
      if ( ppv )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
        v23 = this->Ptr;
        this->Ptr = v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      }
    }
    ReleaseSRWLockExclusive_0(v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v13 >= 0 )
  {
LABEL_2:
    ppv = 0LL;
    v8 = this->Ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ppv = 0LL;
    v9 = operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v9;
    if ( v9 )
    {
      v10 = CGITCookieObject::CGITCookieObject((CGITCookieObject *)v9);
      v23 = 0LL;
      v11 = v10;
      if ( *((_QWORD **)v10 + 7) != v8 )
      {
        if ( v8 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
        }
        v24 = (_QWORD *)*((_QWORD *)v11 + 7);
        *((_QWORD *)v11 + 7) = v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD *, struct IUnknown *, GUID *, _QWORD **))(**((_QWORD **)v11 + 7) + 24LL))(
              *((_QWORD **)v11 + 7),
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              (_QWORD **)v11 + 6);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"shell\\lib\\gitreglist.cpp",
          (const char *)(unsigned int)v12);
        (*(void (__fastcall **)(CGITCookieObject *))(*(_QWORD *)v11 + 16LL))(v11);
        Microsoft::WRL::Details::MakeAllocator<NonAgileDispatcher>::~MakeAllocator<NonAgileDispatcher>(&v23);
      }
      else
      {
        v14 = **(__int64 (__fastcall ***)(__int64, GUID *, LPVOID *))v11;
        if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::QueryInterface )
        {
          v15 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)v11,
                  &GUID_243c720f_5a91_4b39_88bb_c16e6ec1d313,
                  &ppv);
        }
        else
        {
          v15 = v14((__int64)v11, &GUID_243c720f_5a91_4b39_88bb_c16e6ec1d313, &ppv);
        }
        v13 = v15;
        (*(void (__fastcall **)(CGITCookieObject *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v13 >= 0 )
        {
          _Platform_AcquireSRWLockExclusive(v3);
          v17 = this[3].Ptr;
          v13 = 0;
          if ( v17 != this[5].Ptr
            || (v13 = CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>::_EnsureCapacity(
                        (__int64)&this[2],
                        (unsigned __int64)v17 + 1,
                        v16),
                v13 >= 0) )
          {
            v19 = (LPVOID *)((char *)this[2].Ptr + 8 * (__int64)this[3].Ptr++);
            if ( v19 )
            {
              *v19 = ppv;
              if ( ppv )
              {
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
              }
            }
          }
          ReleaseSRWLockExclusive_0(v3);
          if ( v13 >= 0 )
          {
            *a3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
          }
        }
      }
    }
    else
    {
      v13 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v13;
}
