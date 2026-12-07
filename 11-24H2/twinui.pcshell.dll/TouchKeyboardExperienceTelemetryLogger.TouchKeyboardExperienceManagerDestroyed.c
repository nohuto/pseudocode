/*
 * XREFs of ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 * Callers:
 *     _lambda_003eaa7d1f4254f3eb0f677107ec8fe2_::operator()
 *     _lambda_1382c22b963dc12f78e9353ec6e62210_::operator()
 *     _lambda_1d844c1b294b67527443dac0186bd23e_::operator()
 *     _lambda_2cc0e693be6ac7cae32d359bf2f130e5_::operator()
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()
 *     _lambda_5ab2eb2a95bd9e41336b07b651203324_::operator()
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::operator()
 *     _lambda_761651535c728f4384c92fdde2969568_::operator()
 *     _lambda_7d973a0944c6a2a3a58eb8b693345d7d_::operator()
 *     _lambda_a633ee89d8cf9a236f931c9a8239c1eb_::operator()
 *     _lambda_a8f221a66139164716cdabf9a2f40f47_::operator()
 *     _lambda_ad4061d7950439cdef589e0141919a69_::operator()
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 *     _lambda_ccd8414836f968572daf28a0695f9141_::operator()
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 *     _lambda_ce6b9c345a3d36a68aa82068d567a37e_::operator()
 *     _lambda_da46c47a5a97b993d62186496e0c73cd_::operator()
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed(void)
{
  const struct _tlgProvider_t *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v0 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( tlgKeywordOn((__int64)v0, 0x400000000000LL) )
    {
      v3 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v1,
        byte_18086B75F,
        0LL,
        v2,
        (__int64)&v3);
    }
  }
}
