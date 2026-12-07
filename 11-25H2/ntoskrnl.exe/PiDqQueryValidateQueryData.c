/*
 * XREFs of PiDqQueryValidateQueryData
 * Callers:
 *     PiDqIrpQueryCreate
 * Callees:
 *     _PnpValidatePropertyData
 *     PiDqGetPnpObjectType
 *     PnpValidateMultiSz
 *     ValidFilter
 */

__int64 __fastcall PiDqQueryValidateQueryData(__int64 a1)
{
  unsigned int v2; // ebp
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // r8d
  unsigned int i; // ecx
  _DWORD *v7; // rdx
  unsigned int v8; // ecx
  _DWORD *v9; // rsi
  __int64 j; // rdi

  v2 = -1073741811;
  if ( a1
    && (unsigned int)PiDqGetPnpObjectType(*(_DWORD *)(a1 + 16))
    && ((*(_DWORD *)(a1 + 40) & 2) == 0 || !*(_DWORD *)(a1 + 64)) )
  {
    if ( *(_DWORD *)(a1 + 20) == 1 )
    {
      if ( !*(_QWORD *)(a1 + 24) )
      {
        return v2;
      }
    }
    else if ( *(_DWORD *)(a1 + 20) == 2 && (int)PnpValidateMultiSz(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 24)) < 0 )
    {
      return v2;
    }
    v3 = *(_DWORD *)(a1 + 40);
    if ( (v3 & 0xFFFFFFF8) != 0 )
    {
      return v2;
    }
    if ( (v3 & 4) != 0 )
    {
      if ( (int)PnpValidateMultiSz(*(_QWORD *)(a1 + 56), *(unsigned int *)(a1 + 48)) < 0 )
      {
        return v2;
      }
    }
    else if ( *(_QWORD *)(a1 + 56) || *(_DWORD *)(a1 + 48) )
    {
      return v2;
    }
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 || !*(_DWORD *)(a1 + 64) )
    {
      v5 = *(_DWORD *)(a1 + 64);
      if ( v5 || !v4 )
      {
        for ( i = 0; i < v5; ++i )
        {
          if ( *(_QWORD *)(32LL * i + v4 + 24) )
          {
            return v2;
          }
        }
        v7 = *(_DWORD **)(a1 + 88);
        if ( v7 || !*(_DWORD *)(a1 + 80) )
        {
          v8 = *(_DWORD *)(a1 + 80);
          if ( (v8 || !v7) && (!v7 || (unsigned int)ValidFilter(v8, v7)) )
          {
            v9 = (_DWORD *)(a1 + 96);
            if ( *(_QWORD *)(a1 + 104) )
            {
              if ( !*(_DWORD *)(a1 + 96) )
              {
                return v2;
              }
            }
            else if ( *v9 )
            {
              return v2;
            }
            for ( j = 0LL; (unsigned int)j < *v9; j = (unsigned int)(j + 1) )
            {
              if ( (int)PnpValidatePropertyData(
                          *(char **)(*(_QWORD *)(a1 + 104) + 40 * j + 32),
                          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 40 * j + 24),
                          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 40 * j + 20)) < 0 )
              {
                return v2;
              }
            }
            return 0;
          }
        }
      }
    }
  }
  return v2;
}
