/*
 * XREFs of KdPullRemoteFileEx
 * Callers:
 *     <none>
 * Callees:
 *     KdpPullRemoteFile
 */

__int64 __fastcall KdPullRemoteFileEx(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return KdpPullRemoteFile(a1, (__int64)a1, a2, a3, a4, a5);
}
