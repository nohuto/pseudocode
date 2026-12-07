/*
 * XREFs of MigrateSpatialProperties
 * Callers:
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@5@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1184601403@@@details@wil@@QEAA_NXZ
 *     ?reset@?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     Create_SpatialAudioDevicePropertyWriter
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
char __fastcall MigrateSpatialProperties(_DWORD *a1, struct IPropertyStore *a2, wchar_t *a3)
{
  char v6; // r15
  char v7; // si
  char v8; // r13
  char IsEnabled; // al
  __int64 v10; // r9
  BYTE *pData; // rsi
  __int64 v12; // r8
  unsigned int v13; // edx
  int v14; // ebx
  __int64 v15; // r9
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  BYTE *v18; // r10
  __int64 v19; // r8
  unsigned __int8 *v20; // rdx
  __int64 v21; // r8
  unsigned __int8 *v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // ecx
  __int64 v25; // r10
  char v27; // [rsp+50h] [rbp-B0h]
  unsigned int v28; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t *v29; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v30; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34[2]; // [rsp+90h] [rbp-70h] BYREF
  int v35; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+A4h] [rbp-5Ch]
  __int128 v37; // [rsp+ACh] [rbp-54h]
  __int128 v38; // [rsp+BCh] [rbp-44h]
  int v39; // [rsp+DCh] [rbp-24h]
  BOOL v40; // [rsp+E4h] [rbp-1Ch]
  unsigned __int16 v41[256]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v42[128]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int128 v43; // [rsp+3F0h] [rbp+2F0h]
  int v44; // [rsp+400h] [rbp+300h]
  int v45; // [rsp+404h] [rbp+304h]
  int v46; // [rsp+408h] [rbp+308h]
  int v47; // [rsp+40Ch] [rbp+30Ch]
  int v48; // [rsp+410h] [rbp+310h]
  int v49; // [rsp+414h] [rbp+314h]
  int v50; // [rsp+418h] [rbp+318h]
  __int128 v51; // [rsp+41Ch] [rbp+31Ch]
  __int16 v52; // [rsp+42Ch] [rbp+32Ch]
  __int16 v53; // [rsp+42Eh] [rbp+32Eh]
  __int16 v54; // [rsp+430h] [rbp+330h]

  v6 = 0;
  v7 = 0;
  v27 = 0;
  v8 = 0;
  memset(&pvar, 0, sizeof(pvar));
  memset_0(&v35, 0, 0x48uLL);
  memset_0(v41, 0, 0x342uLL);
  v32 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->GetValue)(
         a2,
         &PKEY_SpatialAudio_Endpoint_Settings,
         &pvar) < 0 )
  {
    goto LABEL_56;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1184601403>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1184601403>::GetImpl'::`2'::impl);
  v10 = 1LL;
  if ( !IsEnabled )
  {
    if ( pvar.vt == 65 )
    {
      pData = pvar.bstrblobVal.pData;
      if ( *pvar.cal.pElems == 1509949441 )
      {
        if ( *a1 > 4u && tlgKeywordOn((__int64)a1, 16LL) )
        {
          v29 = (wchar_t *)(pData + 32);
          v34[0] = (__int64)(pData + 16);
          v24 = *((_DWORD *)pData + 17);
          v28 = v24 & 0xFFFFFF7F;
          v30 = v24;
          v33 = a3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
            (__int64)a1,
            byte_1801BFC59,
            v23,
            v10,
            (const wchar_t **)&v33,
            (__int64)&v30,
            (__int64)&v28,
            v34,
            (__int64 *)&v29);
        }
        goto LABEL_9;
      }
      if ( *pvar.cal.pElems == 1509949442 )
      {
        goto LABEL_12;
      }
      v8 = 1;
      if ( *a1 <= 2u || !tlgKeywordOn((__int64)a1, 16LL) )
      {
        goto LABEL_13;
      }
      v20 = (unsigned __int8 *)&unk_1801BFC1F;
LABEL_44:
      v29 = a3;
      v28 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)a1,
        v20,
        v19,
        v10,
        (const wchar_t **)&v29,
        (__int64)&v28);
      v7 = 0;
      goto LABEL_45;
    }
    if ( !pvar.vt )
    {
      goto LABEL_14;
    }
    if ( *a1 <= 2u || !tlgKeywordOn((__int64)a1, 16LL) )
    {
LABEL_34:
      v8 = v10;
LABEL_45:
      v14 = 1;
      goto LABEL_15;
    }
    v22 = (unsigned __int8 *)&unk_1801BFCC3;
LABEL_33:
    v29 = a3;
    v28 = v21;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)a1,
      v22,
      v21,
      v10,
      (const wchar_t **)&v29,
      (__int64)&v28);
    LOBYTE(v10) = 1;
    goto LABEL_34;
  }
  if ( pvar.vt != 65 )
  {
    if ( !pvar.vt )
    {
      goto LABEL_14;
    }
    goto LABEL_30;
  }
  if ( pvar.lVal != 76 )
  {
LABEL_30:
    if ( *a1 <= 2u || !tlgKeywordOn((__int64)a1, 16LL) )
    {
      goto LABEL_34;
    }
    v22 = (unsigned __int8 *)&unk_1801BFD64;
    goto LABEL_33;
  }
  pData = pvar.bstrblobVal.pData;
  if ( *pvar.cal.pElems != 1509949441 )
  {
    if ( *pvar.cal.pElems == 1509949442 )
    {
LABEL_12:
      v6 = 1;
LABEL_13:
      v7 = 0;
LABEL_14:
      v14 = v10;
      goto LABEL_15;
    }
    v8 = 1;
    if ( *a1 <= 2u || !tlgKeywordOn((__int64)a1, 16LL) )
    {
      goto LABEL_13;
    }
    v20 = (unsigned __int8 *)&unk_1801BFD9B;
    goto LABEL_44;
  }
  if ( *a1 > 4u && tlgKeywordOn((__int64)a1, 16LL) )
  {
    v33 = (wchar_t *)(pData + 32);
    v34[0] = (__int64)(pData + 16);
    v13 = *((_DWORD *)pData + 17);
    v30 = v13 & 0xFFFFFF7F;
    v28 = v13;
    v29 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      (__int64)a1,
      byte_1801BFCFA,
      v12,
      v10,
      (const wchar_t **)&v29,
      (__int64)&v28,
      (__int64)&v30,
      v34,
      (__int64 *)&v33);
  }
LABEL_9:
  *(_DWORD *)pData = 1509949442;
  *((_DWORD *)pData + 17) &= ~0x80u;
  *((_OWORD *)pData + 2) = *((_OWORD *)pData + 1);
  if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *, __int64))a2->lpVtbl->SetValue)(
         a2,
         &PKEY_SpatialAudio_Endpoint_Settings,
         &pvar,
         v10) < 0 )
  {
    goto LABEL_56;
  }
  v14 = 1;
  v6 = 1;
  v7 = 0;
LABEL_15:
  wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::reset(&pvar);
  if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->GetValue)(
         a2,
         &PKEY_RS2_SpatialAudioEndpoint_Settings,
         &pvar) >= 0 )
  {
    if ( pvar.vt )
    {
      v7 = v14;
    }
    v27 = v7;
    if ( !v6
      && pvar.vt == 65
      && pvar.lVal >= 0x50u
      && (int)Create_SpatialAudioDevicePropertyWriter((char *)a3, a2, &v32, v15) >= 0 )
    {
      v16 = 0;
      v17 = *((_DWORD *)pvar.bstrblobVal.pData + 17);
      if ( !v17 )
      {
        goto LABEL_51;
      }
      while ( 1 )
      {
        v18 = &pvar.bstrblobVal.pData[842 * v16 + 80];
        if ( *(_OWORD *)(v18 + 776) == *(_OWORD *)(pvar.bstrblobVal.pData + 20) )
        {
          break;
        }
        v16 += v14;
        if ( v16 >= v17 )
        {
          goto LABEL_51;
        }
      }
      if ( !v18 )
      {
LABEL_51:
        if ( *((_DWORD *)pvar.bstrblobVal.pData + 2) || !v17 )
        {
          goto LABEL_56;
        }
        v18 = pvar.bstrblobVal.pData + 80;
      }
      v35 = *((_DWORD *)pvar.bstrblobVal.pData + 2);
      v39 = *((_DWORD *)pvar.bstrblobVal.pData + 18);
      v36 = *(_QWORD *)(pvar.bstrblobVal.pData + 12);
      v40 = *((_DWORD *)pvar.bstrblobVal.pData + 4) != 0;
      v37 = *(_OWORD *)(pvar.bstrblobVal.pData + 20);
      v38 = *(_OWORD *)(pvar.bstrblobVal.pData + 20);
      v43 = *(_OWORD *)(v18 + 776);
      v44 = *((_DWORD *)v18 + 198);
      v45 = *((_DWORD *)v18 + 199);
      v46 = *((_DWORD *)v18 + 200);
      v47 = *((_DWORD *)v18 + 201);
      v48 = *((_DWORD *)v18 + 202);
      v49 = *((_DWORD *)v18 + 203);
      v50 = *((_DWORD *)v18 + 204);
      v51 = *(_OWORD *)(v18 + 820);
      v52 = *((_WORD *)v18 + 418);
      v53 = *((_WORD *)v18 + 419);
      v54 = *((_WORD *)v18 + 420);
      StringCchCopyW((char *)v41, 256LL, (char *)v18 + 8);
      StringCchCopyW((char *)v42, 128LL, (char *)(v25 + 520));
      v6 = 0;
      if ( (*(int (__fastcall **)(__int64, int *, unsigned __int16 *, __int64))(*(_QWORD *)v32 + 64LL))(
             v32,
             &v35,
             v41,
             834LL) >= 0 )
      {
        v6 = v14;
      }
    }
  }
LABEL_56:
  wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::reset(&pvar);
  if ( v27 )
  {
    ((void (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->SetValue)(
      a2,
      &PKEY_RS2_SpatialAudioEndpoint_Settings,
      &pvar);
  }
  if ( v8 )
  {
    ((void (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->SetValue)(
      a2,
      &PKEY_SpatialAudio_Endpoint_Settings,
      &pvar);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
  PropVariantClear(&pvar);
  return v6;
}
