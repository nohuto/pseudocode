/*
 * XREFs of ??1?$CLockHGLOBAL@E@@QEAA@XZ
 * Callers:
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>(__int64 a1)
{
  BOOL result; // eax

  if ( *(_QWORD *)(a1 + 8) )
  {
    return GlobalUnlock(*(HGLOBAL *)a1);
  }
  return result;
}
