/*
 * XREFs of CheckAndPromoteAliasedObjects
 * Callers:
 *     Concat
 *     ConcatenateResTemplate
 * Callees:
 *     <none>
 */

char __fastcall CheckAndPromoteAliasedObjects(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r10
  __int64 v4; // r11
  __int64 i; // rdx
  __int16 *v6; // r9
  __int16 v7; // ax

  v3 = 0;
  v4 = 0LL;
  for ( i = 0LL; i != 2; ++i )
  {
    v6 = (__int16 *)(a1 + 40 * i);
    v7 = *v6;
    if ( (*v6 & 1) != 0 && *((_QWORD *)v6 + 1) == a3 )
    {
      if ( v3 )
      {
        *((_QWORD *)v6 + 1) = v4;
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
      }
      else
      {
        *((_QWORD *)v6 + 1) = 0LL;
        v3 = 1;
        *v6 = v7 & 0xFFFE;
        v4 = a1 + 40 * i;
      }
    }
  }
  return v3;
}
