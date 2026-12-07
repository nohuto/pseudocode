/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEAPEAUIStream@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ExecuteItemCommandAsync
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalAddRef(
        Microsoft::WRL::Details **a1)
{
  Microsoft::WRL::Details *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 8LL);
    if ( (char *)v2 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        v1,
        (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
    }
    else
    {
      v2();
    }
  }
}
