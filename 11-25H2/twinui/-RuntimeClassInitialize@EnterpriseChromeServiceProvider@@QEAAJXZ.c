/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x180061EC8
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180061C7C (--$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800189DC (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x18004CA28 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800526A4 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::RuntimeClassInitialize(EnterpriseChromeServiceProvider *this)
{
  int inited; // edi
  __int64 v3; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  inited = CObjectWithThreadUseDetection::InitApartmentId((EnterpriseChromeServiceProvider *)((char *)this + 104));
  if ( inited < 0 )
  {
    v3 = 69LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)inited);
    return (unsigned int)inited;
  }
  inited = CImmersiveShellComponent::RegisterServiceInformation(
             (EnterpriseChromeServiceProvider *)((char *)this + 24),
             &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba);
  if ( inited < 0 )
  {
    v3 = 72LL;
    goto LABEL_3;
  }
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((__int64 *)this + 21);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
