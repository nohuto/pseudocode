/*
 * XREFs of ?GetFixedBTAudio_StreamContextFromFlowAndProcessingMode@CBtAudioResourceManager@@EEAA?AW4BTAudio_StreamContext@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@U_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0
 */

__int64 __fastcall CBtAudioResourceManager::GetFixedBTAudio_StreamContextFromFlowAndProcessingMode(
        __int64 a1,
        int a2,
        const void *a3)
{
  __int64 result; // rax
  bool v5; // zf

  if ( a2 == 1 )
  {
    return 2LL;
  }
  if ( !memcmp_0(a3, &xmmword_1801A0230, 0x10uLL) )
  {
    return 4LL;
  }
  v5 = memcmp_0(a3, &xmmword_1801A0240, 0x10uLL) == 0;
  result = 1LL;
  if ( v5 )
  {
    return 2LL;
  }
  return result;
}
