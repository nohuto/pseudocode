/*
 * XREFs of NtfsSetTunneledData @ 0x14013F15C
 * Callers:
 *     NtfsInitializeFcbAndStdInfo @ 0x14013F1D0 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsSetObjectIdInternal @ 0x1401617BC (NtfsSetObjectIdInternal.c)
 *     NtfsReportViewIndexNotify @ 0x14027D1C8 (NtfsReportViewIndexNotify.c)
 */

__int64 __fastcall NtfsSetTunneledData(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  *(_QWORD *)(a2 + 128) = *(_QWORD *)a3;
  if ( *(_BYTE *)(a3 + 72) )
    return (unsigned int)NtfsSetObjectIdInternal(a1, a2, 1);
  return v3;
}
