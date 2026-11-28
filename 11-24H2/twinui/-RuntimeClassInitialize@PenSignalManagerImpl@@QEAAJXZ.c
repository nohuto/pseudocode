/*
 * XREFs of ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x18005FC90
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005FBC4 (--$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x180052694 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z @ 0x180060444 (-CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall PenSignalManagerImpl::RuntimeClassInitialize(PenSignalManagerImpl *this)
{
  struct IUnknown **v1; // rbx
  int PenSignalSourceAdapter; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (struct IUnknown **)((char *)this + 160);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 20);
  PenSignalSourceAdapter = CreatePenSignalSourceAdapter(
                             (struct IPenSignalManager *)(((unsigned __int64)this + 104) & -(__int64)(this != 0LL)),
                             v1);
  v4 = PenSignalSourceAdapter;
  if ( PenSignalSourceAdapter >= 0 )
    return CImmersiveShellComponent::RegisterServiceInformation(
             (PenSignalManagerImpl *)((char *)this + 40),
             &GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x38,
    (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)PenSignalSourceAdapter);
  return v4;
}
