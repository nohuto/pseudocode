/*
 * XREFs of FlGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllGlobalParameters(__int64 *a1)
{
  __int64 v1; // r10
  int v3; // ecx
  __int64 v4; // rdx
  int v5; // ecx
  __int64 v7; // r9
  _WORD *v8; // r9

  v1 = *a1;
  v3 = *((_DWORD *)a1 + 8);
  v4 = 0LL;
  if ( v3 && (v5 = v3 - 1) != 0 )
  {
    if ( v5 == 1 )
    {
      return 2147483674LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v7 = a1[7];
    if ( v7 )
    {
      *(_DWORD *)v7 = *(_DWORD *)(*(_QWORD *)(v1 + 40) + 456LL);
      *(_BYTE *)(v7 + 4) = *(_BYTE *)(*(_QWORD *)(v1 + 40) + 376LL);
      *((_DWORD *)a1 + 16) = 8;
    }
    v8 = (_WORD *)a1[5];
    if ( v8 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v1 + 40) + 624LL) )
      {
        do
        {
          *((_BYTE *)v8 + v4) = *(_BYTE *)(*(_QWORD *)(v1 + 40) + v4 + 640);
          ++v4;
        }
        while ( v4 < 2 );
      }
      else
      {
        *v8 = 0;
      }
      *((_DWORD *)a1 + 12) = 2;
    }
    return 0LL;
  }
}
