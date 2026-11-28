/*
 * XREFs of RtlStringCchCatW @ 0x180117F4C
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCatW(_WORD *a1, __int64 a2, _WORD *a3)
{
  __int64 v3; // r10
  __int64 v5; // r9
  _WORD *v6; // rax
  unsigned int v7; // edx
  _WORD *v8; // rax
  _WORD *v9; // rcx

  v3 = 2147483646LL;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = a2;
    v6 = a1;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = v5 == 0 ? 0xC000000D : 0;
    if ( v5 )
    {
      v8 = &a1[(a2 - v5) & -(__int64)(v5 != 0)];
      do
      {
        if ( !v3 )
          break;
        if ( !*a3 )
          break;
        *v8++ = *a3++;
        --v3;
        --v5;
      }
      while ( v5 );
      v9 = v8 - 1;
      if ( v5 )
        v9 = v8;
      v7 = v5 == 0 ? 0x80000005 : 0;
      *v9 = 0;
    }
  }
  return v7;
}
