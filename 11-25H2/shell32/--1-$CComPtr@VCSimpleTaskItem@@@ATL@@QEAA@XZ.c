/*
 * XREFs of ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ @ 0x1802A269C
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802273BC (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     _COpenWithExplorerCommandEnumerator::_EnsureInitialized_::_1_::dtor$0 @ 0x180602D1E (_COpenWithExplorerCommandEnumerator--_EnsureInitialized_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022B694 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CSimpleTaskItem>::~CComPtr<CSimpleTaskItem>(CSimpleTaskItem **a1)
{
  CSimpleTaskItem *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CSimpleTaskItem::Release(v1);
  return result;
}
