/*
 * XREFs of ??0CUICommandObject@@QEAA@XZ @ 0x1802A2628
 * Callers:
 *     CCscSyncCommand_CreateInstance @ 0x1802B17A0 (CCscSyncCommand_CreateInstance.c)
 *     CCscWorkOfflineOnlineCommand_CreateInstance @ 0x1802B1850 (CCscWorkOfflineOnlineCommand_CreateInstance.c)
 *     CSearchEverywhereCommand_CreateInstance @ 0x1802B1FB0 (CSearchEverywhereCommand_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CUICommandObject *__fastcall CUICommandObject::CUICommandObject(CUICommandObject *this)
{
  __int64 v1; // rcx
  CUICommandObject *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)v1 = &CUICommandObject::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *(_QWORD *)(v1 + 32) = 1LL;
  *(_QWORD *)(v1 + 24) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_DWORD *)(v1 + 48) = 0;
  result = (CUICommandObject *)v1;
  *(_DWORD *)(v1 + 52) = 1;
  return result;
}
