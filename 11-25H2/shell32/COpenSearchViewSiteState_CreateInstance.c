/*
 * XREFs of COpenSearchViewSiteState_CreateInstance @ 0x1802B1AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CCommandStateBase@@QEAA@XZ @ 0x18006D8EC (--0CCommandStateBase@@QEAA@XZ.c)
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x1801422D0 (-Release@CCommandStateBase@@UEAAKXZ.c)
 */

__int64 __fastcall COpenSearchViewSiteState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x38uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    CCommandStateBase::CCommandStateBase((CCommandStateBase *)v5);
    v6[2] = &COpenSearchViewSiteState::`vftable'{for `IExplorerCommandState'};
    *v6 = &CPlayCommandState::`vftable'{for `CObjectWithSite'};
    v6[3] = &CPlayCommandState::`vftable'{for `IInitializeCommand'};
    v7 = QISearch(v6, &`CSyncCommandState::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release((CCommandStateBase *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
