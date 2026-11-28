/*
 * XREFs of NtfsCheckFileName @ 0x140157C20
 * Callers:
 *     NtfsCheckAttributeRecord @ 0x1401576B0 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckFileName(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int8 v5; // r10
  __int64 v6; // rdx

  if ( a3 < 0x44
    || (v5 = *(_BYTE *)(a2 + 64)) == 0
    || 2 * (unsigned __int64)*(unsigned __int8 *)(a2 + 64) > (unsigned __int64)(a3 - 68) + 2
    || (*(_BYTE *)(a2 + 65) & 2) != 0 && v5 > 0xCu )
  {
    if ( a4 )
      *a4 = 64;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 48);
    if ( (*(_DWORD *)(v6 + 200) & 0x200) == 0
      || (*(_QWORD *)a2 & 0xFFFFFFFFFFFFuLL) < *(__int64 *)(v6 + 32) >> *(_BYTE *)(a1 + 492) )
    {
      return 1;
    }
    if ( a4 )
    {
      *a4 = 0;
      return 0;
    }
  }
  return 0;
}
