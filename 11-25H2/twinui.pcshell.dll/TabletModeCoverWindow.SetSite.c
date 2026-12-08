/*
 * XREFs of ?SetSite@TabletModeCoverWindow@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeCoverWindow::SetSite(TabletModeCoverWindow *this, struct IUnknown *a2)
{
  char v4; // al
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  __int64 *v6; // r8
  char v7; // di
  struct IUnknown v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( a2 )
  {
    goto LABEL_5;
  }
  v9.lpVtbl = 0LL;
  v5 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*(_QWORD *)this + 32LL);
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v9);
  if ( v5 == CWRLObjectWithGITSite::GetSite )
  {
    CWRLObjectWithGITSite::GetSite((RTL_SRWLOCK *)this, &GUID_00000000_0000_0000_c000_000000000046, (void **)v6);
  }
  else
  {
    v5((RTL_SRWLOCK *)this, &GUID_00000000_0000_0000_c000_000000000046, (void **)v6);
  }
  v4 = 3;
  if ( v9.lpVtbl )
  {
    v7 = 1;
  }
  else
  {
LABEL_5:
    v7 = 0;
  }
  if ( (v4 & 1) != 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 24) + 24LL))(
      *((_QWORD *)this + 24),
      *((_QWORD *)this + 13),
      0LL);
    DestroyWindow(*((HWND *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  return CWRLObjectWithGITSite::SetSite((RTL_SRWLOCK *)this, a2);
}
