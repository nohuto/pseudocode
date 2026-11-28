/*
 * XREFs of CSyncStatusHandler_CreateInstance @ 0x18013D410
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001F730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@.c)
 *     ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ @ 0x18013D4A0 (--$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSyncStatusHandler@@@12@X.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18013D4FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@.c)
 */

__int64 __fastcall CSyncStatusHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  volatile int *v6; // rdx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  InitOnceExecuteOnce(&g_initTestClsidOnce, CSyncStatusHandler_InitTestIntegrationManager, 0LL, 0LL);
  v5 = -2147024882;
  Microsoft::WRL::Details::Make<CSyncStatusHandler,>(&v8);
  if ( v8 )
  {
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>>(
           v8,
           a2,
           a3);
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(
        v8,
        v6);
  }
  return v5;
}
