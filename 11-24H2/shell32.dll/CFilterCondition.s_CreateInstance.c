/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z
 *     ?SetCondition@CDefView@@UEAAJPEAUICondition@@@Z
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHCreateFilter@@YAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 *     CreateFilterConditionFromPropertyValue
 *     TextToFilterEx
 * Callees:
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Release@CFilterCondition@@UEAAKXZ
 */

__int64 __fastcall CFilterCondition::s_CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64),
        IID *riid,
        void **ppv)
{
  int v11; // edi
  _QWORD *v12; // rax
  void *v13; // rbx

  v11 = -2147024882;
  *ppv = 0LL;
  v12 = wil::details::heap_allocator::allocate(0x50uLL);
  v13 = v12;
  if ( v12 )
  {
    *((_DWORD *)v12 + 4) = 1;
    *v12 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    v12[1] = &CFilterCondition::`vftable'{for `IObjectCollection'};
    v12[9] = 0LL;
    if ( !a1 || !a5 || (v11 = CFilterCondition::_Initialize((__int64)v12, a1, a2, a3, a4, a5), v11 >= 0) )
    {
      v11 = QISearch(v13, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    }
    CFilterCondition::Release((CFilterCondition *)v13);
  }
  return (unsigned int)v11;
}
