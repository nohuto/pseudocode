/*
 * XREFs of TlShimpPurgeLayerCache @ 0x14003F88C
 * Callers:
 *     TlShimPurgeLayerCache @ 0x14003EA04 (TlShimPurgeLayerCache.c)
 *     TlShimPurgeAllLayerCache @ 0x14003F750 (TlShimPurgeAllLayerCache.c)
 *     TlShimCacheMatchedFilterList @ 0x1400DED14 (TlShimCacheMatchedFilterList.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TlShimpPurgeLayerCache(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rcx

  result = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 != a2 )
  {
    if ( *(_QWORD *)(a1 + 344) == a2 )
    {
      *(_QWORD *)(a1 + 344) = result;
      v3 = *(_QWORD **)a2;
      if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
      {
        result = *(_QWORD **)(a2 + 8);
        if ( *result == a2 )
        {
          *result = v3;
          v3[1] = result;
          goto LABEL_3;
        }
      }
    }
    else if ( result[1] == a2 )
    {
      v4 = *(_QWORD **)(a2 + 8);
      if ( *v4 == a2 )
      {
        *v4 = result;
        result[1] = v4;
        goto LABEL_3;
      }
    }
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 344) = 0LL;
LABEL_3:
  *(_BYTE *)(a2 + 56) = 1;
  return result;
}
