/*
 * XREFs of ?ConvertDbToEngineVolume@@YAMM@Z
 * Callers:
 *     ??0CEndpointVolumeState@@QEAA@PEAUIVolumeProvider@@PEBG@Z
 *     ?GetPolicyVolumeForStreamClass@CStreamClassPolicyGainsWrapper@@QEAAJPEBGKHW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@AEAMAEA_J@Z
 *     ?OnScreenReaderStateChanged@CApplicationManager@@QEAAJPEAVCProcess@@HH@Z
 *     ?TsSessionIdScreenReaderStateChanged@@YAJKKHMPEAH@Z
 * Callees:
 *     pow
 */

// local variable allocation has failed, the output may be wrong!
float __fastcall ConvertDbToEngineVolume(double a1)
{
  if ( _mm_cvtsi128_si32(*(__m128i *)&a1) == -8388608 )
  {
    return 0.0;
  }
  else
  {
    return pow(10.0, *(float *)&a1 / 20.0);
  }
}
