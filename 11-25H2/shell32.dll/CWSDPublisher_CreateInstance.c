/*
 * XREFs of CWSDPublisher_CreateInstance
 * Callers:
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CWSDPublisher@@QEAAJXZ
 *     ?Release@CWSDPublisher@@UEAAKXZ
 *     WPP_SF_d
 */

__int64 __fastcall CWSDPublisher_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x480uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = &CWSDPublisher::`vftable'{for `IPublishSharedItems'};
    v6[138] = 0LL;
    v6[1] = &CWSDPublisher::`vftable'{for `IObjectProvider'};
    v6[2] = &CWSDPublisher::`vftable'{for `IResolvableObject'};
    v6[3] = &CWSDPublisher::`vftable'{for `ILocalPublishedMessages'};
    v6[4] = &CWSDPublisher::`vftable'{for `IPublishedMessageUpdater'};
    v6[139] = 0LL;
    v6[140] = 0LL;
    v6[141] = 0LL;
    v6[142] = 0LL;
    v6[143] = 0LL;
    *((_WORD *)v6 + 22) = 0;
    *((_WORD *)v6 + 279) = 0;
    *((_WORD *)v6 + 536) = 0;
    v5 = CWSDPublisher::Initialize((CWSDPublisher *)v6);
    if ( v5 >= 0 )
    {
      v5 = QISearch(v7, &`CWSDPublisher::QueryInterface'::`2'::qit, a2, a3);
    }
    CWSDPublisher::Release((CWSDPublisher *)v7);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control[2].Logger,
      0x1Cu,
      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
      -2147024882);
  }
  return (unsigned int)v5;
}
