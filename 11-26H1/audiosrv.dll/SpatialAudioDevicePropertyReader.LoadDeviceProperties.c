/*
 * XREFs of ?LoadDeviceProperties@SpatialAudioDevicePropertyReader@@AEAAJPEAH@Z
 * Callers:
 *     ?ReloadProperties@SpatialAudioDevicePropertyReader@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_SpatialAudioEncoderProperties
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SpatialAudioDevicePropertyReader::LoadDeviceProperties(
        SpatialAudioDevicePropertyReader *this,
        int *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  int v10; // edx
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  const CHAR *v16; // rcx
  BYTE *pData; // rax
  unsigned __int8 *v18; // rdx
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF
  int v20; // [rsp+90h] [rbp+28h] BYREF
  int v21; // [rsp+98h] [rbp+30h] BYREF
  const CHAR *v22; // [rsp+A0h] [rbp+38h] BYREF
  const CHAR *v23; // [rsp+A8h] [rbp+40h] BYREF

  *a2 = 1;
  memset(&pvar, 0, sizeof(pvar));
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 51) + 40LL))(
         *((_QWORD *)this + 51),
         &PKEY_SpatialAudio_Metadata_DeviceProperties,
         &pvar);
  v8 = v4;
  if ( v4 >= 0 )
  {
    if ( pvar.lVal == 146 && pvar.vt == 65 )
    {
      pData = pvar.bstrblobVal.pData;
      *(_OWORD *)((char *)this + 104) = *(_OWORD *)pvar.bstrblobVal.pData;
      *(_OWORD *)((char *)this + 120) = *((_OWORD *)pData + 1);
      *(_OWORD *)((char *)this + 136) = *((_OWORD *)pData + 2);
      *(_OWORD *)((char *)this + 152) = *((_OWORD *)pData + 3);
      *(_OWORD *)((char *)this + 168) = *((_OWORD *)pData + 4);
      *(_OWORD *)((char *)this + 184) = *((_OWORD *)pData + 5);
      *(_OWORD *)((char *)this + 200) = *((_OWORD *)pData + 6);
      *(_OWORD *)((char *)this + 216) = *((_OWORD *)pData + 7);
      *(_OWORD *)((char *)this + 232) = *((_OWORD *)pData + 8);
      *((_WORD *)this + 124) = *((_WORD *)pData + 72);
      if ( *((_DWORD *)this + 26) == 1509949442 )
      {
        *a2 = 0;
        v8 = 0;
      }
    }
    if ( *a2 )
    {
      goto LABEL_4;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v22);
    v12 = Create_SpatialAudioEncoderProperties((__int64)this + 108, v10, &v22, v11);
    v8 = v12;
    if ( v12 < 0 )
    {
      if ( (unsigned int)dword_1801E62E8 > 2 )
      {
        v21 = 346;
        v18 = (unsigned __int8 *)&unk_1801BAD65;
LABEL_17:
        v20 = v12;
        v23 = "SpatialAudioDevicePropertyReader::LoadDeviceProperties";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v13,
          v18,
          v14,
          v15,
          &v23,
          (__int64)&v21,
          (__int64)&v20);
      }
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(const CHAR *, char *))(*(_QWORD *)v22 + 32LL))(v22, (char *)this + 250);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v16 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(const CHAR *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        goto LABEL_4;
      }
      if ( (unsigned int)dword_1801E62E8 > 2 )
      {
        v21 = 349;
        v18 = (unsigned __int8 *)&unk_1801BAD97;
        goto LABEL_17;
      }
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v22);
    goto LABEL_4;
  }
  if ( (unsigned int)dword_1801E62E8 > 2 )
  {
    v20 = v4;
    v21 = 327;
    v22 = "SpatialAudioDevicePropertyReader::LoadDeviceProperties";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v5,
      byte_1801BADFB,
      v6,
      v7,
      &v22,
      (__int64)&v21,
      (__int64)&v20);
  }
LABEL_4:
  PropVariantClear(&pvar);
  return v8;
}
