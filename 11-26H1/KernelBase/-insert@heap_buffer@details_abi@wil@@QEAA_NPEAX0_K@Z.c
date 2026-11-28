/*
 * XREFs of ?insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z @ 0x18013B010
 * Callers:
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x18013B0A8 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x18013B348 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180077998 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180077B14 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

char __fastcall wil::details_abi::heap_buffer::insert(
        wil::details_abi::heap_buffer *this,
        char *a2,
        void *a3,
        rsize_t a4)
{
  char result; // al
  __int64 v9; // r14
  __int64 v10; // r9
  char *v11; // rbx
  __int64 v12; // rdx

  if ( !a2 )
    return wil::details_abi::heap_buffer::push_back(this, a3, a4);
  v9 = *(_QWORD *)this;
  result = wil::details_abi::heap_buffer::ensure(this, a4);
  if ( result )
  {
    v10 = *((_QWORD *)this + 1);
    v11 = &a2[*(_QWORD *)this - v9];
    v12 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 1) = v10 + a4;
    memmove_s(&v11[a4], v12 - (_QWORD)&v11[a4], v11, v10 - (_QWORD)v11);
    memcpy_s(v11, *((_QWORD *)this + 2) - (_QWORD)v11, a3, a4);
    return 1;
  }
  return result;
}
