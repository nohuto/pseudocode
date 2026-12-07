/*
 * XREFs of ??1SURFREF@@QEAA@XZ
 * Callers:
 *     ??1SURFREFGC@@QEAA@XZ
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     _SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_
 *     bInitBMOBJ
 *     bMigrateSurfaceForConversion
 *     EngModifySurface
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 */

void __fastcall SURFREF::~SURFREF(SURFREF *this)
{
  struct _BASEOBJECT *v2; // rcx

  v2 = (struct _BASEOBJECT *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    HmgDecrementShareReferenceCountEx(v2, 0LL);
  }
  PopThreadGuardedObject(this);
}
