/*
 * XREFs of ?IsFmtBlocked@@YAHI@Z
 * Callers:
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     _GetPriorityClipboardFormat
 *     NtUserGetUpdatedClipboardFormats
 * Callees:
 *     <none>
 */

__int64 __fastcall IsFmtBlocked(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 i; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = a1;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(W32GetUserSessionState(a1, a2) + 23048); i = (unsigned int)(i + 1) )
  {
    a2 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 23040);
    if ( v2 == *(_DWORD *)(a2 + 4 * i) )
    {
      return 0LL;
    }
  }
  return 1LL;
}
