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

void __fastcall EPALOBJ::~EPALOBJ(struct _BASEOBJECT **this, __int64 a2, __int64 a3, __int64 a4)
{
  struct _BASEOBJECT *v4; // rbx
  __int64 SessionState; // rax

  v4 = *this;
  if ( *this )
  {
    SessionState = W32GetSessionState(this, a2, a3, a4);
    HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v4, 0LL);
  }
}
