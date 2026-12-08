/*
 * XREFs of _lambda_e14f3e19bcc637b124e623d61c2a7031_::operator()
 * Callers:
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     _lambda_c135c7e7439fe68344555637e9159d17_::operator()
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

__int64 __fastcall lambda_e14f3e19bcc637b124e623d61c2a7031_::operator()(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  int v8; // r14d
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 *v13; // rcx
  _DWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // ebx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdx
  struct _GUID *v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1616LL), *a1, a3, a4) )
  {
    if ( *a1
      && (v22 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                  (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
                  *a1),
          (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                          v22,
                          &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1) )
    {
      if ( *a1 != 3 )
      {
        v20 = -2147418113;
        v19 = 3260LL;
        goto LABEL_7;
      }
      v23 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
              3uLL);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(v23, a1 + 1) )
      {
        v20 = -2147418113;
        v19 = 3253LL;
        goto LABEL_7;
      }
      v26 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1888LL),
              *a1,
              v24,
              v25);
      if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(v26, v27, a1 + 1) )
      {
        v19 = 3255LL;
        goto LABEL_6;
      }
    }
    else
    {
      v28 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
              *a1);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                            v28,
                            &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
      {
        v20 = -2147418113;
        v19 = 3245LL;
        goto LABEL_7;
      }
      v31 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1888LL),
              *a1,
              v29,
              v30);
      if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                            v31,
                            v32,
                            &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
      {
        v19 = 3247LL;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v5 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
           (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
           *a1);
    v6 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
           v5,
           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
    v7 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
           (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
           *a1);
    v8 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
           v7,
           &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
    v11 = (_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1616LL), *a1, v9, v10);
    v12 = *a1;
    v13 = (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL);
    *v11 = 1;
    v14 = (_DWORD *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v13, v12);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v14);
    if ( v6 == -1 )
    {
      v18 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](
              (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1888LL),
              *a1,
              v15,
              v16);
      if ( v8 == -1 )
      {
        if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                              v18,
                              v17,
                              &GUID_00000000_0000_0000_0000_000000000000) )
        {
          v19 = 3237LL;
          goto LABEL_6;
        }
      }
      else if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                 v18,
                                 v17,
                                 &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
      {
        v19 = 3233LL;
LABEL_6:
        v20 = -2147024882;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)v20);
        return v20;
      }
    }
  }
  v33 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                          (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1712LL),
                          *a1);
  if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                        v33,
                        &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
  {
    v19 = 3264LL;
    goto LABEL_6;
  }
  *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1752LL), *a1, v34, v35) = 1;
  return 0LL;
}
