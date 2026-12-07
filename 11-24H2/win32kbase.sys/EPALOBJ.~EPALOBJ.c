/*
 * XREFs of ??1EPALOBJ@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     bInitPALOBJ
 *     GreDeleteObject
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 */

void __fastcall EPALOBJ::~EPALOBJ(struct _BASEOBJECT **this)
{
  struct _BASEOBJECT *v1; // rbx
  __int64 SessionState; // rax

  v1 = *this;
  if ( *this )
  {
    SessionState = W32GetSessionState(this);
    HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v1, 0LL);
  }
}
