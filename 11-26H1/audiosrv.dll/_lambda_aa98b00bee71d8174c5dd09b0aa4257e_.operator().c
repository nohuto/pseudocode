/*
 * XREFs of _lambda_aa98b00bee71d8174c5dd09b0aa4257e_::operator()
 * Callers:
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     _lambda_68362e5c940cad5d70924bd93a4e53c9_::operator()
 * Callees:
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeMap@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeMap@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Add@?$CSimpleMap@U_GUID@@U1@V?$CSimpleMapEqualHelper@U_GUID@@U1@@ATL@@@ATL@@QEAAHAEBU_GUID@@0@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall lambda_aa98b00bee71d8174c5dd09b0aa4257e_::operator()(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  int v12; // r14d
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  void **v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // ebx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1616LL), *a1, a3, a4) )
  {
    if ( *a1
      && (v25 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                  (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
                  *a1,
                  v5,
                  v6),
          (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                          v25,
                          &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1) )
    {
      if ( *a1 != 3 )
      {
        v23 = -2147418113;
        v22 = 3199LL;
        goto LABEL_7;
      }
      v26 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
              3uLL,
              v5,
              v6);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(v26, a1 + 1) )
      {
        v23 = -2147418113;
        v22 = 3192LL;
        goto LABEL_7;
      }
      v29 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1888LL),
              *a1,
              v27,
              v28);
      if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(v29, v30, a1 + 1) )
      {
        v22 = 3194LL;
        goto LABEL_6;
      }
    }
    else
    {
      v31 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
              *a1,
              v5,
              v6);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                            v31,
                            &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
      {
        v23 = -2147418113;
        v22 = 3184LL;
        goto LABEL_7;
      }
      v34 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1888LL),
              *a1,
              v32,
              v33);
      if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                            v34,
                            v35,
                            &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
      {
        v22 = 3186LL;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v7 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
           (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
           *a1,
           v5,
           v6);
    v8 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
           v7,
           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
    v11 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
            (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
            *a1,
            v9,
            v10);
    v12 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
            v11,
            &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
    *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1616LL), *a1, v13, v14) = 1;
    v17 = (void **)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                     (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
                     *a1,
                     v15,
                     v16);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v17);
    if ( v8 == -1 )
    {
      v21 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1888LL),
              *a1,
              v18,
              v19);
      if ( v12 == -1 )
      {
        if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                              v21,
                              v20,
                              &GUID_00000000_0000_0000_0000_000000000000) )
        {
          v22 = 3176LL;
          goto LABEL_6;
        }
      }
      else if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                 v21,
                                 v20,
                                 &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
      {
        v22 = 3172LL;
LABEL_6:
        v23 = -2147024882;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)v23);
        return v23;
      }
    }
  }
  v36 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
          (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
          *a1,
          v18,
          v19);
  if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                        v36,
                        &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
  {
    v22 = 3203LL;
    goto LABEL_6;
  }
  *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1752LL), *a1, v37, v38) = 1;
  return 0LL;
}
