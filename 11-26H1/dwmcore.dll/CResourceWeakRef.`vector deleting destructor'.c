/*
 * XREFs of ??_ECResourceWeakRef@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAXXZ
 */

CResourceWeakRef *__fastcall CResourceWeakRef::`vector deleting destructor'(CResourceWeakRef *this, char a2)
{
  std::vector<CDataSourceReader *>::_Tidy((__int64)this + 72);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
