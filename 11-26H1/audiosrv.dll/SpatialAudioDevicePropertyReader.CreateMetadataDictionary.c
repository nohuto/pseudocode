/*
 * XREFs of ?CreateMetadataDictionary@SpatialAudioDevicePropertyReader@@UEAAJAEBU_GUID@@PEAPEAUISpatialAudioMetadataDictionaryData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?GetPropertyIndexForMetadataFormatID@SpatialAudioDevicePropertyReader@@AEAAJAEBU_GUID@@PEAGPEAI@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_SpatialAudioMetadataDictionaryFromData
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SpatialAudioDevicePropertyReader::CreateMetadataDictionary(
        SpatialAudioDevicePropertyReader *this,
        const struct _GUID *a2,
        struct ISpatialAudioMetadataDictionaryData **a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  signed int v10; // ebx
  unsigned __int8 *v11; // rdx
  signed int PropertyIndexForMetadataFormatID; // eax
  signed int v13; // eax
  unsigned __int8 *pData; // rdi
  unsigned __int32 ulVal; // ebx
  signed int v16; // eax
  unsigned __int16 v18[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-15h] BYREF
  const CHAR *v20; // [rsp+48h] [rbp-11h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, struct ISpatialAudioMetadataDictionaryData **); // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-1h] BYREF
  __int128 v23; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v24; // [rsp+80h] [rbp+27h]

  v19 = 0;
  v18[0] = 0;
  v21 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  if ( a3 )
  {
    *a3 = 0LL;
    PropertyIndexForMetadataFormatID = SpatialAudioDevicePropertyReader::GetPropertyIndexForMetadataFormatID(
                                         this,
                                         a2,
                                         v18,
                                         (const CHAR *)&v19);
    v10 = PropertyIndexForMetadataFormatID;
    if ( PropertyIndexForMetadataFormatID < 0 )
    {
      if ( (unsigned int)dword_1801E62E8 <= 2 )
      {
        goto LABEL_22;
      }
      v19 = PropertyIndexForMetadataFormatID;
      *(_DWORD *)v18 = 571;
      v11 = (unsigned __int8 *)&unk_1801BA9DB;
      goto LABEL_7;
    }
    v23 = PKEY_SpatialAudio_Metadata_Dictionary_Array;
    v24 = v19 + 2;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 51) + 40LL))(
            *((_QWORD *)this + 51),
            &v23,
            &pvar);
    v10 = v13;
    if ( v13 < 0 )
    {
      if ( (unsigned int)dword_1801E62E8 <= 2 )
      {
        goto LABEL_22;
      }
      v19 = v13;
      *(_DWORD *)v18 = 577;
      v11 = (unsigned __int8 *)&unk_1801BAA47;
      goto LABEL_7;
    }
    if ( pvar.vt != 65 )
    {
      v10 = -2147418113;
      if ( (unsigned int)dword_1801E62E8 <= 2 )
      {
        goto LABEL_22;
      }
      *(_DWORD *)v18 = 579;
      v11 = (unsigned __int8 *)&unk_1801BAA0D;
      goto LABEL_6;
    }
    pData = pvar.bstrblobVal.pData;
    ulVal = pvar.ulVal;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v21);
    v16 = Create_SpatialAudioMetadataDictionaryFromData(a2, v18[0], pData, ulVal, &v21);
    v10 = v16;
    if ( v16 < 0 )
    {
      if ( (unsigned int)dword_1801E62E8 <= 2 )
      {
        goto LABEL_22;
      }
      v19 = v16;
      *(_DWORD *)v18 = 585;
      v11 = (unsigned __int8 *)&unk_1801BA96F;
      goto LABEL_7;
    }
    v10 = (**v21)(v21, &GUID_af467d4d_6b91_4cca_a7ab_7470879192bf, a3);
    if ( v10 < 0 )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v10 = -2147024809;
    if ( (unsigned int)dword_1801E62E8 > 2 )
    {
      *(_DWORD *)v18 = 566;
      v11 = (unsigned __int8 *)&unk_1801BAA79;
LABEL_6:
      v19 = v10;
LABEL_7:
      v20 = "SpatialAudioDevicePropertyReader::CreateMetadataDictionary";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        v11,
        v8,
        v9,
        &v20,
        (__int64)v18,
        (__int64)&v19);
    }
  }
LABEL_22:
  PropVariantClear(&pvar);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v10;
}
