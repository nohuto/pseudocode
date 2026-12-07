/*
 * XREFs of GrePolyPolygon
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?bInPathBracket@DWMSCREENREADMODIFYWRITEASSIST@@QEBAHXZ
 *     ?bReadFromAccumulatedBounds@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?GrepPolyPolygon@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@PEAHHI@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vRestoreAccumBoundsAndEnableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GrePolyPolygon(Gre::Base *a1, struct tagPOINT *a2, int *a3, int a4, unsigned int a5)
{
  unsigned int v5; // edi
  int v7; // esi
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v20; // rax
  __int64 v21; // [rsp+30h] [rbp-B1h] BYREF
  int v22; // [rsp+38h] [rbp-A9h]
  struct Gre::Base::SESSION_GLOBALS *v23; // [rsp+40h] [rbp-A1h]
  __int64 v24; // [rsp+48h] [rbp-99h]
  int v25; // [rsp+50h] [rbp-91h]
  _OWORD v26[2]; // [rsp+58h] [rbp-89h] BYREF
  _OWORD v27[2]; // [rsp+78h] [rbp-69h] BYREF
  char v28; // [rsp+98h] [rbp-49h]
  __int64 **v29[10]; // [rsp+A0h] [rbp-41h] BYREF

  v5 = 0;
  v7 = 0;
  v24 = 0LL;
  v23 = Gre::Base::Globals(a1);
  v21 = 0LL;
  v22 = 0;
  v25 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v26);
  XDCOBJ::vLock((XDCOBJ *)&v21, (__int64)a1, v11);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v27);
  v13 = v21;
  v28 = 1;
  if ( !v21 )
  {
    goto LABEL_11;
  }
  if ( *(_WORD *)(v21 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v12);
    v13 = v21;
    if ( *(_WORD *)(v21 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
      v13 = 0LL;
      v21 = 0LL;
    }
  }
  if ( v13 )
  {
    v29[3] = (__int64 **)&v21;
    if ( *(_DWORD *)(v13 + 492)
      && (*(_DWORD *)(v13 + 36) & 0x4000) != 0
      && !(unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bInPathBracket((DWMSCREENREADMODIFYWRITEASSIST *)v29) )
    {
      DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(v29);
      if ( (unsigned int)GrepPolyPolygon((struct XDCOBJ *)&v21, a2, a3, a4, a5) )
      {
        v7 = DWMSCREENREADMODIFYWRITEASSIST::bReadFromAccumulatedBounds((DWMSCREENREADMODIFYWRITEASSIST *)v29);
      }
      DWMSCREENREADMODIFYWRITEASSIST::vRestoreAccumBoundsAndEnableSpriteUpdates((DWMSCREENREADMODIFYWRITEASSIST *)v29);
    }
    v16 = GrepPolyPolygon((struct XDCOBJ *)&v21, a2, a3, a4, a5);
    if ( v7 )
    {
      v20 = UserReferenceDwmApiPort(v15, v14, v17, v18);
      DwmSyncFlushAndWaitForBatch(v20);
    }
    if ( v28 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
    }
    v21 = 0LL;
    v5 = v16;
  }
  else
  {
LABEL_11:
    EngSetLastError(6u);
    if ( v28 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
    }
    v21 = 0LL;
  }
  PopThreadGuardedObject((__int64)v27);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
  PopThreadGuardedObject((__int64)v26);
  return v5;
}
