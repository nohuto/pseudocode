/*
 * XREFs of ?LoadDeviceSettings@SpatialAudioDevicePropertyReader@@AEAAJXZ
 * Callers:
 *     ?ReloadProperties@SpatialAudioDevicePropertyReader@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SpatialAudioDevicePropertyReader::LoadDeviceSettings(SpatialAudioDevicePropertyReader *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // esi
  unsigned int v7; // ebx
  bool v8; // zf
  BYTE *pData; // rax
  int v10; // eax
  int v11; // eax
  unsigned int iVal; // eax
  SIZE_T v13; // rax
  unsigned __int64 v14; // kr00_8
  LPVOID v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  BYTE *v19; // rax
  __int64 v20; // rdx
  __int128 v21; // xmm0
  unsigned __int8 *v23; // rdx
  __int128 v24; // xmm0
  int v25; // [rsp+40h] [rbp+7h] BYREF
  int v26; // [rsp+44h] [rbp+Bh] BYREF
  const CHAR *v27; // [rsp+48h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp+17h] BYREF
  __int128 v29; // [rsp+68h] [rbp+2Fh] BYREF
  unsigned int v30; // [rsp+78h] [rbp+3Fh]

  v2 = *((_QWORD *)this + 51);
  memset(&pvar, 0, sizeof(pvar));
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v2 + 40LL))(
         v2,
         &PKEY_SpatialAudio_Endpoint_Settings,
         &pvar);
  v6 = v3;
  if ( v3 < 0 )
  {
    if ( (unsigned int)dword_1801E62E8 > 2 )
    {
      v25 = v3;
      v26 = 366;
      v27 = "SpatialAudioDevicePropertyReader::LoadDeviceSettings";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)"SpatialAudioDevicePropertyReader::LoadDeviceSettings",
        byte_1801BACC7,
        v4,
        v5,
        &v27,
        (__int64)&v26,
        (__int64)&v25);
    }
    goto LABEL_20;
  }
  v6 = -2004286463;
  v7 = 0;
  v8 = pvar.vt == 65;
  *((_DWORD *)this + 128) = 0;
  if ( !v8 || pvar.lVal != 76 )
  {
    goto LABEL_19;
  }
  pData = pvar.bstrblobVal.pData;
  *(_OWORD *)((char *)this + 428) = *(_OWORD *)pvar.bstrblobVal.pData;
  *(_OWORD *)((char *)this + 444) = *((_OWORD *)pData + 1);
  *(_OWORD *)((char *)this + 460) = *((_OWORD *)pData + 2);
  *(_OWORD *)((char *)this + 476) = *((_OWORD *)pData + 3);
  *(_QWORD *)((char *)this + 492) = *((_QWORD *)pData + 8);
  *((_DWORD *)this + 125) = *((_DWORD *)pData + 18);
  v10 = *((_DWORD *)this + 107);
  if ( v10 != 1509949441 )
  {
    if ( v10 == 1509949442 )
    {
      goto LABEL_6;
    }
LABEL_19:
    if ( (unsigned int)dword_1801E62E8 <= 2 )
    {
      goto LABEL_20;
    }
    v26 = -2004286463;
    v23 = (unsigned __int8 *)&unk_1801BAC95;
    v25 = 390;
LABEL_24:
    v27 = "SpatialAudioDevicePropertyReader::LoadDeviceSettings";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)"SpatialAudioDevicePropertyReader::LoadDeviceSettings",
      v23,
      v4,
      v5,
      &v27,
      (__int64)&v25,
      (__int64)&v26);
    goto LABEL_20;
  }
  v24 = *(_OWORD *)((char *)this + 444);
  *((_DWORD *)this + 124) &= ~0x80u;
  *((_DWORD *)this + 107) = 1509949442;
  *(_OWORD *)((char *)this + 460) = v24;
LABEL_6:
  *((_DWORD *)this + 128) = 1;
  PropVariantClear(&pvar);
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 51) + 40LL))(
          *((_QWORD *)this + 51),
          &PKEY_SpatialAudio_EncoderDescriptor_Count,
          &pvar);
  v6 = v11;
  if ( v11 < 0 )
  {
    if ( (unsigned int)dword_1801E62E8 <= 2 )
    {
      goto LABEL_20;
    }
    v26 = v11;
    v23 = (unsigned __int8 *)&unk_1801BAD33;
    v25 = 395;
    goto LABEL_24;
  }
  if ( pvar.vt != 2 )
  {
    v6 = -2147024809;
    if ( (unsigned int)dword_1801E62E8 <= 2 )
    {
      goto LABEL_20;
    }
    v26 = -2147024809;
    v23 = (unsigned __int8 *)&unk_1801BACF9;
    v25 = 397;
    goto LABEL_24;
  }
  iVal = pvar.iVal;
  if ( (unsigned int)pvar.iVal > 9 )
  {
    v6 = -2147024809;
    if ( (unsigned int)dword_1801E62E8 <= 2 )
    {
      goto LABEL_20;
    }
    v26 = -2147024809;
    v23 = (unsigned __int8 *)&unk_1801BAC29;
    v25 = 398;
    goto LABEL_24;
  }
  *((_DWORD *)this + 106) = pvar.iVal;
  v14 = iVal;
  v13 = 834LL * iVal;
  if ( !is_mul_ok(v14, 0x342uLL) )
  {
    v13 = -1LL;
  }
  v15 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 63) = v15;
  if ( !v15 )
  {
    v6 = -2147024882;
    if ( (unsigned int)dword_1801E62E8 <= 2 )
    {
      goto LABEL_20;
    }
    v26 = -2147024882;
    v23 = (unsigned __int8 *)&unk_1801BABF7;
    v25 = 403;
    goto LABEL_24;
  }
  v6 = 0;
  while ( v7 < *((_DWORD *)this + 106) )
  {
    v16 = *((_QWORD *)this + 51);
    v30 = v7 + 2;
    v29 = PKEY_SpatialAudio_EncoderDescriptor_Array;
    v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(v16, &v29, &pvar);
    v6 = v17;
    if ( v17 < 0 )
    {
      if ( (unsigned int)dword_1801E62E8 <= 2 )
      {
        break;
      }
      v26 = v17;
      v23 = (unsigned __int8 *)&unk_1801BAC63;
      v25 = 412;
      goto LABEL_24;
    }
    if ( pvar.vt != 65 )
    {
      v6 = -2147024809;
      if ( (unsigned int)dword_1801E62E8 <= 2 )
      {
        break;
      }
      v26 = -2147024809;
      v23 = (unsigned __int8 *)&unk_1801BAB8B;
      v25 = 414;
      goto LABEL_24;
    }
    v18 = 6LL;
    v19 = pvar.bstrblobVal.pData;
    v20 = *((_QWORD *)this + 63) + 834LL * v7;
    do
    {
      v20 += 128LL;
      v21 = *(_OWORD *)v19;
      v19 += 128;
      *(_OWORD *)(v20 - 128) = v21;
      *(_OWORD *)(v20 - 112) = *((_OWORD *)v19 - 7);
      *(_OWORD *)(v20 - 96) = *((_OWORD *)v19 - 6);
      *(_OWORD *)(v20 - 80) = *((_OWORD *)v19 - 5);
      *(_OWORD *)(v20 - 64) = *((_OWORD *)v19 - 4);
      *(_OWORD *)(v20 - 48) = *((_OWORD *)v19 - 3);
      *(_OWORD *)(v20 - 32) = *((_OWORD *)v19 - 2);
      *(_OWORD *)(v20 - 16) = *((_OWORD *)v19 - 1);
      --v18;
    }
    while ( v18 );
    *(_OWORD *)v20 = *(_OWORD *)v19;
    *(_OWORD *)(v20 + 16) = *((_OWORD *)v19 + 1);
    *(_OWORD *)(v20 + 32) = *((_OWORD *)v19 + 2);
    *(_OWORD *)(v20 + 48) = *((_OWORD *)v19 + 3);
    *(_WORD *)(v20 + 64) = *((_WORD *)v19 + 32);
    PropVariantClear(&pvar);
    ++v7;
  }
LABEL_20:
  PropVariantClear(&pvar);
  return v6;
}
