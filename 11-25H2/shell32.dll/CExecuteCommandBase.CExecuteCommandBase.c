/*
 * XREFs of ??0CExecuteCommandBase@@QEAA@XZ
 * Callers:
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z
 *     CCleanRecentDocsCommand_CreateInstance
 *     CDiscImageMountVerb_CreateInstance
 *     CEmptyRecycleBinExecute_CreateInstance
 *     CExecuteOpenSearchDescription_CreateInstance
 *     CHelpExecute_CreateInstance
 *     COpenControlPanel_CreateInstance
 *     CPlayCommandExecute_CreateInstance
 *     CRestoreFavoriteLinksExecute_CreateInstance
 *     CRestoreLibrariesExecute_CreateInstance
 *     CRunAsNewUser_CreateInstance
 *     CScfFileExecute_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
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
