/*
 * XREFs of ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ @ 0x180145F30
 * Callers:
 *     CSyncStatusHandler_CreateInstance @ 0x180145EA0 (CSyncStatusHandler_CreateInstance.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800229C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@.c)
 *     ??0CSyncStatusHandler@@QEAA@XZ @ 0x180146078 (--0CSyncStatusHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CSyncStatusHandler,>(__int64 *a1)
{
  CSyncStatusHandler *v2; // rax
  volatile int *v3; // rdx
  CSyncStatusHandler *v4; // rdi

  *a1 = 0LL;
  v2 = (CSyncStatusHandler *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSyncStatusHandler::CSyncStatusHandler(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(
        *a1,
        v3);
    *a1 = (__int64)v4;
  }
  return a1;
}
