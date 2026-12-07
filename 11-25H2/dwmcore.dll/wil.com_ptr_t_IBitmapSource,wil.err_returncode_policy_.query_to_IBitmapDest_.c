/*
 * XREFs of ??$query_to@VIBitmapDest@@@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVIBitmapDest@@@Z
 * Callers:
 *     ?CreateScaledLock@CSecondaryD2DBitmap@@IEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@PEAPEAVIBitmapLock@@@Z
 *     ?EnsureBitmapDest@CLegacyRemotingSwapChain@@IEAAJXZ
 *     ?Lock@CCompressedSourceBitmap@@UEAAJPEBUWICRect@@W4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIBitmapSource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::query_to<IBitmapDest>(
        CSystemMemoryBitmap **a1,
        void **a2)
{
  CSystemMemoryBitmap *v2; // rcx
  __int64 (__fastcall *v3)(CSystemMemoryBitmap *, const struct _GUID *, void **); // rax

  v2 = *a1;
  v3 = **(__int64 (__fastcall ***)(CSystemMemoryBitmap *, const struct _GUID *, void **))v2;
  if ( v3 == CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface )
  {
    return CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface(
             v2,
             &GUID_14d094dc_1246_4784_b811_74305a3ecec8,
             a2);
  }
  else
  {
    return v3(v2, &GUID_14d094dc_1246_4784_b811_74305a3ecec8, a2);
  }
}
