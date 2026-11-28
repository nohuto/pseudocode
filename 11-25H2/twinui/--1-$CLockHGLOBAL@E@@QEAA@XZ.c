/*
 * XREFs of ??1?$CLockHGLOBAL@E@@QEAA@XZ @ 0x1802F2278
 * Callers:
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x1802F23E0 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1802F373C (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>(__int64 a1)
{
  BOOL result; // eax

  if ( *(_QWORD *)(a1 + 8) )
    return GlobalUnlock(*(HGLOBAL *)a1);
  return result;
}
