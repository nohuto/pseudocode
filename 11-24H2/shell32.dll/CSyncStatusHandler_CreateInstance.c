/*
 * XREFs of CSyncStatusHandler_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall CSyncStatusHandler_CreateInstance(__int64 a1, _DWORD *a2, Microsoft::WRL::Details **a3)
{
  unsigned int v5; // edi
  volatile int *v6; // rdx
  Microsoft::WRL::Details *v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  InitOnceExecuteOnce(&g_initTestClsidOnce, CSyncStatusHandler_InitTestIntegrationManager, 0LL, 0LL);
  v5 = -2147024882;
  Microsoft::WRL::Details::Make<CSyncStatusHandler,>((__int64 *)&v8);
  if ( v8 )
  {
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>>(
           v8,
           a2,
           a3);
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(
        (__int64)v8,
        v6);
    }
  }
  return v5;
}
