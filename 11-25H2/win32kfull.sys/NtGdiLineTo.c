/*
 * XREFs of NtGdiLineTo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?bInPathBracket@DWMSCREENREADMODIFYWRITEASSIST@@QEBAHXZ
 *     ?bReadFromAccumulatedBounds@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vRestoreAccumBoundsAndEnableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiLineTo(Gre::Base *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // edi
  int v5; // esi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-99h] BYREF
  int v19; // [rsp+28h] [rbp-91h]
  struct Gre::Base::SESSION_GLOBALS *v20; // [rsp+30h] [rbp-89h]
  __int64 v21; // [rsp+38h] [rbp-81h]
  int v22; // [rsp+40h] [rbp-79h]
  _OWORD v23[2]; // [rsp+48h] [rbp-71h] BYREF
  _OWORD v24[2]; // [rsp+68h] [rbp-51h] BYREF
  char v25; // [rsp+88h] [rbp-31h]
  __int64 **v26[10]; // [rsp+90h] [rbp-29h] BYREF

  v3 = 0;
  v5 = 0;
  v21 = 0LL;
  v20 = Gre::Base::Globals(a1);
  v18 = 0LL;
  v19 = 0;
  v22 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v23);
  XDCOBJ::vLock((XDCOBJ *)&v18, (__int64)a1, v8);
  memset(v24, 0, sizeof(v24));
  PushThreadGuardedObject(
    (__int64)v24,
    (__int64)&v18,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v10 = v18;
  v25 = 1;
  if ( !v18 )
  {
    goto LABEL_11;
  }
  if ( *(_WORD *)(v18 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9);
    v10 = v18;
    if ( *(_WORD *)(v18 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
      v10 = 0LL;
      v18 = 0LL;
    }
  }
  if ( v10 )
  {
    v26[3] = (__int64 **)&v18;
    if ( *(_DWORD *)(v10 + 492)
      && (*(_DWORD *)(v10 + 36) & 0x4000) != 0
      && !(unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bInPathBracket((DWMSCREENREADMODIFYWRITEASSIST *)v26) )
    {
      DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(v26);
      if ( (unsigned int)GrepLineTo((struct XDCOBJ *)&v18, a2, a3) )
      {
        v5 = DWMSCREENREADMODIFYWRITEASSIST::bReadFromAccumulatedBounds((DWMSCREENREADMODIFYWRITEASSIST *)v26);
      }
      DWMSCREENREADMODIFYWRITEASSIST::vRestoreAccumBoundsAndEnableSpriteUpdates((DWMSCREENREADMODIFYWRITEASSIST *)v26);
    }
    v13 = GrepLineTo((struct XDCOBJ *)&v18, a2, a3);
    if ( v5 )
    {
      v17 = UserReferenceDwmApiPort(v12, v11, v14, v15);
      DwmSyncFlushAndWaitForBatch(v17);
    }
    if ( v25 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    }
    v18 = 0LL;
    v3 = v13;
  }
  else
  {
LABEL_11:
    EngSetLastError(6u);
    if ( v25 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    }
    v18 = 0LL;
  }
  PopThreadGuardedObject((__int64)v24);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
  PopThreadGuardedObject((__int64)v23);
  return v3;
}
