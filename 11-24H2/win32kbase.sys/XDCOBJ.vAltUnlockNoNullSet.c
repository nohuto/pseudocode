/*
 * XREFs of ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 * Callers:
 *     ??1DCOBJA@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@SAXPEAX@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     GreCopyVisRgn
 *     GreGetDCOrgEx
 *     GreIsRendering
 *     GreLockVisRgnSharedOrExclusive
 *     GreValidateVisrgn
 *     ReleaseCacheDC
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     GrepDeleteDC
 */

void __fastcall XDCOBJ::vAltUnlockNoNullSet(struct _BASEOBJECT **this)
{
  struct _BASEOBJECT *v1; // rbx
  HDC v2; // rdi
  __int64 SessionState; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *this;
  if ( *this )
  {
    v4 = 0;
    v2 = *(HDC *)v1;
    SessionState = W32GetSessionState(this);
    HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v1, &v4);
    if ( v4 )
    {
      GrepDeleteDC(v2);
    }
  }
}
