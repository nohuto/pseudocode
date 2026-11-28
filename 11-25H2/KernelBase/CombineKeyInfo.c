/*
 * XREFs of CombineKeyInfo @ 0x180109FA4
 * Callers:
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483C0 (BaseRegQueryInfoKeyOldInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CombineKeyInfo(_DWORD *a1, _DWORD *a2, int a3, int a4, int a5)
{
  unsigned int v5; // eax
  unsigned int v6; // eax
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax

  if ( a3 == 4 )
  {
    a1[3] = a4;
    a1[5] = a5;
    v5 = a2[4];
    if ( v5 > a1[4] )
      a1[4] = v5;
    v6 = a2[6];
    if ( v6 > a1[6] )
      a1[6] = v6;
    result = (unsigned int)a2[7];
    if ( (unsigned int)result > a1[7] )
      a1[7] = result;
  }
  else
  {
    a1[5] = a4;
    a1[8] = a5;
    v8 = a2[6];
    if ( v8 > a1[6] )
      a1[6] = v8;
    v9 = a2[7];
    if ( v9 > a1[7] )
      a1[7] = v9;
    v10 = a2[9];
    if ( v10 > a1[9] )
      a1[9] = v10;
    result = (unsigned int)a2[10];
    if ( (unsigned int)result > a1[10] )
      a1[10] = result;
  }
  return result;
}
