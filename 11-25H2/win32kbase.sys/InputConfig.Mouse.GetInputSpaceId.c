/*
 * XREFs of ?GetInputSpaceId@Mouse@InputConfig@@SA?AU_LUID@@XZ
 * Callers:
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     NtUserGetPointerDeviceInputSpace
 * Callees:
 *     <none>
 */

struct _LUID __fastcall InputConfig::Mouse::GetInputSpaceId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 19824);
  v8 = *(__int64 **)(v7 + 24);
  if ( !v8 )
  {
    v8 = (__int64 *)(v7 + 32);
  }
  v9 = *v8;
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  return (struct _LUID)v9;
}
