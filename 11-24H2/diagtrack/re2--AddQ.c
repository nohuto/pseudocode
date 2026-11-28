/*
 * XREFs of re2::AddQ @ 0x1801B0E90
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1801B0F30 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::AddQ(__int64 a1, unsigned int a2)
{
  __int64 v2; // r10

  if ( a2 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( v2 )
    {
      if ( a2 < *(_DWORD *)(a1 + 24) && *(_DWORD *)(4LL * (int)a2 + *(_QWORD *)(a1 + 16)) < *(_DWORD *)a1 )
      {
        _mm_lfence();
        v2 = *(_QWORD *)(a1 + 32);
        if ( *(_DWORD *)(v2 + 4LL * *(int *)(*(_QWORD *)(a1 + 16) + 4LL * (int)a2)) == a2 )
          return 0;
      }
      if ( v2 )
      {
        if ( a2 < *(_DWORD *)(a1 + 24) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (int)a2) >= *(_DWORD *)a1
            || (_mm_lfence(),
                *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL * *(int *)(*(_QWORD *)(a1 + 16) + 4LL * (int)a2)) != a2) )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (int)a2) = *(_DWORD *)a1;
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL * (int)(*(_DWORD *)a1)++) = a2;
          }
        }
      }
    }
  }
  return 1;
}
