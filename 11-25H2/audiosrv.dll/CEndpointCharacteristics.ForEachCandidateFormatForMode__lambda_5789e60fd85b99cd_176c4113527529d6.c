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
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        unsigned int a3,
        union KSDATAFORMAT *a4,
        struct _GUID *a5,
        __int128 *a6)
{
  size_t v6; // r12
  int v9; // r15d
  char *v10; // rdi
  unsigned __int8 v11; // bl
  int ProposedConnectorFormatForProcessingMode; // eax
  void *v13; // rbx
  CConnectorProcessingModeCharacteristics ***v14; // rsi
  unsigned __int16 *pElems; // rbx
  SIZE_T v16; // r14
  signed int i; // esi
  __int64 v18; // rbx
  void *v19; // rcx
  char *v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // eax
  size_t v24; // r14
  _DWORD *v25; // r10
  ULONG v26; // ebx
  union KSDATAFORMAT *v27; // rax
  char v28; // r9
  unsigned int v29; // eax
  int *m; // r13
  char *v31; // r14
  ULONG v32; // eax
  union KSDATAFORMAT *v33; // rcx
  char v34; // r10
  size_t v35; // r9
  union KSDATAFORMAT *v36; // r8
  LONGLONG v37; // rdx
  int v38; // edx
  int v39; // r8d
  LONGLONG v40; // rdx
  char *v41; // rcx
  union KSDATAFORMAT *v42; // r8
  LONGLONG v43; // rdx
  LONGLONG v44; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  CConnectorProcessingModeCharacteristics ***v46; // [rsp+38h] [rbp-C8h]
  unsigned int v47; // [rsp+40h] [rbp-C0h]
  unsigned int v48; // [rsp+44h] [rbp-BCh]
  union KSDATAFORMAT *v49; // [rsp+48h] [rbp-B8h]
  _DWORD *k; // [rsp+50h] [rbp-B0h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v52; // [rsp+70h] [rbp-90h] BYREF
  char *v53; // [rsp+80h] [rbp-80h]
  void *Src; // [rsp+88h] [rbp-78h]
  unsigned __int64 v55; // [rsp+90h] [rbp-70h]
  __int64 j; // [rsp+98h] [rbp-68h]
  __int64 v57; // [rsp+A0h] [rbp-60h]
  __int64 v58; // [rsp+A8h] [rbp-58h]
  __int128 v59; // [rsp+B0h] [rbp-50h] BYREF
  __m256i v60; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v61; // [rsp+E0h] [rbp-20h]
  _DWORD v62[14]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v63[2]; // [rsp+128h] [rbp+28h] BYREF
  int v64; // [rsp+148h] [rbp+48h]
  int v65; // [rsp+14Ch] [rbp+4Ch]
  _DWORD v66[2]; // [rsp+150h] [rbp+50h]
  __int64 v67; // [rsp+158h] [rbp+58h]
  __int128 v68; // [rsp+160h] [rbp+60h]
  __int128 v69; // [rsp+170h] [rbp+70h]
  int v70; // [rsp+180h] [rbp+80h]
  __int64 v71; // [rsp+188h] [rbp+88h]
  __int128 v72; // [rsp+190h] [rbp+90h]
  int v73; // [rsp+1A0h] [rbp+A0h]
  __int64 v74; // [rsp+1A8h] [rbp+A8h]
  __int128 v75; // [rsp+1B0h] [rbp+B0h]
  int v76; // [rsp+1C0h] [rbp+C0h]
  __int64 v77; // [rsp+1C8h] [rbp+C8h]
  __int128 v78; // [rsp+1D0h] [rbp+D0h]

  v49 = a4;
  v6 = a3;
  v46 = (CConnectorProcessingModeCharacteristics ***)a6;
  v57 = 0LL;
  v58 = 0LL;
  v9 = 0;
  memset(&pvar, 0, sizeof(pvar));
  v62[0] = 8000;
  v62[1] = 11025;
  v62[2] = 16000;
  v62[3] = 22050;
  v62[4] = 24000;
  v62[5] = 32000;
  v62[6] = 44100;
  v62[7] = 48000;
  v62[8] = 88200;
  v62[9] = 96000;
  v62[10] = 176400;
  v62[11] = 192000;
  v62[12] = 352800;
  v62[13] = 384000;
  v63[0] = _mm_load_si128((const __m128i *)&_xmm);
  v63[1] = _mm_load_si128((const __m128i *)&_xmm);
  v64 = 32;
  v65 = 32;
  v66[0] = 0;
  v67 = 0LL;
  v68 = unk_180170C38;
  v69 = unk_180170C58;
  v70 = 0;
  v71 = 0LL;
  v72 = unk_180170C78;
  v73 = 0;
  v74 = 0LL;
  v75 = unk_180170C48;
  v76 = 0;
  v77 = 0LL;
  v78 = unk_180170C68;
  v10 = 0LL;
  v53 = 0LL;
  v11 = (unsigned int)CEndpointCharacteristics::HasHardwareAudioEngine((CEndpointCharacteristics *)a1) != 0;
  pv = 0LL;
  v59 = *a6;
  v60 = *(__m256i *)(a6 + 1);
  v61 = a6[3];
  CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
    (CEndpointCharacteristics *)a1,
    0,
    v11,
    a2,
    (__int64)&v59,
    (struct tWAVEFORMATEX **)&pv,
    0LL);
  CoTaskMemFree(pv);
  pv = 0LL;
  v59 = *(_OWORD *)v46;
  v60 = *(__m256i *)(v46 + 2);
  v61 = *((_OWORD *)v46 + 3);
  CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
    (CEndpointCharacteristics *)a1,
    1,
    v11,
    a2,
    (__int64)&v59,
    (struct tWAVEFORMATEX **)&pv,
    0LL);
  CoTaskMemFree(pv);
  pv = 0LL;
  v52 = *a5;
  ProposedConnectorFormatForProcessingMode = GetProposedConnectorFormatForProcessingMode(
                                               g_DeviceEnumerator,
                                               a1[9],
                                               a2,
                                               &v52,
                                               (struct tWAVEFORMATEX **)&pv);
  v13 = pv;
  if ( ProposedConnectorFormatForProcessingMode >= 0
    && *((_WORD *)pv + 7)
    && *((_DWORD *)pv + 2)
    && *((_WORD *)pv + 6)
    && *((_WORD *)pv + 1) )
  {
    v14 = v46;
    if ( *((_DWORD *)pv + 1) )
    {
      v9 = lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(v46, (unsigned __int16 *)pv, 0LL);
      if ( v9 < 0 )
      {
        v19 = v13;
        goto LABEL_15;
      }
    }
  }
  else
  {
    v14 = v46;
  }
  CoTaskMemFree(v13);
  *(_QWORD *)&v52.Data1 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a1[9]->lpVtbl->GetValue)(
         a1[9],
         &PKEY_AudioEngine_DeviceFormat,
         &pvar) >= 0
    && pvar.lVal >= 0x12u
    && pvar.vt == 65 )
  {
    pElems = pvar.caui.pElems;
    if ( pvar.ulVal == *((unsigned __int16 *)pvar.bstrblobVal.pData + 8) + 18LL )
    {
      v9 = ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData);
      if ( v9 >= 0 )
      {
        v9 = lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(v14, pElems, 0LL);
        if ( v9 < 0 )
        {
          v19 = 0LL;
LABEL_15:
          CoTaskMemFree(v19);
          goto LABEL_16;
        }
      }
    }
  }
  PropVariantClear(&pvar);
  CoTaskMemFree(0LL);
  v16 = (unsigned int)(3 * v6);
  *(_QWORD *)&v52.Data1 = v16;
  v10 = (char *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
  v53 = v10;
  if ( v10 )
  {
    for ( i = 0; (unsigned int)i < 9; ++i )
    {
      v55 = 16LL * i;
      v18 = (int)v66[v55 / 4];
      if ( (_DWORD)v18 )
      {
        memset_0(v10, 1, v16);
        if ( IsViableChannelCount(v6, v49, i, (bool *)v10) )
        {
          v21 = 0LL;
          v22 = v18;
          for ( j = v18; ; v22 = j )
          {
            pv = v21;
            if ( (__int64)v21 >= v22 )
            {
              break;
            }
            v23 = 0;
            for ( k = v62; ; k = v25 + 1 )
            {
              v48 = v23;
              if ( v23 >= 0xE )
              {
                break;
              }
              v24 = v6;
              Src = &v10[v6];
              memcpy_0(&v10[v6], v10, v6);
              v25 = k;
              v26 = *k;
              v27 = v49;
              v28 = 0;
              if ( !(_DWORD)v6 )
              {
                goto LABEL_24;
              }
              v41 = &v10[v6];
              do
              {
                v42 = (union KSDATAFORMAT *)((char *)v27 + v27->FormatSize);
                if ( *v41 )
                {
                  v43 = *(_QWORD *)&GUID_73647561_0000_0010_8000_00aa00389b71.Data1 - *(&v27->Alignment + 2);
                  if ( *(_QWORD *)&GUID_73647561_0000_0010_8000_00aa00389b71.Data1 == *(&v27->Alignment + 2) )
                  {
                    v43 = *(_QWORD *)GUID_73647561_0000_0010_8000_00aa00389b71.Data4 - *(&v27->Alignment + 3);
                  }
                  if ( v43 )
                  {
                    goto LABEL_51;
                  }
                  v44 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 - *(&v27->Alignment + 4);
                  if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *(&v27->Alignment + 4) )
                  {
                    v44 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 - *(&v27->Alignment + 5);
                  }
                  if ( v44 || v26 < v27[1].Reserved || v26 > v27[1].MajorFormat.Data1 )
                  {
LABEL_51:
                    *v41 = 0;
                  }
                  else
                  {
                    *v41 = 1;
                    v28 = 1;
                  }
                }
                ++v41;
                v27 = v42;
                --v24;
              }
              while ( v24 );
              if ( v28 )
              {
LABEL_24:
                v29 = 0;
                for ( m = (int *)v63 + 1; ; m += 2 )
                {
                  v47 = v29;
                  if ( v29 >= 5 )
                  {
                    break;
                  }
                  v31 = &v10[(unsigned int)(2 * v6)];
                  memcpy_0(v31, Src, v6);
                  v32 = *(m - 1);
                  v33 = v49;
                  v34 = 0;
                  if ( !(_DWORD)v6 )
                  {
                    goto LABEL_74;
                  }
                  v35 = v6;
                  do
                  {
                    v36 = (union KSDATAFORMAT *)((char *)v33 + v33->FormatSize);
                    if ( *v31 )
                    {
                      v37 = *(_QWORD *)&GUID_73647561_0000_0010_8000_00aa00389b71.Data1 - *(&v33->Alignment + 2);
                      if ( *(_QWORD *)&GUID_73647561_0000_0010_8000_00aa00389b71.Data1 == *(&v33->Alignment + 2) )
                      {
                        v37 = *(_QWORD *)GUID_73647561_0000_0010_8000_00aa00389b71.Data4 - *(&v33->Alignment + 3);
                      }
                      if ( v37 )
                      {
                        goto LABEL_32;
                      }
                      v40 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 - *(&v33->Alignment + 4);
                      if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *(&v33->Alignment + 4) )
                      {
                        v40 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 - *(&v33->Alignment + 5);
                      }
                      if ( v40 || v32 < v33[1].Flags || v32 > v33[1].SampleSize )
                      {
LABEL_32:
                        *v31 = 0;
                      }
                      else
                      {
                        *v31 = 1;
                        v34 = 1;
                      }
                    }
                    ++v31;
                    v33 = v36;
                    --v35;
                  }
                  while ( v35 );
                  if ( v34 )
                  {
LABEL_74:
                    v59 = 0LL;
                    memset(&v60, 0, 24);
                    v38 = *(_DWORD *)(*(__int64 *)((char *)&v67 + v55) + 4LL * (_QWORD)pv);
                    v39 = *m;
                    if ( !v38 && i <= 2 )
                    {
                      v38 = 4 - (i != 1);
                    }
                    v60.m256i_i16[1] = v32;
                    v60.m256i_i32[1] = v38;
                    *(GUID *)&v60.m256i_u64[1] = GUID_00000001_0000_0010_8000_00aa00389b71;
                    LOWORD(v59) = -2;
                    HIWORD(v59) = v39;
                    v60.m256i_i16[0] = 22;
                    WORD1(v59) = i;
                    DWORD1(v59) = v26;
                    WORD6(v59) = i * ((unsigned __int16)v39 >> 3);
                    DWORD2(v59) = v26 * WORD6(v59);
                    v9 = lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(v46, (unsigned __int16 *)&v59, 0LL);
                    if ( v9 < 0 )
                    {
                      goto LABEL_16;
                    }
                  }
                  v29 = v47 + 1;
                }
                v25 = k;
              }
              v23 = v48 + 1;
            }
            v21 = (char *)pv + 1;
          }
          v16 = *(_QWORD *)&v52.Data1;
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
  return (unsigned int)v9;
}
