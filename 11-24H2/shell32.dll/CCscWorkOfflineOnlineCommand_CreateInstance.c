/*
 * XREFs of CCscWorkOfflineOnlineCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CUICommandObject@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCommandStateBase@@UEAAKXZ
 */

__int64 __fastcall CCscWorkOfflineOnlineCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CUICommandObject *v6; // rax
  CUICommandObject *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUICommandObject *)operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    CUICommandObject::CUICommandObject(v6);
    *((_DWORD *)v7 + 16) = -1;
    *((_DWORD *)v7 + 17) = 0;
    *((_DWORD *)v7 + 18) = 0;
    *((_QWORD *)v7 + 2) = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `IUICommand2'};
    *(_QWORD *)v7 = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v7 + 7) = &CCscUiCmdObj_WorkOfflineOnline::`vftable';
    v5 = QISearch(v7, &`CCscUiCmdObj_WorkOfflineOnline::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release(v7);
  }
  return v5;
}
