/*
 * XREFs of ?get_sizeScan@REGION_CORE@@IEBAKXZ
 * Callers:
 *     ?bAdvanceToTopMostOpaqueLayer@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@@Z
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     NtGdiOffsetClipRgn
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall REGION_CORE::get_sizeScan(REGION_CORE *this)
{
  unsigned __int64 *BaseRustGlobals; // rdi
  unsigned __int64 *v4; // rbx

  if ( !GetBaseRustGlobals() )
  {
    return *((unsigned int *)this + 4);
  }
  BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
  v4 = BaseRustGlobals + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
  LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(REGION_CORE *))(*BaseRustGlobals + 216))(this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)BaseRustGlobals;
}
