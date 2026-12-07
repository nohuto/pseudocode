/*
 * XREFs of ?ReloadProperties@SpatialAudioDevicePropertyReader@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?AllocatePositionTable@SpatialAudioDevicePropertyReader@@AEAAJXZ
 *     ?CleanUp@SpatialAudioDevicePropertyReader@@AEAAXXZ
 *     ?GetMaxDynamicObjectCountPC@SpatialAudio@@YAGAEBU_GUID@@@Z
 *     ?GetStaticMaskPC@SpatialAudio@@YA?AW4AudioObjectType@@AEBU_GUID@@@Z
 *     ?LoadDeviceProperties@SpatialAudioDevicePropertyReader@@AEAAJPEAH@Z
 *     ?LoadDeviceSettings@SpatialAudioDevicePropertyReader@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SpatialAudioDevicePropertyReader::ReloadProperties(SpatialAudioDevicePropertyReader *this)
{
  int DeviceSettings; // eax
  const struct _GUID *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int8 *v7; // rdx
  const struct _GUID *v8; // rdx
  SpatialAudio *v9; // rcx
  __int16 MaxDynamicObjectCountPC; // ax
  __int16 v11; // ax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  int PositionTable; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // ebx
  const CHAR *v25; // [rsp+40h] [rbp-10h] BYREF
  int v26; // [rsp+78h] [rbp+28h] BYREF
  int v27; // [rsp+80h] [rbp+30h] BYREF
  const CHAR *v28; // [rsp+88h] [rbp+38h] BYREF

  v26 = 1;
  SpatialAudioDevicePropertyReader::CleanUp(this);
  DeviceSettings = SpatialAudioDevicePropertyReader::LoadDeviceProperties(this, &v26);
  if ( DeviceSettings < 0 )
  {
    if ( (unsigned int)dword_1801E62E8 <= 2 )
    {
      goto LABEL_11;
    }
    LODWORD(v28) = 286;
    v7 = (unsigned __int8 *)&unk_1801BAEF5;
    goto LABEL_10;
  }
  DeviceSettings = SpatialAudioDevicePropertyReader::LoadDeviceSettings(this);
  if ( DeviceSettings < 0 )
  {
    if ( (unsigned int)dword_1801E62E8 <= 2 )
    {
      goto LABEL_11;
    }
    LODWORD(v28) = 290;
    v7 = (unsigned __int8 *)&unk_1801BAE5F;
    goto LABEL_10;
  }
  DeviceSettings = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 52) + 24LL))(*((_QWORD *)this + 52));
  if ( DeviceSettings < 0 && (unsigned int)dword_1801E62E8 > 2 )
  {
    LODWORD(v28) = 293;
    v7 = (unsigned __int8 *)&unk_1801BAE2D;
LABEL_10:
    v27 = DeviceSettings;
    v25 = "SpatialAudioDevicePropertyReader::ReloadProperties";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v4,
      v7,
      v5,
      v6,
      &v25,
      (__int64)&v28,
      (__int64)&v27);
  }
LABEL_11:
  if ( v26 )
  {
    *(_OWORD *)((char *)this + 108) = MULTICHANNEL_SPATIAL_ENCODER;
    *((_DWORD *)this + 31) = SpatialAudio::GetStaticMaskPC((SpatialAudioDevicePropertyReader *)((char *)this + 108), v3);
    MaxDynamicObjectCountPC = SpatialAudio::GetMaxDynamicObjectCountPC(v9, v8);
    *(_OWORD *)((char *)this + 134) = xmmword_18019A040;
    *((_WORD *)this + 66) = MaxDynamicObjectCountPC;
    *(_OWORD *)((char *)this + 150) = xmmword_18019A050;
    *((_DWORD *)this + 32) = 0;
    *(_OWORD *)((char *)this + 166) = xmmword_18019A060;
    *(_OWORD *)((char *)this + 182) = xmmword_18019A070;
    *(_OWORD *)((char *)this + 198) = xmmword_18019A080;
    *(_OWORD *)((char *)this + 214) = xmmword_18019A090;
    *(_OWORD *)((char *)this + 230) = xmmword_18019A0A0;
    *(_DWORD *)((char *)this + 246) = 0;
    v11 = *((_WORD *)this + 124);
    v12 = *(_OWORD *)((char *)this + 120);
    *(_OWORD *)((char *)this + 250) = *(_OWORD *)((char *)this + 104);
    v13 = *(_OWORD *)((char *)this + 136);
    *(_OWORD *)((char *)this + 266) = v12;
    v14 = *(_OWORD *)((char *)this + 152);
    *(_OWORD *)((char *)this + 282) = v13;
    v15 = *(_OWORD *)((char *)this + 168);
    *(_OWORD *)((char *)this + 298) = v14;
    v16 = *(_OWORD *)((char *)this + 184);
    *(_OWORD *)((char *)this + 314) = v15;
    v17 = *(_OWORD *)((char *)this + 200);
    *(_OWORD *)((char *)this + 330) = v16;
    v18 = *(_OWORD *)((char *)this + 232);
    *(_OWORD *)((char *)this + 346) = v17;
    *(_OWORD *)((char *)this + 362) = *(_OWORD *)((char *)this + 216);
    *(_OWORD *)((char *)this + 378) = v18;
    *((_WORD *)this + 197) = v11;
  }
  PositionTable = SpatialAudioDevicePropertyReader::AllocatePositionTable(this);
  v23 = PositionTable;
  if ( PositionTable < 0 && (unsigned int)dword_1801E62E8 > 2 )
  {
    v26 = PositionTable;
    v27 = 311;
    v28 = "SpatialAudioDevicePropertyReader::ReloadProperties";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v20,
      byte_1801BADC9,
      v21,
      v22,
      &v28,
      (__int64)&v27,
      (__int64)&v26);
  }
  return v23;
}
