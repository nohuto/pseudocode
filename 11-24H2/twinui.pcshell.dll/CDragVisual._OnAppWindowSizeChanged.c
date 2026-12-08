/*
 * XREFs of ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDragVisual::_OnAppWindowSizeChanged(CDragVisual *this, void *a2)
{
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, void *, __int64 *, char *, _DWORD, _QWORD); // rax
  __int64 v9; // [rsp+40h] [rbp-40h] BYREF
  struct IUnknown v10; // [rsp+48h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+58h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 279) && *((_QWORD *)this + 10) )
  {
    v9 = *((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v12, &v9, (__int64)&GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v4 = *((_QWORD *)this + 10);
    hWnd = 0LL;
    v10.lpVtbl = 0LL;
    v5 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL);
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v10);
    if ( v5(v4, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v6) >= 0
      && (*((int (__fastcall **)(IUnknownVtbl *, HWND *))v10.lpVtbl->QueryInterface + 4))(v10.lpVtbl, &hWnd) >= 0 )
    {
      Rect = 0LL;
      GetWindowRect(hWnd, &Rect);
      if ( !EqualRect((const RECT *)this + 14, &Rect) )
      {
        if ( *((_QWORD *)this + 13) == *((_QWORD *)this + 14) )
        {
          CopyRect((LPRECT)this + 14, &Rect);
          CDragVisual::_UpdateThumbnailRect(this);
          v7 = *((_QWORD *)this + 13);
          if ( v7 )
          {
            v8 = *(void (__fastcall **)(__int64, void *, __int64 *, char *, _DWORD, _QWORD))(*(_QWORD *)v7 + 120LL);
            LODWORD(v9) = *((_DWORD *)this + 58) - *((_DWORD *)this + 56);
            HIDWORD(v9) = *((_DWORD *)this + 59) - *((_DWORD *)this + 57);
            v8(v7, a2, &v9, (char *)this + 240, 0, 0LL);
          }
        }
        else
        {
          (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 3) + 64LL))(
            (char *)this + 24,
            *((_QWORD *)this + 10));
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v12);
  }
}
