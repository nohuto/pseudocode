/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ
 * Callers:
 *     s_InitThread
 * Callees:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z
 *     ??$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSettingsFlowController@@@12@XZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CAgileObjectContainer **this)
{
  CSettingsFlowController **v2; // rax
  struct IUnknown *v3; // rbx
  CSettingsFlowController *v4; // rcx
  unsigned int v5; // edi
  CSettingsFlowController *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = Microsoft::WRL::Details::Make<CSettingsFlowController,>(&v7);
  v3 = (struct IUnknown *)*v2;
  *v2 = 0LL;
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(CSettingsFlowController *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(this + 17);
    v5 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v3, (volatile signed __int32 **)this + 17);
    ((void (__fastcall *)(struct IUnknown *))v3->lpVtbl->Release)(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
