/*
 * XREFs of ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ
 * Callers:
 *     CSyncStatusHandler_CreateInstance
 * Callees:
 *     ??0CSyncStatusHandler@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ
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
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(
        *a1,
        v3);
    }
    *a1 = (__int64)v4;
  }
  return a1;
}
