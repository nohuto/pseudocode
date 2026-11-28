/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1@Z @ 0x1800FF450
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF590 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7D4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall JsonBuilder::find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // rbx
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  __int64 v11; // rcx
  int v12; // ebp
  __int64 v13; // rax
  unsigned int i; // edx
  __int64 v15; // rdi
  _WORD *v16; // r9
  int v17; // esi
  __int64 v18; // rax
  unsigned int j; // edx
  __int64 v20; // rbx
  _WORD *v21; // r8
  _OWORD *result; // rax
  __int128 v23; // [rsp+0h] [rbp-28h]

  if ( *(__int64 **)a3 != a1 )
    __int2c();
  v8 = *(unsigned int *)(a3 + 8);
  v9 = 0;
  v10 = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v11 = *a1;
    if ( *(_BYTE *)(v11 + 4 * v8 + 7) >= 0xFEu )
    {
      v12 = *(_DWORD *)(v11 + 4 * v8 + 8);
      v13 = (unsigned int)v8 + ((2 * (*(_DWORD *)(v11 + 4 * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v13 != v12 )
      {
        for ( i = *(_DWORD *)(v11 + 4 * v13); ; i = *(_DWORD *)(v11 + 4LL * i) )
        {
          if ( *(_BYTE *)(v11 + 4LL * i + 7) != 0xFD )
          {
            v15 = *(_QWORD *)(a4 + 8);
            if ( (*(_DWORD *)(v11 + 4LL * i + 4) & 0xFFFFFFLL) == v15 )
              break;
          }
LABEL_12:
          if ( i == v12 )
            goto LABEL_16;
        }
        v16 = *(_WORD **)a4;
        while ( v15 )
        {
          if ( *(_WORD *)((char *)v16 + v11 + 12 + 4LL * i - *(_QWORD *)a4) != *v16 )
            goto LABEL_12;
          --v15;
          ++v16;
        }
        v10 = i;
      }
    }
LABEL_16:
    if ( v10 )
    {
      if ( *(_BYTE *)(v11 + 4LL * v10 + 7) >= 0xFEu )
      {
        v17 = *(_DWORD *)(v11 + 4LL * v10 + 8);
        v18 = v10 + ((2 * (*(_DWORD *)(v11 + 4LL * v10 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v18 != v17 )
        {
          for ( j = *(_DWORD *)(v11 + 4 * v18); ; j = *(_DWORD *)(v11 + 4LL * j) )
          {
            if ( *(_BYTE *)(v11 + 4LL * j + 7) != 0xFD )
            {
              v20 = *(_QWORD *)(a5 + 8);
              if ( (*(_DWORD *)(v11 + 4LL * j + 4) & 0xFFFFFFLL) == v20 )
                break;
            }
LABEL_25:
            if ( j == v17 )
              goto LABEL_29;
          }
          v21 = *(_WORD **)a5;
          while ( v20 )
          {
            if ( *(_WORD *)((char *)v21 + v11 + 12 + 4LL * j - *(_QWORD *)a5) != *v21 )
              goto LABEL_25;
            --v20;
            ++v21;
          }
          v9 = j;
        }
      }
LABEL_29:
      v10 = v9;
    }
  }
  result = a2;
  *(_QWORD *)&v23 = a1;
  DWORD2(v23) = v10;
  *a2 = v23;
  return result;
}
