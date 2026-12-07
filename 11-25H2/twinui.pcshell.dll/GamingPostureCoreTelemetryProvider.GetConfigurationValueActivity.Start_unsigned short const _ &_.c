/*
 * XREFs of ??$Start@AEAPEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG@Z
 * Callers:
 *     _anonymous_namespace_::GetConfigurationValue___int64_
 *     _anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 *     _anonymous_namespace_::GetConfigurationValue_unsigned___int64_
 *     _anonymous_namespace_::GetConfigurationValue_unsigned_long_
 * Callees:
 *     ??0?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXPEBG@Z
 */

// Hidden C++ exception states: #wind=1
GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *__fastcall GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
        GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"GetConfigurationValueActivity");
  *(_QWORD *)this = &GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::`vftable';
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::StartActivity(this, *a2);
  return this;
}
