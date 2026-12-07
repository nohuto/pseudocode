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

__int64 __fastcall IsFmtBlocked(__int64 a1)
{
  int v1; // edi
  __int64 i; // rbx
  __int64 v3; // rcx

  v1 = a1;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(W32GetUserSessionState(a1) + 23048); i = (unsigned int)(i + 1) )
  {
    if ( v1 == *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v3) + 23040) + 4 * i) )
    {
      return 0LL;
    }
  }
  return 1LL;
}
