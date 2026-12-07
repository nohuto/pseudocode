/*
 * XREFs of MiInitializeHotPatches
 * Callers:
 *     MiInitSystem
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeHotPatches(__int64 a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  *(_QWORD *)&qword_140E375F8 = 0LL;
  qword_140E37600 = 0LL;
  qword_140E375F0 = 0LL;
  qword_140E37608 = 0LL;
  qword_140E37610 = 0LL;
  v1 = (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 3496LL) + 4095) & 0xFFFFF000;
  dword_140E3762C = v1;
  if ( (v1 & 0x1FFF) != 0 )
  {
    return 0LL;
  }
  result = 1LL;
  dword_140E37630 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 3872LL);
  if ( v1 && ((MiFlags & 0x4000) != 0 || dword_140FC6260 == 1) )
  {
    dword_140E37634 |= 1u;
  }
  return result;
}
