/*
 * XREFs of ??$Find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@0@Z @ 0x180132E4C
 * Callers:
 *     ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E3EB0 (-ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r11d
  unsigned int v7; // r10d
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // r8
  unsigned int i; // edx
  unsigned int *v12; // rbx
  __int64 v13; // r9
  _WORD *v14; // r8
  int v15; // edi
  __int64 v16; // r8
  unsigned int j; // edx
  unsigned int *v18; // r10
  __int64 v19; // r9
  _WORD *v20; // r8

  v4 = 0;
  v7 = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v8 = *a1;
    if ( *(_BYTE *)(v8 + 4LL * a2 + 7) >= 0xFEu )
    {
      v9 = *(_DWORD *)(v8 + 4LL * a2 + 8);
      v10 = a2 + ((2 * (*(_DWORD *)(v8 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v10 != v9 )
      {
        for ( i = *(_DWORD *)(v8 + 4 * v10); ; i = *v12 )
        {
          v12 = (unsigned int *)(v8 + 4LL * i);
          if ( *((_BYTE *)v12 + 7) != 0xFD )
          {
            v13 = *(_QWORD *)(a3 + 8);
            if ( (v12[1] & 0xFFFFFFLL) == v13 )
              break;
          }
LABEL_11:
          if ( i == v9 )
            goto LABEL_14;
        }
        v14 = *(_WORD **)a3;
        while ( v13 )
        {
          if ( *(_WORD *)((char *)v14 + (_QWORD)v12 - *(_QWORD *)a3 + 12) != *v14 )
            goto LABEL_11;
          --v13;
          ++v14;
        }
        v7 = i;
      }
    }
LABEL_14:
    if ( v7 )
    {
      if ( *(_BYTE *)(v8 + 4LL * v7 + 7) >= 0xFEu )
      {
        v15 = *(_DWORD *)(v8 + 4LL * v7 + 8);
        v16 = v7 + ((2 * (*(_DWORD *)(v8 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v16 != v15 )
        {
          for ( j = *(_DWORD *)(v8 + 4 * v16); ; j = *v18 )
          {
            v18 = (unsigned int *)(v8 + 4LL * j);
            if ( *((_BYTE *)v18 + 7) != 0xFD )
            {
              v19 = *(_QWORD *)(a4 + 8);
              if ( (v18[1] & 0xFFFFFFLL) == v19 )
                break;
            }
LABEL_24:
            if ( j == v15 )
              return v4;
          }
          v20 = *(_WORD **)a4;
          while ( v19 )
          {
            if ( *(_WORD *)((char *)v20 + (_QWORD)v18 - *(_QWORD *)a4 + 12) != *v20 )
              goto LABEL_24;
            --v19;
            ++v20;
          }
          return j;
        }
      }
      return v4;
    }
  }
  return v7;
}
