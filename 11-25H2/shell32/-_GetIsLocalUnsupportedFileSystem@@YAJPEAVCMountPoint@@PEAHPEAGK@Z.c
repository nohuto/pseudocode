/*
 * XREFs of ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x1802622BC
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x18025F964 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x180179658 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall _GetIsLocalUnsupportedFileSystem(struct CMountPoint *a1, int *a2, char *a3)
{
  int v4; // ebx
  int LocalMountPoint; // edi
  CMountPoint *v7; // r10
  __int64 v8; // rax
  struct CMtPtLocal *v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v10 = 0LL;
  LocalMountPoint = CMountPoint::GetLocalMountPoint(a1, &v10);
  if ( LocalMountPoint >= 0 )
  {
    v7 = v10;
    LocalMountPoint = 0;
    v8 = *((_QWORD *)v10 + 72);
    if ( v8 && *(_WORD *)(v8 + 88) )
    {
      LocalMountPoint = StringCchCopyW(a3, 9LL, (char *)(v8 + 88));
      v4 = 1;
    }
    else
    {
      *(_WORD *)a3 = 0;
    }
    *a2 = v4;
    CMountPoint::Release(v7);
  }
  return (unsigned int)LocalMountPoint;
}
