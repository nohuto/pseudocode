/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180038A48
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180038130 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180025190 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180038BA0 (-IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CompactOverlayManager::IsViewCompactOverlay(CompactOverlayManager *this, struct IApplicationView *a2)
{
  char v4; // r14
  __int64 *v5; // rsi
  _RTL_CRITICAL_SECTION *v6; // rdi
  CompactOverlayPositioner *v7; // rcx
  __int64 (__fastcall *v8)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *); // rax
  int IsCompactOverlayMode; // eax
  char v10; // bl
  HRESULT Service; // eax
  _RTL_CRITICAL_SECTION *v13; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v15; // [rsp+60h] [rbp+30h] BYREF
  int v16; // [rsp+70h] [rbp+40h]

  v4 = 0;
  v16 = 0;
  v15 = 0;
  v5 = (__int64 *)((char *)this + 728);
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 816);
  v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 816);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 816));
  if ( *v5
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5),
        Service = CImmersiveShellComponent::QueryService(
                    (CompactOverlayManager *)((char *)this + 40),
                    &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                    &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                    (void **)v5),
        Service >= 0) )
  {
    if ( v6 )
      LeaveCriticalSection(v6);
    EnterCriticalSection(v6);
    v4 = 1;
    v16 = 1;
    v7 = (CompactOverlayPositioner *)*v5;
    v8 = *(__int64 (__fastcall **)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *))(*(_QWORD *)*v5 + 72LL);
    if ( v8 == CompactOverlayPositioner::IsCompactOverlayMode )
      IsCompactOverlayMode = CompactOverlayPositioner::IsCompactOverlayMode(v7, a2, &v15);
    else
      IsCompactOverlayMode = v8(v7, a2, &v15);
    if ( IsCompactOverlayMode >= 0 && v15 )
    {
      v10 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25A,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)Service);
    if ( v6 )
      LeaveCriticalSection(v6);
    v6 = v13;
  }
  v10 = 0;
LABEL_8:
  if ( (v4 & 1) != 0 && v6 )
    LeaveCriticalSection(v6);
  return v10;
}
