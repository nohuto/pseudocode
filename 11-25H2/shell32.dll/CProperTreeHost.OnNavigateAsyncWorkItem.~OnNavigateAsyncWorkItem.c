/*
 * XREFs of ??1OnNavigateAsyncWorkItem@CProperTreeHost@@QEAA@XZ
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@UOnNavigateAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 */

void __fastcall CProperTreeHost::OnNavigateAsyncWorkItem::~OnNavigateAsyncWorkItem(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 4);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 3);
}
