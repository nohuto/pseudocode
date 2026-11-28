/*
 * XREFs of re2::AddQ @ 0x180214D60
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180214E20 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::AddQ(__int64 a1, unsigned int a2)
{
  __int64 v2; // r10
  __int64 v3; // r11
  _QWORD *v5; // r11

  if ( a2 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( v2 )
    {
      if ( a2 < *(_DWORD *)(a1 + 24) )
      {
        v3 = 4LL * (int)a2;
        if ( *(_DWORD *)(v3 + *(_QWORD *)(a1 + 16)) < *(_DWORD *)a1 )
        {
          _mm_lfence();
          v2 = *(_QWORD *)(a1 + 32);
          if ( *(_DWORD *)(v2 + 4LL * *(int *)(v3 + *(_QWORD *)(a1 + 16))) == a2 )
            return 0;
        }
      }
      if ( v2 )
      {
        if ( a2 < *(_DWORD *)(a1 + 24) )
        {
          v5 = (_QWORD *)(a1 + 16);
          if ( *(_DWORD *)(4LL * (int)a2 + *(_QWORD *)(a1 + 16)) >= *(_DWORD *)a1
            || (_mm_lfence(),
                v5 = (_QWORD *)(a1 + 16),
                *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL * *(int *)(4LL * (int)a2 + *(_QWORD *)(a1 + 16))) != a2) )
          {
            *(_DWORD *)(*v5 + 4LL * (int)a2) = *(_DWORD *)a1;
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL * (int)(*(_DWORD *)a1)++) = a2;
          }
        }
      }
    }
  }
  return 1;
}
