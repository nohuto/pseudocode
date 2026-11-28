/*
 * XREFs of CCscWorkOfflineOnlineCommand_CreateInstance @ 0x1802B1850
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x1801422D0 (-Release@CCommandStateBase@@UEAAKXZ.c)
 *     ??0CUICommandObject@@QEAA@XZ @ 0x1802A2628 (--0CUICommandObject@@QEAA@XZ.c)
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
