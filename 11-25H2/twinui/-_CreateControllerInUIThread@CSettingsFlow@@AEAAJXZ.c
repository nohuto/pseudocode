/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800C0468
 * Callers:
 *     s_InitThread @ 0x1800C03C0 (s_InitThread.c)
 * Callees:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800B3684 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6E78 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSettingsFlowController@@@12@XZ @ 0x180104A50 (--$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSettingsFlowControl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CAgileObjectContainer **this)
{
  struct IUnknown **v2; // rax
  struct IUnknown *v3; // rbx
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = (struct IUnknown **)Microsoft::WRL::Details::Make<CSettingsFlowController,>(&v7);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(this + 17);
    v5 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v3, (volatile signed __int32 **)this + 17);
    ((void (__fastcall *)(struct IUnknown *))v3->Release)(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
