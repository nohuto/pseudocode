/*
 * XREFs of ?RemoveAll@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAXXZ
 * Callers:
 *     ??1CFilterEffect@@MEAA@XZ
 *     ??1MCCollections@@QEAA@XZ
 *     ?EmptyFilterInputMap@CFilterEffect@@AEAAXXZ
 *     ?RemoveRange@?$CMap@IPEAVInternalFilterInput@@V?$CMapEqualHelper@IPEAVInternalFilterInput@@@@@@QEAAHHH@Z
 *     ?RemoveRange@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAHHH@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::RemoveAll(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    operator delete(v3);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = 0;
}
