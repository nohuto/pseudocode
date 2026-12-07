/*
 * XREFs of ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetElevatedZOrder(CompactOverlayPositioner *this, int a2)
{
  __int64 ***v3; // rdi
  __int64 **i; // rbx
  __int64 *v6; // r14
  __int64 (__fastcall *v7)(__int64, struct IImmersiveMonitor **); // rsi
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImmersiveMonitor *v12; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)this + 113) = a2 != 0;
  v3 = (__int64 ***)*((_QWORD *)this + 8);
  for ( i = *v3; ; i = (__int64 **)*i )
  {
    if ( i == (__int64 **)v3 )
    {
      return 0LL;
    }
    v12 = 0LL;
    v6 = i[2];
    v7 = *(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*v6 + 80);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v8 = v7((__int64)v6, &v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      break;
    }
    v8 = CompactOverlayPositioner::ApplyStyleToView((__int64)this - 88, v12, (struct IUnknown *)i[2], 4, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 526LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  v10 = 525LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return v9;
}
