/*
 * XREFs of ??_E?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAAPEAXI@Z @ 0x1802B3B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAA@XZ @ 0x1802B31FC (--1-$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U-$IVectorView@PEAVUpdateFil.c)
 */

void *__fastcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::~CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
