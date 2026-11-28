/*
 * XREFs of ??0CExecuteCommandBase@@QEAA@XZ @ 0x18024A788
 * Callers:
 *     CRunAsNewUser_CreateInstance @ 0x18024B8D0 (CRunAsNewUser_CreateInstance.c)
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x1802AF434 (-s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU.c)
 *     CPlayCommandExecute_CreateInstance @ 0x1802B04F0 (CPlayCommandExecute_CreateInstance.c)
 *     CRestoreLibrariesExecute_CreateInstance @ 0x180322840 (CRestoreLibrariesExecute_CreateInstance.c)
 *     COpenControlPanel_CreateInstance @ 0x180326DD0 (COpenControlPanel_CreateInstance.c)
 *     CHelpExecute_CreateInstance @ 0x180359D90 (CHelpExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x1803E4DC0 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CScfFileExecute_CreateInstance @ 0x1803E6630 (CScfFileExecute_CreateInstance.c)
 *     CRestoreFavoriteLinksExecute_CreateInstance @ 0x180402230 (CRestoreFavoriteLinksExecute_CreateInstance.c)
 *     CCleanRecentDocsCommand_CreateInstance @ 0x18041B1A0 (CCleanRecentDocsCommand_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x180454570 (CDiscImageMountVerb_CreateInstance.c)
 *     CExecuteOpenSearchDescription_CreateInstance @ 0x1805154E0 (CExecuteOpenSearchDescription_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CExecuteCommandBase *__fastcall CExecuteCommandBase::CExecuteCommandBase(CExecuteCommandBase *this)
{
  __int64 v1; // rcx
  CExecuteCommandBase *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)(v1 + 40) = 1LL;
  *(_QWORD *)(v1 + 16) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)v1 = &CHelpExecute::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
  *(_DWORD *)(v1 + 48) = 0;
  *(_QWORD *)(v1 + 32) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v1 + 52) = 0LL;
  result = (CExecuteCommandBase *)v1;
  *(_QWORD *)(v1 + 60) = 0LL;
  *(_DWORD *)(v1 + 68) = 0;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  return result;
}
