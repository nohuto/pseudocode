/*
 * XREFs of ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x18014FA4C
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014F320 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x18014F890 (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(_QWORD *a1, int a2)
{
  _QWORD *v2; // r8
  int v3; // edx
  int v4; // edx
  __int128 v5; // xmm0
  __int64 v7; // rax

  v2 = a1;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          *a1 = &Src;
          v7 = std::_WChar_traits<wchar_t>::length((__int64)&Src);
          v2[1] = v7;
          return v2;
        }
        v5 = *(_OWORD *)&off_180394500;
      }
      else
      {
        v5 = *(_OWORD *)&off_180394510;
      }
    }
    else
    {
      v5 = *(_OWORD *)&off_180394530;
    }
  }
  else
  {
    v5 = *(_OWORD *)&off_180394520;
  }
  *(_OWORD *)a1 = v5;
  return v2;
}
