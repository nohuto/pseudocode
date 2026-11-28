/*
 * XREFs of ??0CExecuteCommandBase@@QEAA@XZ @ 0x1802470A8
 * Callers:
 *     CRunAsNewUser_CreateInstance @ 0x1802481F0 (CRunAsNewUser_CreateInstance.c)
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x1802B0B14 (-s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU.c)
 *     CPlayCommandExecute_CreateInstance @ 0x1802B1C60 (CPlayCommandExecute_CreateInstance.c)
 *     CRestoreLibrariesExecute_CreateInstance @ 0x180329DD0 (CRestoreLibrariesExecute_CreateInstance.c)
 *     COpenControlPanel_CreateInstance @ 0x18032E360 (COpenControlPanel_CreateInstance.c)
 *     CHelpExecute_CreateInstance @ 0x180361320 (CHelpExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x1803ED1E0 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CScfFileExecute_CreateInstance @ 0x1803EEA50 (CScfFileExecute_CreateInstance.c)
 *     CRestoreFavoriteLinksExecute_CreateInstance @ 0x18040A650 (CRestoreFavoriteLinksExecute_CreateInstance.c)
 *     CCleanRecentDocsCommand_CreateInstance @ 0x180423620 (CCleanRecentDocsCommand_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x1804605B0 (CDiscImageMountVerb_CreateInstance.c)
 *     CExecuteOpenSearchDescription_CreateInstance @ 0x180525AA0 (CExecuteOpenSearchDescription_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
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
