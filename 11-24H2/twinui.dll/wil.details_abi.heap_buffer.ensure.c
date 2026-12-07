/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     memcpy_s
 */

char __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  char *v6; // rax
  char v7; // si
  char *v8; // r14
  rsize_t v9; // r15
  void *v10; // rdx
  DirectUI *v11; // rcx
  char v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2;
  v4 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this >= v4 )
  {
    if ( a2 < 2 * v4 )
    {
      v3 = 2 * v4;
    }
    if ( v4 < v3 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v13);
      v5 = (v3 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
      v6 = (char *)wil::details::ProcessHeapAlloc(0, v5);
      v7 = 0;
      v8 = v6;
      if ( !v6 )
      {
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
        return v7;
      }
      v9 = *((_QWORD *)this + 1) - *(_QWORD *)this;
      memcpy_s(v6, v5, *(const void *const *)this, v9);
      v11 = (DirectUI *)*((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v8;
      if ( v11 )
      {
        DirectUI::HFree(v11, v10);
      }
      *(_QWORD *)this = v8;
      *((_QWORD *)this + 1) = &v8[v9];
      *((_QWORD *)this + 2) = &v8[v5];
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
    }
    return 1;
  }
  return 1;
}
