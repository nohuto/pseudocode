/*
 * XREFs of ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 *     _COpenWithExplorerCommandEnumerator::_EnsureInitialized_::_1_::dtor$0
 * Callees:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 */

__int64 __fastcall ATL::CComPtr<CSimpleTaskItem>::~CComPtr<CSimpleTaskItem>(CSimpleTaskItem **a1)
{
  CSimpleTaskItem *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CSimpleTaskItem::Release(v1);
  }
  return result;
}
