/*
 * XREFs of ?EngDeletePaletteInternal@@YAHPEAVEPALOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 */

__int64 __fastcall EngDeletePaletteInternal(struct EPALOBJ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rdx

  v4 = *(_QWORD *)a1;
  result = 0LL;
  if ( *(_QWORD *)a1 )
  {
    v6 = *(unsigned int *)(v4 + 24);
    if ( (v6 & 0x100) == 0 )
    {
      LODWORD(v6) = v6 | 0x4000000;
      *(_DWORD *)(v4 + 24) = v6;
      XEPALOBJ::vUnrefPalette(a1, v6, v4, a4);
      return 1LL;
    }
  }
  return result;
}
