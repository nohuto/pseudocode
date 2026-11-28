/*
 * XREFs of Fl48MapAddress @ 0x1401A3460
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pMapMulticastAddress @ 0x1401220F0 (Fl48pMapMulticastAddress.c)
 */

__int64 __fastcall Fl48MapAddress(__int64 *a1)
{
  int *v1; // rax
  __int64 v3; // rcx
  unsigned int v4; // r9d
  __int64 v5; // r8
  int v6; // edx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int *)a1[1];
  v3 = *a1;
  v4 = 1;
  v5 = *(_QWORD *)(v3 + 72);
  v8 = *v1;
  if ( (((*(_DWORD *)(v5 + 196) & 8) == 0) & (unsigned __int8)~*(_BYTE *)(v3 + 64)) != 0 )
  {
    a1[3] = *(_QWORD *)(v3 + 144);
    v6 = *(_DWORD *)(v5 + 312);
    if ( v6 == 9 || (unsigned int)(*(_DWORD *)(v5 + 312) - 18) < 2 )
      return 0LL;
    if ( (v8 & 0xF0) == 0xE0 )
      return Fl48pMapMulticastAddress((_BYTE *)a1[2], &v8, v5);
    if ( v8 == -1 && !v6 )
    {
      v4 = 0;
      *(DL_EUI48 *)a1[2] = eui48_broadcast;
    }
  }
  else
  {
    a1[3] = 0LL;
  }
  return v4;
}
