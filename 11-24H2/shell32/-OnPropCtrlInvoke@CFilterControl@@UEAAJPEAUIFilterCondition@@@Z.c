/*
 * XREFs of ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x1804377F0
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x1804375B0 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x180437750 (-OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?_UncheckAllFilters@CFilterControl@@AEAAXXZ @ 0x180439288 (-_UncheckAllFilters@CFilterControl@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::OnPropCtrlInvoke(CFilterControl *this, struct IFilterCondition *a2)
{
  int v2; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v2 = 0;
  if ( a2 )
  {
    CFilterControl::_UncheckAllFilters((CFilterControl *)((char *)this - 8));
    if ( IsEqualGUID((const GUID *)((char *)this + 72), &CLSID_DocPropCalendarControl) )
    {
      v5 = *((_QWORD *)this + 7);
      *((_DWORD *)this + 35) = 1;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v5 + 88LL))(
        v5,
        0LL,
        0LL,
        0xFFFFFFFFLL,
        1);
      *((_DWORD *)this + 35) = 0;
    }
  }
  if ( *((_DWORD *)this + 38) || a2 )
    v2 = 1;
  v6 = *((_QWORD *)this + 6);
  v7 = *((unsigned int *)this + 9);
  *((_DWORD *)this + 39) = v2;
  return (*(__int64 (__fastcall **)(__int64, __int64, char *, struct IFilterCondition *))(*(_QWORD *)v6 + 24LL))(
           v6,
           v7,
           (char *)this + 104,
           a2);
}
