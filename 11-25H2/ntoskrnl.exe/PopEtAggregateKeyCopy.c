/*
 * XREFs of PopEtAggregateKeyCopy
 * Callers:
 *     PopEtAggregateGet
 *     PopEtAggregateKeyCopyFromProcess
 * Callees:
 *     PopEtStringReference
 */

void __fastcall PopEtAggregateKeyCopy(__int64 *a1, _OWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  signed __int64 v4; // rax
  signed __int64 v5; // rtt

  *(_OWORD *)a1 = *a2;
  *((_OWORD *)a1 + 1) = a2[1];
  v2 = *a1;
  if ( *a1 && *(_WORD *)(v2 + 24) )
  {
    _m_prefetchw((const void *)(v2 + 16));
    v4 = *(_QWORD *)(v2 + 16);
    while ( (unsigned __int64)(v4 + 1) > 1 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 16), v4 + 1, v4);
      if ( v5 == v4 )
      {
        goto LABEL_3;
      }
    }
    if ( v4 )
    {
      __fastfail(0xEu);
    }
  }
LABEL_3:
  v3 = a1[1];
  if ( v3 )
  {
    PopEtStringReference(v3);
  }
}
