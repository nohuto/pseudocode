/*
 * XREFs of ??$MakeAndInitialize@VCAppViewManager@@V1@AEAPEAUIImmersiveApplicationManagerInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppViewManager@@AEAPEAUIImmersiveApplicationManagerInternal@@@Z
 * Callers:
 *     ?s_CreateInstance@CAppViewManager@@SAJPEAUIImmersiveApplicationManagerInternal@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CAppViewManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppViewManager,CAppViewManager,IImmersiveApplicationManagerInternal * &>(
        __int64 **a1,
        __int64 *a2)
{
  CAppViewManager *v4; // rax
  __int64 *v6; // rbx

  *a1 = 0LL;
  v4 = (CAppViewManager *)operator new(192LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v6 = (__int64 *)CAppViewManager::CAppViewManager(v4);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v6 + 15, *a2);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64 *))(*v6 + 8))(v6);
  }
  *a1 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  return 0LL;
}
