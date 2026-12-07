/*
 * XREFs of ?MoveNext@?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::MoveNext(
        __int64 *a1)
{
  __int64 v1; // rax

  v1 = *a1;
  ++*((_DWORD *)a1 + 8);
  return (*(__int64 (**)(void))(v1 + 56))();
}
