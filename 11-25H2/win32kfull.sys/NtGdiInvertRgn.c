/*
 * XREFs of NtGdiInvertRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bInPathBracket@DWMSCREENREADMODIFYWRITEASSIST@@QEBAHXZ
 *     ?bReadFromAccumulatedBounds@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?vRestoreAccumBoundsAndEnableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiInvertRgn(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  _QWORD v12[5]; // [rsp+20h] [rbp-89h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp-41h] BYREF
  char v15; // [rsp+88h] [rbp-21h]
  __int64 **v16[10]; // [rsp+90h] [rbp-19h] BYREF

  v3 = 0;
  v4 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v12, a1);
  if ( v12[0] )
  {
    v16[3] = (__int64 **)v12;
    if ( *(_DWORD *)(v12[0] + 492LL)
      && (*(_DWORD *)(v12[0] + 36LL) & 0x4000) != 0
      && !(unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bInPathBracket((DWMSCREENREADMODIFYWRITEASSIST *)v16) )
    {
      DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(v16);
      if ( (unsigned int)GrepInvertRgn((struct XDCOBJ *)v12, a2) )
      {
        v4 = DWMSCREENREADMODIFYWRITEASSIST::bReadFromAccumulatedBounds((DWMSCREENREADMODIFYWRITEASSIST *)v16);
      }
      DWMSCREENREADMODIFYWRITEASSIST::vRestoreAccumBoundsAndEnableSpriteUpdates((DWMSCREENREADMODIFYWRITEASSIST *)v16);
    }
    v7 = GrepInvertRgn((struct XDCOBJ *)v12, a2);
    if ( v4 )
    {
      v10 = UserReferenceDwmApiPort(v6, v5, v8, v9);
      DwmSyncFlushAndWaitForBatch(v10);
    }
    if ( v15 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v12);
    }
    v12[0] = 0LL;
    v3 = v7;
  }
  else
  {
    if ( v15 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v12);
    }
    v12[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v14);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v12);
  PopThreadGuardedObject((__int64)v13);
  return v3;
}
