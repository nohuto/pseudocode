/*
 * XREFs of ??$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z @ 0x1800B1F50
 * Callers:
 *     ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800B1CF0 (-Input@-$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x1800B1E30 (--$shuffle@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U_GUID@@@std@@@std@@@std@@V-$line.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BBDD0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800BC618 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010AF84 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x18028F3C8 (-Input@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Next_linear_congruential_value<unsigned int,48271,0,2147483647>(unsigned int a1)
{
  unsigned __int64 v1; // rcx
  __int64 result; // rax

  v1 = ((48271 * (unsigned __int64)a1) >> 31) + ((48271LL * a1) & 0x7FFFFFFF);
  result = (unsigned int)(v1 - 0x7FFFFFFF);
  if ( v1 < 0x7FFFFFFF )
    return (unsigned int)v1;
  return result;
}
