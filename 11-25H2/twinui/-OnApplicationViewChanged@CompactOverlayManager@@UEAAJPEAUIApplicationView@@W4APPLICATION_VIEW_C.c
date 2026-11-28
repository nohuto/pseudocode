/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180038130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180025190 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180038460 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180038628 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180038988 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180038A48 (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180038BA0 (-IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  char v6; // r12
  __int64 *v7; // r14
  _RTL_CRITICAL_SECTION *v8; // rdi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  CompactOverlayPositioner *v13; // rcx
  __int64 (__fastcall *v14)(CompactOverlayPositioner *__hidden, struct IUnknown *); // rax
  int v15; // eax
  struct IApplicationView *v16; // rdx
  int v17; // ebx
  __int64 v18; // r13
  _RTL_CRITICAL_SECTION *v19; // rsi
  CompactOverlayPositioner *v20; // rcx
  __int64 (__fastcall *v21)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *); // rax
  int IsCompactOverlayMode; // eax
  char v23; // bl
  __int64 v24; // rdx
  HRESULT Service; // eax
  _RTL_CRITICAL_SECTION *v26; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v28; // [rsp+80h] [rbp+30h] BYREF

  v6 = 0;
  if ( !*(_DWORD *)(a1 + 328) )
    return 0LL;
  v7 = (__int64 *)(a1 + 608);
  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 696);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 696));
  v9 = a3 - 1;
  if ( !v9 )
  {
    EnterCriticalSection(v8);
    if ( !*v7 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
      Service = CImmersiveShellComponent::QueryService(
                  (CImmersiveShellComponent *)(a1 - 80),
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  (void **)v7);
      v17 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25A,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)Service);
        if ( v8 )
          LeaveCriticalSection(v8);
        v24 = 477LL;
        goto LABEL_29;
      }
    }
    if ( v8 )
      LeaveCriticalSection(v8);
    v13 = (CompactOverlayPositioner *)*v7;
    v14 = *(__int64 (__fastcall **)(CompactOverlayPositioner *__hidden, struct IUnknown *))(*(_QWORD *)*v7 + 152LL);
    if ( v14 == CompactOverlayPositioner::ViewClosed )
      v15 = CompactOverlayPositioner::ViewClosed(v13, a2);
    else
      v15 = v14(v13, a2);
    v17 = v15;
    if ( v15 < 0 )
    {
      v24 = 478LL;
      goto LABEL_29;
    }
    if ( ApplicationViewHelpers::GetWindowForView((ApplicationViewHelpers *)a2, v16) == *(HWND *)(a1 + 72) )
      *(_QWORD *)(a1 + 72) = 0LL;
LABEL_6:
    if ( v8 )
      LeaveCriticalSection(v8);
    return 0LL;
  }
  v10 = v9 - 6;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 5
        && CompactOverlayManager::IsViewCompactOverlay(
             (CompactOverlayManager *)(a1 - 120),
             (struct IApplicationView *)a2) )
      {
        v17 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120));
        if ( v17 < 0 )
        {
          v24 = 492LL;
          goto LABEL_29;
        }
        v17 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)*v7 + 136LL))(*v7, a2);
        if ( v17 < 0 )
        {
          v24 = 493LL;
          goto LABEL_29;
        }
      }
      goto LABEL_6;
    }
  }
  v18 = a1 - 120;
  v28 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120)) < 0 )
  {
    v19 = v26;
  }
  else
  {
    v19 = (_RTL_CRITICAL_SECTION *)(v18 + 816);
    EnterCriticalSection((LPCRITICAL_SECTION)(v18 + 816));
    v6 = 1;
    v20 = *(CompactOverlayPositioner **)(v18 + 728);
    v21 = *(__int64 (__fastcall **)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *))(*(_QWORD *)v20 + 72LL);
    if ( v21 == CompactOverlayPositioner::IsCompactOverlayMode )
      IsCompactOverlayMode = CompactOverlayPositioner::IsCompactOverlayMode(v20, (struct IApplicationView *)a2, &v28);
    else
      IsCompactOverlayMode = v21(v20, (struct IApplicationView *)a2, &v28);
    if ( IsCompactOverlayMode >= 0 && v28 )
    {
      v23 = 1;
      goto LABEL_22;
    }
  }
  v23 = 0;
LABEL_22:
  if ( (v6 & 1) != 0 && v19 )
    LeaveCriticalSection(v19);
  if ( !v23 )
    goto LABEL_6;
  v17 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)v18);
  if ( v17 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, __int64))(*(_QWORD *)*v7 + 144LL))(*v7, a2, 1LL);
    if ( v17 < 0 )
    {
      v24 = 502LL;
      goto LABEL_29;
    }
    goto LABEL_6;
  }
  v24 = 501LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v17);
  if ( v8 )
    LeaveCriticalSection(v8);
  return (unsigned int)v17;
}
