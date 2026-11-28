/*
 * XREFs of ?GetMany@?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@PEAI@Z @ 0x1802B6530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 40) + 72LL))(
             *(_QWORD *)(a1 + 40),
             *(unsigned int *)(a1 + 32),
             a2,
             a3,
             a4);
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 32) += *a4;
  return result;
}
