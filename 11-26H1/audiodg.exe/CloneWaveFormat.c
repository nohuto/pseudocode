/*
 * XREFs of ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 * Callers:
 *     ?GetDevicePipeFormat@CAudioDeviceGraph@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFormat@CAudioDeviceGraph@@UEAAJ_KPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFormatRemote@CAPOWrapperSrv@@UEAAJIPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFrameFormat@?$CCrossProcessBaseEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFrameFormat@?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFrameFormat@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFrameFormat@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFrameFormat@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFrameFormat@CAudioEndpoint_Dsp@@EEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFrameFormat@CBridgeSourceEndpoint@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetInputFormat@CSubmixImpl@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetPreferredInputFormat@CAPOWrapperSrv@@UEAAJPEAUtWAVEFORMATEX@@PEAPEAU2@@Z
 *     ?GetPreferredOutputFormat@CAPOWrapperSrv@@UEAAJPEAUtWAVEFORMATEX@@PEAPEAU2@@Z
 *     ?Initialize@CFormatConverterPipe@@QEAAJPEAUIDeviceGraphObjectCache@@PEBUtWAVEFORMATEX@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@@Z
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 *     ?IsAudioFormatSupportedRemote@CAPOWrapperSrv@@UEAAJW4__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0001@@PEBUtWAVEFORMATEX@@1PEAPEAU3@@Z
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 *     ?RuntimeClassInitialize@CAudioEndpoint_Dsp@@QEAAJPEAUIUnknown@@PEBGPEAUtWAVEFORMATEX@@_J@Z
 *     ?RuntimeClassInitialize@CBridgeSourceEndpoint@@QEAAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAUIUnknown@@@Z
 *     ?RuntimeClassInitialize@CBridgeToApoAuxInput@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUIAudioMediaType@@I@Z
 * Callees:
 *     memcpy_0
 */

__int64 __fastcall CloneWaveFormat(const struct tWAVEFORMATEX *Src, struct tWAVEFORMATEX **a2)
{
  __int64 cbSize; // rbp
  struct tWAVEFORMATEX *v5; // rax
  struct tWAVEFORMATEX *v6; // rbx
  __int64 result; // rax

  cbSize = Src->cbSize;
  v5 = (struct tWAVEFORMATEX *)CoTaskMemAlloc(cbSize + 18);
  v6 = v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, cbSize + 18);
    result = 0LL;
  }
  else
  {
    result = 2147942414LL;
  }
  *a2 = v6;
  return result;
}
