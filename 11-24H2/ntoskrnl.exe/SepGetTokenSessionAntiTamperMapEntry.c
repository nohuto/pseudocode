/*
 * XREFs of SepGetTokenSessionAntiTamperMapEntry
 * Callers:
 *     SepDereferenceAntiTamperEntry
 *     SepSetTokenAntiTamperEntry
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall SepGetTokenSessionAntiTamperMapEntry(int a1, char a2, _QWORD *a3)
{
  __int64 **v4; // rax
  __int64 *i; // rcx
  char *v9; // rcx
  _QWORD *Pool2; // rax
  __int64 v11; // rdx
  __int64 v12; // r8

  *a3 = 0LL;
  v4 = (__int64 **)g_SessionAntiTamperMap;
  if ( g_SessionAntiTamperMap )
  {
LABEL_5:
    for ( i = *v4; i != (__int64 *)v4; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 4) == a1 )
      {
        v9 = (char *)(i + 3);
LABEL_17:
        *a3 = v9;
        return 0LL;
      }
    }
    if ( !a2 )
    {
      return 3221226021LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'sLeS');
    if ( Pool2 )
    {
      v11 = g_SessionAntiTamperMap;
      v9 = (char *)(Pool2 + 3);
      Pool2[3] = 0LL;
      *((_BYTE *)Pool2 + 56) = 0;
      *((_DWORD *)Pool2 + 4) = a1;
      v12 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
      {
        __fastfail(3u);
      }
      *Pool2 = v12;
      Pool2[1] = v11;
      *(_QWORD *)(v12 + 8) = Pool2;
      *(_QWORD *)v11 = Pool2;
      goto LABEL_17;
    }
    return 3221225626LL;
  }
  if ( !a2 )
  {
    return 3221226021LL;
  }
  v4 = (__int64 **)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(g_SessionAntiTamperMap + 16), 'sLeS');
  g_SessionAntiTamperMap = (__int64)v4;
  if ( v4 )
  {
    v4[1] = (__int64 *)v4;
    *v4 = (__int64 *)v4;
    goto LABEL_5;
  }
  return 3221225626LL;
}
