/*
 * XREFs of Compute_nonsplit_overhead @ 0x18002D344
 * Callers:
 *     Allocate_time_for_endpoint @ 0x18002C9F8 (Allocate_time_for_endpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_nonsplit_overhead(__int64 a1)
{
  int v1; // r8d
  int v2; // eax
  unsigned int v3; // ecx
  __int64 result; // rax
  bool v5; // zf

  v1 = *(_DWORD *)(a1 + 8);
  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL);
  if ( (v1 & 0x60) == 0x40 )
  {
    if ( (v1 & 0x10) != 0 )
    {
      v3 = v2 + 38;
      result = (unsigned int)(v2 + 45);
    }
    else
    {
      v3 = v2 + 18;
      result = (unsigned int)(v2 + 25);
    }
    v5 = v1 << 28 >> 28 == 3;
  }
  else
  {
    if ( (v1 & 0x60) != 0x20 )
      return (unsigned int)(v2 + 117);
    v3 = v2 + 9;
    result = (unsigned int)(v2 + 13);
    v5 = (v1 & 0xF) == 3;
  }
  if ( v5 )
    return v3;
  return result;
}
