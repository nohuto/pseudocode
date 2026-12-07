/*
 * XREFs of ?FCursorShadowed@@YA_NPEAU_CURSINFO@@@Z
 * Callers:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     <none>
 */

char __fastcall FCursorShadowed(struct _CURSINFO *a1)
{
  __int64 v2; // rcx
  char v3; // bl

  v3 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1) + 44456)
    && (*(_DWORD *)(W32GetUserSessionState(v2) + 54356) & 0x80002000) == 0x80002000 )
  {
    return (*(_DWORD *)a1 & 0x200) != 0;
  }
  return v3;
}
