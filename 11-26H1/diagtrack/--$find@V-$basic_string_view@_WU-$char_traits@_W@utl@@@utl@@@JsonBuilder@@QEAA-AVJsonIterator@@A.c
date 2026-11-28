/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1@Z @ 0x180141E70
 * Callers:
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1801416B4 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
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
  __int64 v8; // r11
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  __int64 v11; // rcx
  int v12; // r14d
  __int64 v13; // r9
  unsigned int i; // edx
  unsigned int *v15; // rdi
  __int64 v16; // r11
  _WORD *v17; // r9
  int v18; // esi
  __int64 v19; // r9
  unsigned int j; // edx
  unsigned int *v21; // r11
  __int64 v22; // r9
  _WORD *v23; // r8
  _OWORD *result; // rax
  __int128 v25; // [rsp+0h] [rbp-28h]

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
        for ( i = *(_DWORD *)(v11 + 4 * v13); ; i = *v15 )
        {
          v15 = (unsigned int *)(v11 + 4LL * i);
          if ( *((_BYTE *)v15 + 7) != 0xFD )
          {
            v16 = *(_QWORD *)(a4 + 8);
            if ( (v15[1] & 0xFFFFFFLL) == v16 )
              break;
          }
LABEL_13:
          if ( i == v12 )
            goto LABEL_16;
        }
        v17 = *(_WORD **)a4;
        while ( v16 )
        {
          if ( *(_WORD *)((char *)v17 + (_QWORD)v15 - *(_QWORD *)a4 + 12) != *v17 )
            goto LABEL_13;
          --v16;
          ++v17;
        }
        v10 = i;
      }
    }
LABEL_16:
    if ( v10 )
    {
      if ( *(_BYTE *)(v11 + 4LL * v10 + 7) >= 0xFEu )
      {
        v18 = *(_DWORD *)(v11 + 4LL * v10 + 8);
        v19 = v10 + ((2 * (*(_DWORD *)(v11 + 4LL * v10 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v19 != v18 )
        {
          for ( j = *(_DWORD *)(v11 + 4 * v19); ; j = *v21 )
          {
            v21 = (unsigned int *)(v11 + 4LL * j);
            if ( *((_BYTE *)v21 + 7) != 0xFD )
            {
              v22 = *(_QWORD *)(a5 + 8);
              if ( (v21[1] & 0xFFFFFFLL) == v22 )
                break;
            }
LABEL_26:
            if ( j == v18 )
              goto LABEL_29;
          }
          v23 = *(_WORD **)a5;
          while ( v22 )
          {
            if ( *(_WORD *)((char *)v23 + (_QWORD)v21 - *(_QWORD *)a5 + 12) != *v23 )
              goto LABEL_26;
            --v22;
            ++v23;
          }
          v9 = j;
        }
      }
LABEL_29:
      v10 = v9;
    }
  }
  result = a2;
  *(_QWORD *)&v25 = a1;
  DWORD2(v25) = v10;
  *a2 = v25;
  return result;
}
