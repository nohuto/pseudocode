/*
 * XREFs of ?CompleteConstruction@CPerEndpointVolumeAudioSession@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetBuffer@CAudioEndpointId@@QEAAPEBGXZ
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 *     WPP_SF_
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::CompleteConstruction(const void **this)
{
  const unsigned __int16 *Buffer; // rax
  int EndpointCharacteristicsDescriptor; // ebx
  struct _GUID v5; // [rsp+20h] [rbp-38h] BYREF
  EffectPack *v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF

  pv = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids);
  }
  *(_OWORD *)v6 = 0LL;
  v7 = 0LL;
  Buffer = CAudioEndpointId::GetBuffer(this + 81);
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        Buffer,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)v6);
  if ( EndpointCharacteristicsDescriptor < 0
    || (v5 = GUID_00000000_0000_0000_0000_000000000000,
        EndpointCharacteristicsDescriptor = EffectPack::GetMixFormat(
                                              v6[1],
                                              eHostProcessConnector,
                                              &v5,
                                              (struct tWAVEFORMATEX **)&pv),
        EndpointCharacteristicsDescriptor < 0)
    || (EndpointCharacteristicsDescriptor = CPerEndpointVolumeAudioSession::GetVolumeStrip(
                                              (CPerEndpointVolumeAudioSession *)this,
                                              0LL),
        EndpointCharacteristicsDescriptor < 0) )
  {
    AudSrvTraceLoggingErrorHelper(
      "CPerEndpointVolumeAudioSession::CompleteConstruction",
      2008,
      EndpointCharacteristicsDescriptor);
  }
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v6);
  CoTaskMemFree(pv);
  return (unsigned int)EndpointCharacteristicsDescriptor;
}
