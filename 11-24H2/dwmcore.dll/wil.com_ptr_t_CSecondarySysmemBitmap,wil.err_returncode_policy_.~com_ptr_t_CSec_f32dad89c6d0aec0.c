/*
 * XREFs of ??1?$com_ptr_t@VCSecondarySysmemBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CD2DBitmapCache@@MEAA@XZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CSecondarySysmemBitmap,wil::err_returncode_policy>::~com_ptr_t<CSecondarySysmemBitmap,wil::err_returncode_policy>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CMILRefCountBaseT<ID2DBitmapCacheSource,CMilObjectDeleter>::InternalRelease(v1);
  }
  return result;
}
