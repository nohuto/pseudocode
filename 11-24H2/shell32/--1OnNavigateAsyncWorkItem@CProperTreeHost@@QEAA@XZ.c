/*
 * XREFs of ??1OnNavigateAsyncWorkItem@CProperTreeHost@@QEAA@XZ @ 0x1802126F0
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@UOnNavigateAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ @ 0x1802296B0 (-_Destroy@-$_Ref_count_obj2@UOnNavigateAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CProperTreeHost::OnNavigateAsyncWorkItem::~OnNavigateAsyncWorkItem(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 4);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 3);
}
