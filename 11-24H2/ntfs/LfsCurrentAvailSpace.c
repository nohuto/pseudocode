/*
 * XREFs of LfsCurrentAvailSpace @ 0x14023AC00
 * Callers:
 *     LfsFindFirstIo @ 0x140247998 (LfsFindFirstIo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsCurrentAvailSpace(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  unsigned int v5; // ecx
  __int64 v6; // rcx

  *a3 = 0;
  *a2 = *(_QWORD *)(a1 + 400);
  v3 = *(_QWORD *)(a1 + 144);
  if ( v3 == a1 + 144 )
  {
    result = *(unsigned int *)(a1 + 428);
    if ( (result & 0x10) != 0 && (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72)) != 0 )
    {
      v6 = (unsigned int)(*(_DWORD *)(a1 + 40) - (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72)));
      *a3 = v6;
      *a2 += v6;
    }
  }
  else
  {
    result = *(unsigned int *)(v3 + 84);
    if ( (result & 0xC) != 0 )
    {
      result = (unsigned int)(*(_DWORD *)(a1 + 44) & *(_DWORD *)(v3 + 40));
      if ( (*(_DWORD *)(a1 + 44) & *(_DWORD *)(v3 + 40)) != 0 )
      {
        v5 = *(_DWORD *)(a1 + 40) - result;
        result = v5;
        *a3 = v5;
        *a2 += v5;
      }
    }
  }
  return result;
}
