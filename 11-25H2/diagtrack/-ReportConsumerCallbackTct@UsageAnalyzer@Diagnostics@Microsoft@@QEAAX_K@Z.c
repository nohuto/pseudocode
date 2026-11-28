/*
 * XREFs of ?ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180100754
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportConsumerCallbackTct(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        unsigned __int64 a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  double v8; // xmm1_8
  double v9; // xmm4_8
  double v10; // xmm3_8
  double v11; // xmm2_8
  double v12; // xmm0_8
  __int64 v13; // rax

  if ( a2 )
  {
    v2 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872));
    v5 = *((_QWORD *)this + 114);
    if ( a2 < v5 )
      v5 = a2;
    *((_QWORD *)this + 114) = v5;
    v6 = *((_QWORD *)this + 115);
    if ( v6 < a2 )
      v6 = a2;
    *((_QWORD *)this + 115) = v6;
    v7 = ++*((_QWORD *)this + 113);
    if ( (a2 & 0x8000000000000000uLL) != 0LL )
      v8 = (double)(int)(a2 & 1 | (a2 >> 1)) + (double)(int)(a2 & 1 | (a2 >> 1));
    else
      v8 = (double)(int)a2;
    v9 = *((double *)this + 116);
    v10 = v8 - v9;
    if ( v7 < 0 )
    {
      v13 = *((_QWORD *)this + 113) & 1LL | (*((_QWORD *)this + 113) >> 1);
      v11 = (double)(int)v13 + (double)(int)v13;
    }
    else
    {
      v11 = (double)(int)v7;
    }
    v12 = v10 / v11 + v9;
    *((double *)this + 116) = v12;
    *((double *)this + 117) = (v8 - v12) * v10 + *((double *)this + 117);
    _Mtx_unlock(v2);
  }
}
