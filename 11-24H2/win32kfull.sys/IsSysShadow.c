/*
 * XREFs of IsSysShadow
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     xxxAddShadow
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSysShadow(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 136);
  return **(_WORD **)(v1 + 8) == *(_WORD *)(W32GetUserSessionState(a1) + 42526);
}
