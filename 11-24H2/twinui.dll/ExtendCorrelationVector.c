/*
 * XREFs of ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall ExtendCorrelationVector(_QWORD *a1, const char *a2)
{
  HRESULT v3; // eax
  int v5; // [rsp+20h] [rbp-E0h]
  GUID v6; // [rsp+30h] [rbp-D0h] BYREF
  GUID pguid; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[136]; // [rsp+50h] [rbp-B0h] BYREF
  signed __int64 v9; // [rsp+D8h] [rbp-28h] BYREF
  char v10[144]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *(_QWORD *)&pguid.Data1 = a1;
  if ( a2 )
  {
    *(_QWORD *)&pguid.Data1 = TraceLoggingCorrelationVector::Extend(a2);
    TraceLoggingCorrelationVector::ToStringImpl(
      *(TraceLoggingCorrelationVector **)&pguid.Data1,
      _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&pguid.Data1 + 136LL), 0LL),
      v10);
    std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)&pguid);
  }
  else
  {
    pguid = 0LL;
    v3 = CoCreateGuid(&pguid);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        167LL,
        (__int64)"shellcommon\\internal\\shell\\inc\\CorrelationVectorStringUtils.h",
        (const char *)(unsigned int)v3,
        v5);
    }
    v6 = pguid;
    v8[130] = -127;
    TraceLoggingCorrelationVector::CreateCvFromGuid<16>((__int64)v8, (__int128 *)&v6);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v8,
      _InterlockedExchangeAdd64(&v9, 0LL),
      v10);
  }
  std::string::string(a1, v10);
  return a1;
}
