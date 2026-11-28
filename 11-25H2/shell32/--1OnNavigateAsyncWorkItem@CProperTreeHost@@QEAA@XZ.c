/*
 * XREFs of ??1OnNavigateAsyncWorkItem@CProperTreeHost@@QEAA@XZ @ 0x180211030
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@UOnNavigateAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ @ 0x180226330 (-_Destroy@-$_Ref_count_obj2@UOnNavigateAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CProperTreeHost::OnNavigateAsyncWorkItem::~OnNavigateAsyncWorkItem(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 4);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 3);
}
