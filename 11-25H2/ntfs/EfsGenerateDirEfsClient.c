/*
 * XREFs of EfsGenerateDirEfsClient @ 0x14012E32C
 * Callers:
 *     GenerateDirEfs @ 0x14012E05C (GenerateDirEfs.c)
 * Callees:
 *     EfsRpcTryToReconnect @ 0x14012E264 (EfsRpcTryToReconnect.c)
 *     EfsKRpcGenerateDirEfs @ 0x14012E58C (EfsKRpcGenerateDirEfs.c)
 *     EfsAcquireRpcHandle @ 0x14027A338 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x14027A460 (EfsReleaseRpcHandle.c)
 */

__int64 __fastcall EfsGenerateDirEfsClient(int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  int v9; // ecx
  unsigned int DirEfs; // ebx
  int v11; // ecx

  if ( !(unsigned __int8)EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  DirEfs = EfsKRpcGenerateDirEfs(v9, a1, a2, a3, a4, a5);
  if ( ((DirEfs + 1073610729) & 0xFFFFFFFA) != 0 || DirEfs == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    DirEfs = EfsKRpcGenerateDirEfs(v11, a1, a2, a3, a4, a5);
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return DirEfs;
}
