/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z
 * Callers:
 *     ?Unregister@BroadcastDVRComponent@@UEAAJK@Z
 *     ?Unregister@CFullScreenManager@@UEAAJK@Z
 *     ?Unregister@FullScreenPositioner@@UEAAJK@Z
 *     ?Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z
 *     ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z
 *     ?UnregisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJK@Z
 *     ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z
 *     ?UnregisterForDesktopVisibilityChanges@CPerMonitorDesktopVisibilityService@@UEAAJK@Z
 *     ?UnregisterForShowMoveSizeEvents@ViewPresentationMediator@@UEAAJK@Z
 *     ?UnregisterForWindowGroupingEvents@ViewPresentationMediator@@UEAAJK@Z
 *     ?UnregisterForWindowSnappingEvents@CShellSnapComponent@@UEAAJK@Z
 *     ?UnregisterListener@ObservableObjectArray@@UEAAJK@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     __Platform_AcquireSRWLockExclusive
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ReleaseSRWLockExclusive_0
 */

__int64 __fastcall CGITRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // r15
  unsigned __int64 i; // rdi
  RTL_SRWLOCK *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = -2147024809;
  _Platform_AcquireSRWLockExclusive(this + 1);
  Ptr = this[3].Ptr;
  for ( i = 0LL; i < (unsigned __int64)Ptr; ++i )
  {
    v7 = this + 2;
    v8 = *((_QWORD *)this[2].Ptr + i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == a2 )
    {
      v9 = *((_QWORD *)v7->Ptr + i);
      if ( v9 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)v7->Ptr + i));
        v12 = 0LL;
        v11 = v9;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAt(
        &this[2].Ptr,
        i);
      v4 = 0;
      break;
    }
  }
  ReleaseSRWLockExclusive_0(this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
