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
  char *v12; // r14
  CAudioSignalProcessingModeArray *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  const struct _GUID *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  int v20; // ebx
  __int64 v21; // rax
  _QWORD *v22; // r8
  _QWORD *v23; // rcx
  __int64 v24; // r9
  __int64 v25; // r10
  _QWORD *v26; // rdx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  struct _GUID *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  CAudioSignalProcessingModeArray *v34; // rax
  __int64 v35; // rdx
  struct _GUID v36; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v37; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0LL;
  for ( i = (unsigned __int64 *)((char *)this + 1616); v4 < *i; *v10 = v7 )
  {
    v7 = *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(*((_QWORD *)this + 198) + 120LL), v4, a3, a4);
    v10 = (_DWORD *)gsl::span<int,-1>::operator[](i, v4++, v8, v9);
  }
  v11 = 0LL;
  if ( !*((_QWORD *)this + 214) )
  {
LABEL_8:
    v36 = 0LL;
    EffectPack::GetDefaultConnectorProcessingModeConfiguration(
      (_RTL_CRITICAL_SECTION *)this,
      eHostProcessConnector,
      &v36,
      0LL,
      0LL);
    v37 = v36;
    EffectPack::TranslateDeviceConnectorModeToStreamingConnectorMode(this, &v36, 0LL, &v37);
    v21 = *((_QWORD *)this + 198);
    v22 = *(_QWORD **)(v21 + 280);
    v23 = *(_QWORD **)(v21 + 272);
    if ( v23 != v22 )
    {
      v24 = *(_QWORD *)v36.Data4;
      v25 = *(_QWORD *)&v36.Data1;
      do
      {
        v26 = (_QWORD *)*v23;
        if ( *(_QWORD *)*v23 == v25 && v26[1] == v24 && v26[3] == v26[2] )
        {
          *(_QWORD *)(*((_QWORD *)this + 198) + 240LL) = 0LL;
        }
        ++v23;
      }
      while ( v23 != v22 );
    }
    return 0LL;
  }
  while ( __PAIR128__(_mm_srli_si128(*(__m128i *)*((_QWORD *)this + 196), 8).m128i_u64[0], **((_QWORD **)this + 196)) != DRIVER_APO_EFFECTPACK_ID )
  {
    v12 = (char *)this + 1584;
    if ( *(int *)(gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                    (unsigned __int64 *)(*((_QWORD *)this + 198) + 216LL),
                    v11,
                    a3,
                    a4)
                + 8) <= 0
      || *(_BYTE *)(*(_QWORD *)v12 + 8235LL) )
    {
      goto LABEL_6;
    }
    v28 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
            (unsigned __int64 *)(*(_QWORD *)v12 + 216LL),
            v11,
            a3,
            a4);
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         v28,
                         &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
    {
      v32 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
              (unsigned __int64 *)(*(_QWORD *)v12 + 216LL),
              v11,
              v29,
              v30);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v32,
                           &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
      {
        v33 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                (unsigned __int64 *)(*(_QWORD *)v12 + 216LL),
                v11,
                v29,
                v30);
        v31 = (struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v33, 0);
      }
      else
      {
        v31 = &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      }
    }
    else
    {
      v31 = &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    }
    v36 = *v31;
    v34 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                               (unsigned __int64 *)this + 214,
                                               v11,
                                               v29,
                                               v30);
    v20 = CAudioSignalProcessingModeArray::AddMultiple(v34, 1u, &v36);
    if ( v20 < 0 )
    {
      v35 = 2375LL;
      goto LABEL_25;
    }
LABEL_7:
    if ( ++v11 >= *((_QWORD *)this + 214) )
    {
      goto LABEL_8;
    }
  }
  v12 = (char *)this + 1584;
LABEL_6:
  v13 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                             (unsigned __int64 *)this + 214,
                                             v11,
                                             a3,
                                             a4);
  v16 = *(const struct _GUID **)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                  (unsigned __int64 *)(*(_QWORD *)v12 + 216LL),
                                  v11,
                                  v14,
                                  v15);
  v19 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
          (unsigned __int64 *)(*(_QWORD *)v12 + 216LL),
          v11,
          v17,
          v18);
  v20 = CAudioSignalProcessingModeArray::AddMultiple(v13, *(_DWORD *)(v19 + 8), v16);
  if ( v20 >= 0 )
  {
    goto LABEL_7;
  }
  v35 = 2379LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v35,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v20);
  return (unsigned int)v20;
}
