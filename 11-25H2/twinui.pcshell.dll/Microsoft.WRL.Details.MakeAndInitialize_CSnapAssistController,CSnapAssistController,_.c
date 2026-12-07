/*
 * XREFs of ??$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSnapAssistController@@@WRL@Microsoft@@@012@@Z
 * Callers:
 *     ?CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CSnapAssistController@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistController,CSnapAssistController,>(
        __int64 *a1)
{
  unsigned int v2; // esi
  CSnapAssistController *v3; // rax
  CSnapAssistController *v4; // rax
  CSnapAssistController *v5; // rdi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v2 = 0;
  *a1 = 0LL;
  v3 = (CSnapAssistController *)operator new(352LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CSnapAssistController::CSnapAssistController(v3);
    v5 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(CSnapAssistController *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = (__int64)v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(CSnapAssistController *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
