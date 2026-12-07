/*
 * XREFs of ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z
 * Callees:
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrowserProgressAggregator::Inform(CBrowserProgressAggregator *this, struct IInfoBarMessage *a2)
{
  BOOL v4; // eax
  signed int appended; // ebx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_QWORD *)this + 18)
    || (v4 = CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::Create((HDPA *)this + 18),
        appended = !v4 ? 0x80004005 : 0,
        v4) )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                 (HDPA *)this + 18,
                 a2);
    if ( appended >= 0 )
    {
      (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)a2 + 8LL))(a2);
      CBrowserProgressAggregator::_EnsureInfoBarsPosted(this);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)appended;
}
