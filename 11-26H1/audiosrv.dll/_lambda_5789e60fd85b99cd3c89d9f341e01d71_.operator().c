/*
 * XREFs of _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 * Callers:
 *     _lambda_c7c9c295e9eb20a9e0b33ea00abada77_::operator()
 *     CEndpointCharacteristics::CloneDriverFormatIfMatching__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 *     CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callees:
 *     ?AddConnectorFormat@CConnectorProcessingModeCharacteristics@@QEAAJPEBUtWAVEFORMATEX@@IIIII@Z
 *     ?AddProbableConnectorFormat@CConnectorProcessingModeCharacteristics@@QEAAJPEBUtWAVEFORMATEX@@@Z
 *     ?DiscoverPeriodicityCharacteristicsForFormat@@YAJPEAUIMMDevice@@W4AUDIO_DIRECTION@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEBUtWAVEFORMATEX@@PEAUPacketSizeConstraints@@W4DPCF_OPTIONS@@_JPEAI8888@Z
 *     memcmp_0
 */

__int64 __fastcall lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(__int64 ****a1, unsigned __int16 *a2, bool *a3)
{
  bool *v3; // r13
  __int64 ****v5; // r12
  unsigned int v6; // r14d
  __int64 **v7; // r9
  unsigned __int16 ***v8; // rbx
  unsigned __int16 ***v9; // r15
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // rdi
  unsigned __int16 *v13; // rcx
  int v14; // edx
  __m128i v15; // xmm2
  __int64 v16; // xmm1_8
  int v17; // r8d
  __int16 v18; // r11
  int v19; // edx
  __m128i v20; // xmm2
  __int64 v21; // xmm1_8
  int v22; // ecx
  __int16 v23; // di
  __int16 v24; // r9
  int v25; // edx
  __int16 v26; // ax
  __int64 v27; // rax
  __int64 ***v28; // r9
  __int64 ***v29; // rdx
  __int64 ***v30; // rcx
  struct _GUID v31; // xmm0
  __int64 ***v32; // rax
  __int64 ***v33; // r8
  BOOL v34; // r10d
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  __int16 v39; // r8
  int v40; // r9d
  __int64 v41; // rcx
  __m128i v42; // xmm1
  unsigned __int16 v43; // r9
  unsigned __int16 v44; // r8
  unsigned __int16 v45; // r10
  unsigned __int16 v46; // r9
  __int128 v47; // xmm0
  __m128i v48; // xmm0
  bool v49; // zf
  unsigned __int16 *v50; // rcx
  __int16 v51; // r9
  int v52; // r10d
  __int64 v53; // rcx
  int v54; // r10d
  int v55; // r11d
  __int64 v56; // r10
  __int16 i; // cx
  __int64 v58; // r11
  __int16 j; // r10
  __int16 v60; // r8
  unsigned __int64 v61; // rax
  __int64 v62; // r9
  int v64; // eax
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // [rsp+38h] [rbp-81h]
  unsigned int v72; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v73; // [rsp+74h] [rbp-45h] BYREF
  _BYTE Buf2[40]; // [rsp+78h] [rbp-41h] BYREF
  _OWORD Buf1[3]; // [rsp+A0h] [rbp-19h] BYREF
  struct _GUID v76; // [rsp+D0h] [rbp+17h] BYREF
  __int64 ****v77; // [rsp+120h] [rbp+67h] BYREF
  bool *v78; // [rsp+130h] [rbp+77h] BYREF
  unsigned int v79; // [rsp+138h] [rbp+7Fh] BYREF

  v78 = a3;
  v77 = a1;
  v3 = a3;
  v5 = a1;
  if ( a3 )
  {
    *a3 = 0;
  }
  v6 = 0;
  v7 = **a1;
  v8 = (unsigned __int16 ***)v7[2];
  v9 = (unsigned __int16 ***)v7[3];
  if ( v8 != v9 )
  {
    v10 = *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4;
    v11 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
    v12 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
    while ( 1 )
    {
      v13 = **v8;
      if ( a2 )
      {
        if ( v13 )
        {
          v14 = *a2;
          memset(Buf1, 0, 40);
          memset(Buf2, 0, sizeof(Buf2));
          if ( (_WORD)v14 == 0xFFFE )
          {
            if ( a2[8] != 22 )
            {
              v65 = *((_QWORD *)a2 + 3) - *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1;
              if ( !v65 )
              {
                v65 = *((_QWORD *)a2 + 4) - v10;
              }
              if ( v65 )
              {
                v66 = *((_QWORD *)a2 + 3) - v12;
                if ( !v66 )
                {
                  v66 = *((_QWORD *)a2 + 4) - v11;
                }
                if ( v66 )
                {
                  goto LABEL_41;
                }
              }
            }
            v15 = *(__m128i *)a2;
            v16 = *((_QWORD *)a2 + 4);
            Buf1[1] = *((_OWORD *)a2 + 1);
            v17 = DWORD1(Buf1[1]);
            Buf1[0] = v15;
            *(_QWORD *)&Buf1[2] = v16;
            v18 = _mm_cvtsi128_si32(v15);
          }
          else
          {
            if ( a2[8] && (((_WORD)v14 - 1) & 0xFFFD) != 0 )
            {
              goto LABEL_41;
            }
            v43 = a2[1];
            if ( v43 != 2 && v43 != 1 )
            {
              goto LABEL_41;
            }
            v44 = a2[7];
            if ( v44 != 8 && (((v44 - 16) & 0xFFE7) != 0 || v44 == 40) )
            {
              goto LABEL_41;
            }
            v48 = *(__m128i *)a2;
            WORD1(Buf1[1]) = a2[7];
            v49 = v43 == 1;
            v11 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
            Buf1[0] = v48;
            v18 = -2;
            LOWORD(Buf1[0]) = -2;
            v17 = v49 + 3;
            *(GUID *)((char *)&Buf1[1] + 8) = GUID_00000000_0000_0010_8000_00aa00389b71;
            DWORD2(Buf1[1]) = v14;
          }
          v19 = *v13;
          LOWORD(Buf1[1]) = 22;
          if ( (_WORD)v19 == 0xFFFE )
          {
            if ( v13[8] != 22 )
            {
              v67 = *((_QWORD *)v13 + 3) - *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1;
              if ( !v67 )
              {
                v67 = *((_QWORD *)v13 + 4) - v10;
              }
              if ( v67 )
              {
                v68 = *((_QWORD *)v13 + 3) - v12;
                if ( !v68 )
                {
                  v68 = *((_QWORD *)v13 + 4) - v11;
                }
                if ( v68 )
                {
                  goto LABEL_41;
                }
              }
            }
            v20 = *(__m128i *)v13;
            v21 = *((_QWORD *)v13 + 4);
            *(_OWORD *)&Buf2[16] = *((_OWORD *)v13 + 1);
            v22 = *(_DWORD *)&Buf2[20];
            *(__m128i *)Buf2 = v20;
            *(_QWORD *)&Buf2[32] = v21;
            v23 = _mm_cvtsi128_si32(v20);
          }
          else
          {
            if ( v13[8] && (((_WORD)v19 - 1) & 0xFFFD) != 0 )
            {
              goto LABEL_41;
            }
            v45 = v13[1];
            if ( v45 != 2 && v45 != 1 )
            {
              goto LABEL_41;
            }
            v46 = v13[7];
            if ( v46 != 8 && (((v46 - 16) & 0xFFE7) != 0 || v46 == 40) )
            {
              goto LABEL_41;
            }
            v47 = *(_OWORD *)v13;
            *(_WORD *)&Buf2[18] = v13[7];
            v23 = -2;
            *(_OWORD *)Buf2 = v47;
            *(_WORD *)Buf2 = -2;
            v22 = (v45 == 1) + 3;
            *(GUID *)&Buf2[24] = GUID_00000000_0000_0010_8000_00aa00389b71;
            *(_DWORD *)&Buf2[24] = v19;
          }
          *(_WORD *)&Buf2[16] = 22;
          if ( WORD1(Buf1[0]) )
          {
            v24 = *(_WORD *)&Buf2[2];
          }
          else
          {
            v24 = 0;
            *(_WORD *)&Buf2[2] = 0;
            *(_DWORD *)&Buf2[8] = 0;
            *(_WORD *)&Buf2[12] = 0;
          }
          if ( DWORD1(Buf1[0]) )
          {
            v25 = *(_DWORD *)&Buf2[4];
          }
          else
          {
            v25 = 0;
            *(_QWORD *)&Buf2[4] = 0LL;
          }
          if ( HIWORD(*((_QWORD *)&Buf1[0] + 1)) )
          {
            v26 = *(_WORD *)&Buf2[14];
          }
          else
          {
            v26 = 0;
            *(_DWORD *)&Buf2[12] = 0;
          }
          if ( !v17 )
          {
            v22 = 0;
          }
          *(_DWORD *)&Buf2[20] = v22;
          if ( !v18 )
          {
            v23 = 0;
            *(_WORD *)Buf2 = 0;
          }
          if ( !v24 )
          {
            WORD1(Buf1[0]) = 0;
            DWORD2(Buf1[0]) = 0;
            WORD6(Buf1[0]) = 0;
          }
          if ( !v25 )
          {
            *(_QWORD *)((char *)Buf1 + 4) = 0LL;
          }
          if ( !v26 )
          {
            HIDWORD(Buf1[0]) = 0;
          }
          if ( !v22 )
          {
            v17 = 0;
          }
          DWORD1(Buf1[1]) = v17;
          if ( !v23 )
          {
            LOWORD(Buf1[0]) = 0;
          }
          v27 = *((_QWORD *)&Buf1[1] + 1) - *(_QWORD *)&Buf2[24];
          if ( *((_QWORD *)&Buf1[1] + 1) == *(_QWORD *)&Buf2[24] )
          {
            v27 = *(_QWORD *)&Buf1[2] - *(_QWORD *)&Buf2[32];
          }
          if ( !v27 && !memcmp_0(Buf1, Buf2, 0x28uLL) )
          {
LABEL_42:
            v5 = v77;
            v3 = v78;
            break;
          }
          v12 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
        }
      }
      else if ( !v13 )
      {
        goto LABEL_42;
      }
LABEL_41:
      v11 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
      ++v8;
      v10 = *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4;
      if ( v8 == v9 )
      {
        goto LABEL_42;
      }
    }
  }
  if ( v8 == (unsigned __int16 ***)(**v5)[3] )
  {
    v28 = v5[6];
    v29 = v5[5];
    v30 = v5[2];
    v31 = *(struct _GUID *)v5[4];
    v32 = v5[1];
    v33 = v5[3];
    v73 = 0;
    v79 = 0;
    LODWORD(v33) = *(_DWORD *)v33;
    v34 = *(_BYTE *)v32 != 0;
    LODWORD(v78) = 0;
    v71 = (__int64)*v28;
    v35 = (__int64)*v29;
    LODWORD(v29) = *((_DWORD *)v30 + 59);
    v36 = (__int64)v30[5];
    v72 = 0;
    LODWORD(v77) = 0;
    v76 = v31;
    v37 = DiscoverPeriodicityCharacteristicsForFormat(
            v36,
            (int)v29,
            (int)v33,
            &v76,
            a2,
            v35,
            v34,
            v71,
            &v73,
            &v72,
            &v79,
            &v78,
            &v77);
    if ( v37 >= 0 )
    {
      v64 = CConnectorProcessingModeCharacteristics::AddConnectorFormat(
              (void ****)**v5,
              (const struct tWAVEFORMATEX *)a2,
              v73,
              v72,
              v79,
              (unsigned int)v78,
              (unsigned int)v77);
      v6 = v64;
      if ( v3 )
      {
        *v3 = v64 >= 0;
      }
    }
    else
    {
      switch ( v37 )
      {
        case -2005139389:
        case -2005139364:
        case -2005139363:
        case -2005139362:
        case -2005139361:
        case -2005139360:
          CConnectorProcessingModeCharacteristics::AddProbableConnectorFormat(**v5, (const struct tWAVEFORMATEX *)a2);
          *((_DWORD *)v5[2] + 65) = 1;
          break;
        default:
          v38 = (__int64)*v5[7];
          if ( v38 )
          {
            v39 = 0;
            v40 = *((_DWORD *)a2 + 1);
            v41 = *(__int16 *)(v38 + 228);
            v42 = *(__m128i *)v5[4];
            while ( v39 < (__int16)v41 )
            {
              if ( *(_DWORD *)(v38 + 4LL * v39 + 4) == v40 )
              {
                goto LABEL_65;
              }
              ++v39;
            }
            if ( (int)v41 < 15 )
            {
              *(_DWORD *)(v38 + 4 * v41 + 4) = v40;
              v39 = *(_WORD *)(v38 + 228);
              *(_WORD *)(v38 + 228) = v39 + 1;
            }
            else
            {
              v39 = *(_WORD *)(v38 + 228);
            }
LABEL_65:
            v50 = a2 + 9;
            v51 = 0;
            if ( *a2 != 0xFFFE )
            {
              v50 = a2 + 7;
            }
            v52 = *v50;
            v53 = *(__int16 *)(v38 + 230);
            v54 = a2[7] | (v52 << 8);
            while ( v51 < (__int16)v53 )
            {
              if ( *(_DWORD *)(v38 + 4LL * v51 + 68) == v54 )
              {
                goto LABEL_71;
              }
              ++v51;
            }
            if ( (int)v53 >= 7 )
            {
              v51 = *(_WORD *)(v38 + 230);
            }
            else
            {
              *(_DWORD *)(v38 + 4 * v53 + 68) = v54;
              v51 = *(_WORD *)(v38 + 230);
              *(_WORD *)(v38 + 230) = v51 + 1;
            }
LABEL_71:
            if ( *a2 == 0xFFFE )
            {
              v55 = *((_DWORD *)a2 + 5);
            }
            else
            {
              v55 = 0;
            }
            v56 = *(__int16 *)(v38 + 232);
            for ( i = 0; i < (__int16)v56; ++i )
            {
              if ( *(_DWORD *)(v38 + 4LL * i + 100) == v55 )
              {
                goto LABEL_78;
              }
            }
            if ( (int)v56 < 15 )
            {
              *(_DWORD *)(v38 + 4 * v56 + 100) = v55;
              i = *(_WORD *)(v38 + 232);
              *(_WORD *)(v38 + 232) = i + 1;
            }
            else
            {
              i = *(_WORD *)(v38 + 232);
            }
LABEL_78:
            v58 = *(__int16 *)(v38 + 234);
            for ( j = 0; j < (__int16)v58; ++j )
            {
              if ( *(_DWORD *)(v38 + 4LL * j + 164) == v37 )
              {
                goto LABEL_81;
              }
            }
            if ( (int)v58 >= 15 )
            {
              j = *(_WORD *)(v38 + 234);
            }
            else
            {
              *(_DWORD *)(v38 + 4 * v58 + 164) = v37;
              j = *(_WORD *)(v38 + 234);
              *(_WORD *)(v38 + 234) = j + 1;
            }
LABEL_81:
            v60 = j | (16 * (i | (16 * (v51 | (8 * v39)))));
            v61 = v42.m128i_i64[0] - *(_QWORD *)(v38 + 4336);
            if ( v42.m128i_i64[0] == *(_QWORD *)(v38 + 4336) )
            {
              v61 = _mm_srli_si128(v42, 8).m128i_u64[0] - *(_QWORD *)(v38 + 4344);
            }
            if ( v61 )
            {
              v69 = *(unsigned int *)(v38 + 4332);
              if ( (unsigned int)(v69 + 1) < 0x1000 )
              {
                *(_WORD *)(v69 + v38 + 236) = -1;
              }
              *(_DWORD *)(v38 + 4332) += 2;
              v70 = *(unsigned int *)(v38 + 4332);
              if ( (unsigned __int64)(v70 + 16) < 0x1000 )
              {
                *(__m128i *)(v70 + v38 + 236) = v42;
              }
              *(_DWORD *)(v38 + 4332) += 16;
              *(__m128i *)(v38 + 4336) = v42;
            }
            v62 = *(unsigned int *)(v38 + 4332);
            if ( (unsigned __int64)(v62 + 2) < 0x1000 )
            {
              *(_WORD *)(v62 + v38 + 236) = v60;
              *(_DWORD *)(v38 + 4332) += 2;
            }
          }
          break;
      }
    }
    return v6;
  }
  else
  {
    if ( v3 )
    {
      *v3 = 1;
    }
    return 0LL;
  }
}
