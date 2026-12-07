/*
 * XREFs of CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 * Callers:
 *     ?DiscoverConnectorProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@IPEATKSDATAFORMAT@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@PEAVCUnsupportedConnectorFormats@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetProposedConnectorFormatForProcessingMode@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?IsViableChannelCount@@YA_NIPEATKSDATAFORMAT@@IPEA_N@Z
 *     ?RemoveAll@?$CSimpleArray@V?$CComHeapPtr@UtWAVEFORMATEX@@@ATL@@V?$CSimpleArrayEqualHelper@V?$CComHeapPtr@UtWAVEFORMATEX@@@ATL@@@2@@ATL@@QEAAXXZ
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___(
        struct IPropertyStore **a1,
        __int32 a2,
        unsigned int a3,
        union KSDATAFORMAT *a4,
        struct _GUID *a5,
        __int64 a6)
{
  size_t v6; // r12
  int v9; // r15d
  char *v10; // rdi
  unsigned __int8 v11; // bl
  int ProposedConnectorFormatForProcessingMode; // eax
  void *v13; // rbx
  __int64 ****v14; // rsi
  SIZE_T v15; // r14
  signed int i; // esi
  __int64 v17; // rbx
  void *v18; // rcx
  char *v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // eax
  size_t v23; // r14
  _DWORD *v24; // r10
  ULONG v25; // ebx
  union KSDATAFORMAT *v26; // rax
  char v27; // r9
  unsigned int v28; // eax
  int *m; // r13
  char *v30; // r14
  ULONG v31; // eax
  union KSDATAFORMAT *v32; // rcx
  char v33; // r10
  size_t v34; // r9
  union KSDATAFORMAT *v35; // r8
  LONGLONG v36; // rdx
  int v37; // edx
  int v38; // r8d
  LONGLONG v39; // rdx
  char *v40; // rcx
  union KSDATAFORMAT *v41; // r8
  LONGLONG v42; // rdx
  LONGLONG v43; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 ****v45; // [rsp+38h] [rbp-C8h]
  unsigned int v46; // [rsp+40h] [rbp-C0h]
  unsigned int v47; // [rsp+44h] [rbp-BCh]
  union KSDATAFORMAT *v48; // [rsp+48h] [rbp-B8h]
  _DWORD *k; // [rsp+50h] [rbp-B0h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v51; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v52[14]; // [rsp+80h] [rbp-80h] BYREF
  char *v53; // [rsp+B8h] [rbp-48h]
  void *Src; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v55; // [rsp+C8h] [rbp-38h]
  __int64 j; // [rsp+D0h] [rbp-30h]
  char *v57[2]; // [rsp+D8h] [rbp-28h] BYREF
  _OWORD v58[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v59; // [rsp+108h] [rbp+8h]
  int v60; // [rsp+10Ch] [rbp+Ch]
  _DWORD v61[2]; // [rsp+110h] [rbp+10h]
  __int64 v62; // [rsp+118h] [rbp+18h]
  __int128 v63; // [rsp+120h] [rbp+20h]
  __int128 v64; // [rsp+130h] [rbp+30h]
  int v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  __int128 v67; // [rsp+150h] [rbp+50h]
  int v68; // [rsp+160h] [rbp+60h]
  __int64 v69; // [rsp+168h] [rbp+68h]
  __int128 v70; // [rsp+170h] [rbp+70h]
  int v71; // [rsp+180h] [rbp+80h]
  __int64 v72; // [rsp+188h] [rbp+88h]
  __int128 v73; // [rsp+190h] [rbp+90h]
  __int64 v74[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __m256i v75; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v76; // [rsp+1D0h] [rbp+D0h]

  v48 = a4;
  v6 = a3;
  v45 = (__int64 ****)a6;
  v57[0] = 0LL;
  v57[1] = 0LL;
  v9 = 0;
  memset(&pvar, 0, sizeof(pvar));
  v52[0] = 8000;
  v52[1] = 11025;
  v52[2] = 16000;
  v52[3] = 22050;
  v52[4] = 24000;
  v52[5] = 32000;
  v52[6] = 44100;
  v52[7] = 48000;
  v52[8] = 88200;
  v52[9] = 96000;
  v52[10] = 176400;
  v52[11] = 192000;
  v52[12] = 352800;
  v52[13] = 384000;
  v58[0] = _mm_load_si128((const __m128i *)&_xmm);
  v58[1] = _mm_load_si128((const __m128i *)&_xmm);
  v59 = 32;
  v60 = 32;
  v61[0] = 0;
  v62 = 0LL;
  v63 = unk_180180C80;
  v64 = unk_180180CA0;
  v65 = 0;
  v66 = 0LL;
  v67 = unk_180180CC0;
  v68 = 0;
  v69 = 0LL;
  v70 = unk_180180C90;
  v71 = 0;
  v72 = 0LL;
  v73 = unk_180180CB0;
  v10 = 0LL;
  v53 = 0LL;
  v11 = (unsigned int)CEndpointCharacteristics::HasHardwareAudioEngine((CEndpointCharacteristics *)a1) != 0;
  pv = 0LL;
  *(_OWORD *)v74 = *(_OWORD *)a6;
  v75 = *(__m256i *)(a6 + 16);
  v76 = *(_OWORD *)(a6 + 48);
  CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
    (CEndpointCharacteristics *)a1,
    0,
    v11,
    a2,
    (__int64)v74,
    &pv);
  CoTaskMemFree(pv);
  pv = 0LL;
  *(_OWORD *)v74 = *(_OWORD *)v45;
  v75 = *(__m256i *)(v45 + 2);
  v76 = *((_OWORD *)v45 + 3);
  CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
    (CEndpointCharacteristics *)a1,
    1,
    v11,
    a2,
    (__int64)v74,
    &pv);
  CoTaskMemFree(pv);
  pv = 0LL;
  v51 = *a5;
  ProposedConnectorFormatForProcessingMode = GetProposedConnectorFormatForProcessingMode(
                                               g_DeviceEnumerator,
                                               a1[9],
                                               (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
                                               &v51,
                                               (struct tWAVEFORMATEX **)&pv);
  v13 = pv;
  if ( ProposedConnectorFormatForProcessingMode >= 0
    && *((_WORD *)pv + 7)
    && *((_DWORD *)pv + 2)
    && *((_WORD *)pv + 6)
    && *((_WORD *)pv + 1) )
  {
    v14 = v45;
    if ( *((_DWORD *)pv + 1) )
    {
      v9 = lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(v45, (unsigned __int16 *)pv, 0LL);
      if ( v9 < 0 )
      {
        v18 = v13;
        goto LABEL_15;
      }
    }
  }
  else
  {
    v14 = v45;
  }
  CoTaskMemFree(v13);
  *(_QWORD *)&v51.Data1 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a1[9]->lpVtbl->GetValue)(
         a1[9],
         &PKEY_AudioEngine_DeviceFormat,
         &pvar) >= 0
    && pvar.lVal >= 0x12u
    && pvar.vt == 65
    && pvar.ulVal == *((unsigned __int16 *)pvar.bstrblobVal.pData + 8) + 18LL )
  {
    v9 = ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData);
    if ( v9 >= 0 )
    {
      v9 = lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(v14, pvar.caui.pElems, 0LL);
      if ( v9 < 0 )
      {
        v18 = 0LL;
LABEL_15:
        CoTaskMemFree(v18);
        goto LABEL_16;
      }
    }
  }
  PropVariantClear(&pvar);
  CoTaskMemFree(0LL);
  v15 = (unsigned int)(3 * v6);
  *(_QWORD *)&v51.Data1 = v15;
  v10 = (char *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  v53 = v10;
  if ( v10 )
  {
    for ( i = 0; (unsigned int)i < 9; ++i )
    {
      v55 = 16LL * i;
      v17 = (int)v61[v55 / 4];
      if ( (_DWORD)v17 )
      {
        memset_0(v10, 1, v15);
        if ( IsViableChannelCount(v6, v48, i, (bool *)v10) )
        {
          v20 = 0LL;
          v21 = v17;
          for ( j = v17; ; v21 = j )
          {
            pv = v20;
            if ( (__int64)v20 >= v21 )
            {
              break;
            }
            v22 = 0;
            for ( k = v52; ; k = v24 + 1 )
            {
              v47 = v22;
              if ( v22 >= 0xE )
              {
                break;
              }
              v23 = v6;
              Src = &v10[v6];
              memcpy_0(&v10[v6], v10, v6);
              v24 = k;
              v25 = *k;
              v26 = v48;
              v27 = 0;
              if ( !(_DWORD)v6 )
              {
                goto LABEL_24;
              }
              v40 = &v10[v6];
              do
              {
                v41 = (union KSDATAFORMAT *)((char *)v26 + v26->FormatSize);
                if ( *v40 )
                {
                  v42 = *(_QWORD *)&GUID_73647561_0000_0010_8000_00aa00389b71.Data1 - *(&v26->Alignment + 2);
                  if ( *(_QWORD *)&GUID_73647561_0000_0010_8000_00aa00389b71.Data1 == *(&v26->Alignment + 2) )
                  {
                    v42 = *(_QWORD *)GUID_73647561_0000_0010_8000_00aa00389b71.Data4 - *(&v26->Alignment + 3);
                  }
                  if ( v42 )
                  {
                    goto LABEL_51;
                  }
                  v43 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 - *(&v26->Alignment + 4);
                  if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *(&v26->Alignment + 4) )
                  {
                    v43 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 - *(&v26->Alignment + 5);
                  }
                  if ( v43 || v25 < v26[1].Reserved || v25 > v26[1].MajorFormat.Data1 )
                  {
LABEL_51:
                    *v40 = 0;
                  }
                  else
                  {
                    *v40 = 1;
                    v27 = 1;
                  }
                }
                ++v40;
                v26 = v41;
                --v23;
              }
              while ( v23 );
              if ( v27 )
              {
LABEL_24:
                v28 = 0;
                for ( m = (int *)v58 + 1; ; m += 2 )
                {
                  v46 = v28;
                  if ( v28 >= 5 )
                  {
                    break;
                  }
                  v30 = &v10[(unsigned int)(2 * v6)];
                  memcpy_0(v30, Src, v6);
                  v31 = *(m - 1);
                  v32 = v48;
                  v33 = 0;
                  if ( !(_DWORD)v6 )
                  {
                    goto LABEL_74;
                  }
                  v34 = v6;
                  do
                  {
                    v35 = (union KSDATAFORMAT *)((char *)v32 + v32->FormatSize);
                    if ( *v30 )
                    {
                      v36 = *(_QWORD *)&GUID_73647561_0000_0010_8000_00aa00389b71.Data1 - *(&v32->Alignment + 2);
                      if ( *(_QWORD *)&GUID_73647561_0000_0010_8000_00aa00389b71.Data1 == *(&v32->Alignment + 2) )
                      {
                        v36 = *(_QWORD *)GUID_73647561_0000_0010_8000_00aa00389b71.Data4 - *(&v32->Alignment + 3);
                      }
                      if ( v36 )
                      {
                        goto LABEL_32;
                      }
                      v39 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 - *(&v32->Alignment + 4);
                      if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *(&v32->Alignment + 4) )
                      {
                        v39 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 - *(&v32->Alignment + 5);
                      }
                      if ( v39 || v31 < v32[1].Flags || v31 > v32[1].SampleSize )
                      {
LABEL_32:
                        *v30 = 0;
                      }
                      else
                      {
                        *v30 = 1;
                        v33 = 1;
                      }
                    }
                    ++v30;
                    v32 = v35;
                    --v34;
                  }
                  while ( v34 );
                  if ( v33 )
                  {
LABEL_74:
                    *(_OWORD *)v74 = 0LL;
                    memset(&v75, 0, 24);
                    v37 = *(_DWORD *)(*(__int64 *)((char *)&v62 + v55) + 4LL * (_QWORD)pv);
                    v38 = *m;
                    if ( !v37 && i <= 2 )
                    {
                      v37 = 4 - (i != 1);
                    }
                    v75.m256i_i16[1] = v31;
                    v75.m256i_i32[1] = v37;
                    *(GUID *)&v75.m256i_u64[1] = GUID_00000001_0000_0010_8000_00aa00389b71;
                    LOWORD(v74[0]) = -2;
                    HIWORD(v74[1]) = v38;
                    v75.m256i_i16[0] = 22;
                    WORD1(v74[0]) = i;
                    HIDWORD(v74[0]) = v25;
                    WORD2(v74[1]) = i * ((unsigned __int16)v38 >> 3);
                    LODWORD(v74[1]) = v25 * WORD2(v74[1]);
                    v9 = lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(v45, (unsigned __int16 *)v74, 0LL);
                    if ( v9 < 0 )
                    {
                      goto LABEL_16;
                    }
                  }
                  v28 = v46 + 1;
                }
                v24 = k;
              }
              v22 = v47 + 1;
            }
            v20 = (char *)pv + 1;
          }
          v15 = *(_QWORD *)&v51.Data1;
        }
      }
    }
  }
  else
  {
    v9 = -2147024882;
  }
LABEL_16:
  PropVariantClear(&pvar);
  operator delete(v10, (const struct std::nothrow_t *)1);
  ATL::CSimpleArray<ATL::CComHeapPtr<tWAVEFORMATEX>,ATL::CSimpleArrayEqualHelper<ATL::CComHeapPtr<tWAVEFORMATEX>>>::RemoveAll(v57);
  return (unsigned int)v9;
}
