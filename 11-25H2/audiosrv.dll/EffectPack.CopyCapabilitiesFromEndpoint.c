/*
 * XREFs of ?CopyCapabilitiesFromEndpoint@EffectPack@@AEAAJXZ
 * Callers:
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?AddMultiple@CAudioSignalProcessingModeArray@@QEAAJIPEBU_GUID@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetDefaultConnectorProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateDeviceConnectorModeToStreamingConnectorMode@EffectPack@@QEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall EffectPack::CopyCapabilitiesFromEndpoint(EffectPack *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 *i; // rbp
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rax
  unsigned __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rax
  struct _GUID *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  CAudioSignalProcessingModeArray *v17; // rax
  int v18; // ebx
  __int64 v19; // rdx
  CAudioSignalProcessingModeArray *v21; // rdi
  const struct _GUID *v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // r8
  _QWORD *v26; // rcx
  __int64 v27; // r9
  __int64 v28; // r10
  _QWORD *v29; // rdx
  struct _GUID v30; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v31; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = 0LL;
  for ( i = (unsigned __int64 *)((char *)this + 1616); v4 < *i; *v10 = v7 )
  {
    v7 = *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(*((_QWORD *)this + 198) + 120LL), v4, a3, a4);
    v10 = (_DWORD *)gsl::span<int,-1>::operator[](i, v4++, v8, v9);
  }
  v11 = 0LL;
  if ( !*((_QWORD *)this + 214) )
  {
LABEL_18:
    v31 = 0LL;
    EffectPack::GetDefaultConnectorProcessingModeConfiguration(this, 0, &v31, 0LL, 0LL);
    v30 = v31;
    EffectPack::TranslateDeviceConnectorModeToStreamingConnectorMode(this, &v31, 0LL, &v30);
    v24 = *((_QWORD *)this + 198);
    v25 = *(_QWORD **)(v24 + 280);
    v26 = *(_QWORD **)(v24 + 272);
    if ( v26 != v25 )
    {
      v27 = *(_QWORD *)v31.Data4;
      v28 = *(_QWORD *)&v31.Data1;
      do
      {
        v29 = (_QWORD *)*v26;
        if ( *(_QWORD *)*v26 == v28 && v29[1] == v27 && v29[3] == v29[2] )
        {
          *(_QWORD *)(*((_QWORD *)this + 198) + 240LL) = 0LL;
        }
        ++v26;
      }
      while ( v26 != v25 );
    }
    return 0LL;
  }
  while ( **((_QWORD **)this + 196) != DRIVER_APO_EFFECTPACK_ID
       || _mm_srli_si128(*(__m128i *)*((_QWORD *)this + 196), 8).m128i_u64[0] != 0x10FBC52DF1C269BBLL )
  {
    if ( *(int *)(gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                    (unsigned __int64 *)(*((_QWORD *)this + 198) + 216LL),
                    v11)
                + 8) <= 0 )
    {
      break;
    }
    v12 = *((_QWORD *)this + 198);
    if ( *(_BYTE *)(v12 + 8235) )
    {
      break;
    }
    v13 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(v12 + 216), v11);
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         v13,
                         &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
    {
      v15 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)this + 198) + 216LL),
              v11);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v15,
                           &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
      {
        v16 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                (unsigned __int64 *)(*((_QWORD *)this + 198) + 216LL),
                v11);
        v14 = (struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v16, 0);
      }
      else
      {
        v14 = &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      }
    }
    else
    {
      v14 = &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    }
    v31 = *v14;
    v17 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                               (unsigned __int64 *)this + 214,
                                               v11);
    v18 = CAudioSignalProcessingModeArray::AddMultiple(v17, 1u, &v31);
    if ( v18 < 0 )
    {
      v19 = 2377LL;
      goto LABEL_15;
    }
LABEL_17:
    if ( ++v11 >= *((_QWORD *)this + 214) )
    {
      goto LABEL_18;
    }
  }
  v21 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                             (unsigned __int64 *)this + 214,
                                             v11);
  v22 = *(const struct _GUID **)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                  (unsigned __int64 *)(*((_QWORD *)this + 198) + 216LL),
                                  v11);
  v23 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
          (unsigned __int64 *)(*((_QWORD *)this + 198) + 216LL),
          v11);
  v18 = CAudioSignalProcessingModeArray::AddMultiple(v21, *(_DWORD *)(v23 + 8), v22);
  if ( v18 >= 0 )
  {
    goto LABEL_17;
  }
  v19 = 2382LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v18);
  return (unsigned int)v18;
}
