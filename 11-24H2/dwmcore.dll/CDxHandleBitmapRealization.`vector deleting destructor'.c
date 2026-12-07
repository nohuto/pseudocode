/*
 * XREFs of ??_ECDxHandleBitmapRealization@@MEAAPEAXI@Z
 * Callers:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callees:
 *     ??1CDxHandleBitmapRealization@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDxHandleBitmapRealization *__fastcall CDxHandleBitmapRealization::`vector deleting destructor'(
        CDxHandleBitmapRealization *this,
        char a2)
{
  CDxHandleBitmapRealization::~CDxHandleBitmapRealization(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
