/*
 * XREFs of GrePolyPolyline
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bInPathBracket@DWMSCREENREADMODIFYWRITEASSIST@@QEBAHXZ
 *     ?bReadFromAccumulatedBounds@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?GrepPolyPolyline@@YAHAEAVXDCOBJ@@PEBUtagPOINT@@PEBKKI@Z
 *     ?vRestoreAccumBoundsAndEnableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrePolyPolyline(
        __int64 a1,
        const struct tagPOINT *a2,
        const unsigned int *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // ebx
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // rax
  _QWORD v17[5]; // [rsp+30h] [rbp-B1h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-89h] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp-69h] BYREF
  char v20; // [rsp+98h] [rbp-49h]
  __int64 **v21[10]; // [rsp+A0h] [rbp-41h] BYREF

  v6 = 0;
  v9 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v17, a1);
  if ( v17[0] )
  {
    v21[3] = (__int64 **)v17;
    if ( *(_DWORD *)(v17[0] + 492LL)
      && (*(_DWORD *)(v17[0] + 36LL) & 0x4000) != 0
      && !(unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bInPathBracket((DWMSCREENREADMODIFYWRITEASSIST *)v21) )
    {
      DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(v21);
      if ( (unsigned int)GrepPolyPolyline((struct XDCOBJ *)v17, a2, a3, a4, a5) )
      {
        v9 = DWMSCREENREADMODIFYWRITEASSIST::bReadFromAccumulatedBounds((DWMSCREENREADMODIFYWRITEASSIST *)v21);
      }
      DWMSCREENREADMODIFYWRITEASSIST::vRestoreAccumBoundsAndEnableSpriteUpdates((DWMSCREENREADMODIFYWRITEASSIST *)v21);
    }
    v12 = GrepPolyPolyline((struct XDCOBJ *)v17, a2, a3, a4, a5);
    if ( v9 )
    {
      v16 = UserReferenceDwmApiPort(v11, v10, v13, v14);
      DwmSyncFlushAndWaitForBatch(v16);
    }
    if ( v20 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
    }
    v17[0] = 0LL;
    v6 = v12;
  }
  else
  {
    EngSetLastError(6u);
    if ( v20 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
    }
    v17[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v19);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
  PopThreadGuardedObject((__int64)v18);
  return v6;
}
