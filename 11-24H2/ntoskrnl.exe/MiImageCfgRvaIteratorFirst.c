/*
 * XREFs of MiImageCfgRvaIteratorFirst
 * Callers:
 *     <none>
 * Callees:
 *     MiImageCfgRvaIteratorNext
 */

__int64 __fastcall MiImageCfgRvaIteratorFirst(__int64 a1, __int64 a2, int *a3)
{
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 80);
  return MiImageCfgRvaIteratorNext((_DWORD *)a1, (unsigned int **)a2, a3);
}
