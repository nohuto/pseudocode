/*
 * XREFs of ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x1801D558C
 * Callers:
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801D4704 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801E8830 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_K@Z @ 0x180134CBC (-_Buy_nonzero@-$vector@_KV-$allocator@_K@std@@@std@@AEAAX_K@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

__int64 *__fastcall std::vector<unsigned __int64>::vector<unsigned __int64>(
        __int64 *a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v4; // rbx
  _QWORD *v6; // rdi
  size_t v7; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = a2;
  a1[2] = 0LL;
  if ( a2 )
  {
    std::vector<unsigned __int64>::_Buy_nonzero(a1, a2);
    v6 = (_QWORD *)*a1;
    if ( *a3 )
    {
      do
      {
        *v6++ = *a3;
        --v4;
      }
      while ( v4 );
    }
    else
    {
      v7 = 8 * v4;
      memset_0((void *)*a1, 0, v7);
      v6 = (_QWORD *)((char *)v6 + v7);
    }
    a1[1] = (__int64)v6;
  }
  return a1;
}
