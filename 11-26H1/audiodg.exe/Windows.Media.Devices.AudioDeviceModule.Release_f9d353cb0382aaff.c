/*
 * XREFs of ?Release@AudioDeviceModule@Devices@Media@Windows@@UEAAKXZ
 * Callers:
 *     ?Release@AudioDeviceModule@Devices@Media@Windows@@W7EAAKXZ
 *     ?Release@AudioDeviceModule@Devices@Media@Windows@@WBA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAudioDeviceModule@Devices@Media@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Windows::Media::Devices::AudioDeviceModule::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Media::Devices::IAudioDeviceModule,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
