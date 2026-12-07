/*
 * XREFs of Fl68MapAddress
 * Callers:
 *     <none>
 * Callees:
 *     Fl68pMapMulticastAddress
 */

__int64 __fastcall Fl68MapAddress(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _BYTE *v4; // rdx

  v2 = *a1;
  v3 = *(_QWORD *)(v2 + 72);
  if ( (((*(_DWORD *)(v3 + 196) & 8) == 0) & (unsigned __int8)~*(_BYTE *)(v2 + 64)) != 0 )
  {
    a1[3] = *(_QWORD *)(v2 + 144);
    if ( *(_DWORD *)(v3 + 312) == 9 || (unsigned int)(*(_DWORD *)(v3 + 312) - 18) < 2 )
    {
      return 0LL;
    }
    v4 = (_BYTE *)a1[1];
    if ( *v4 == 0xFF )
    {
      return Fl68pMapMulticastAddress((_BYTE *)a1[2], v4, v3);
    }
  }
  else
  {
    a1[3] = 0LL;
  }
  return 1LL;
}
