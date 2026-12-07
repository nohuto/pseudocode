/*
 * XREFs of ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 * Callers:
 *     ?AcquirePowerReference@CVADServer@@QEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VCXvmPowerReferenceManager@@@std@@@?$vector@V?$shared_ptr@VCXvmPowerReferenceManager@@@std@@V?$allocator@V?$shared_ptr@VCXvmPowerReferenceManager@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VCXvmPowerReferenceManager@@@1@QEAV21@AEBV21@@Z
 *     ??$make_shared@V?$com_ptr_t@UICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@$$V@std@@YA?AV?$shared_ptr@V?$com_ptr_t@UICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@@0@XZ
 *     ??$make_shared@VCPowerReference@@$$V@std@@YA?AV?$shared_ptr@VCPowerReference@@@0@XZ
 *     ??$make_shared@VCXvmPowerReferenceManager@@$$CBU_GUID@@$$CBU2@@std@@YA?AV?$shared_ptr@VCXvmPowerReferenceManager@@@0@$$QEBU_GUID@@0@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??4?$shared_ptr@VCXvmPowerReference@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquirePdcTimerActivation@CPdcActivationClient@@QEAA?AV?$shared_ptr@VCPdcTimerActivation@@@std@@PEAVCVADServer@@@Z
 *     ?AcquirePowerReference@CXvmPowerReferenceManager@@QEAA?AV?$shared_ptr@VCXvmPowerReference@@@std@@XZ
 *     ?AcquireReference@CCaptureNotifier@@QEAA?AV?$shared_ptr@VCCaptureReference@@@std@@K_N0@Z
 *     ?AcquireReference@CPlaybackNotifier@@QEAA?AV?$shared_ptr@VCPlaybackReference@@@std@@PEBG@Z
 *     ?AcquireSebReference@CSebNotifier@@QEAA?AV?$shared_ptr@VCSebReference@@@std@@XZ
 *     ?CreatePowerReferenceSubBlocker@CSleepStudyPowerReferenceManager@@QEAAJPEAVCVADServer@@PEAV?$shared_ptr@VCSleepStudyPowerReference@@@std@@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c90e8a76b02d1fc01a85dd002f968322_::__lambda_c90e8a76b02d1fc01a85dd002f968322_
 *     _lambda_c90e8a76b02d1fc01a85dd002f968322_::_lambda_c90e8a76b02d1fc01a85dd002f968322_
 *     memcmp_0
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_CXvmPowerReferenceManager_________lambda_99dc9de587906d6f38e02b4d1e0ae12d___
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_c90e8a76b02d1fc01a85dd002f968322__0_
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall CPowerReferenceManager::AcquirePowerReferenceForStream(
        struct CPdcActivationClient *a1,
        _QWORD *a2,
        __m128i *a3)
{
  _QWORD *v3; // rsi
  __int64 *v4; // r15
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  volatile signed __int32 *v8; // r14
  volatile signed __int32 *v9; // r14
  __int64 *v10; // rax
  _QWORD *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  volatile signed __int32 *v14; // r14
  volatile signed __int32 *v15; // r14
  __m128i *v16; // r8
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  volatile signed __int32 *v22; // r14
  volatile signed __int32 *v23; // r14
  __m128i *v24; // rbx
  const char *v25; // r9
  int PowerReferenceSubBlocker; // eax
  const char *v27; // r9
  __int64 *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  std::_Ref_count_base *v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rdx
  std::_Ref_count_base *v38; // rcx
  __int64 v39; // rax
  __int64 *v40; // rax
  __int64 *v41; // rax
  _QWORD *v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rdx
  std::_Ref_count_base *v45; // rcx
  int v46; // eax
  struct _Mtx_internal_imp_t *v47; // rbx
  __int64 *v48; // r14
  CXvmPowerReferenceManager **v49; // rax
  const char *v50; // r9
  CXvmPowerReferenceManager *v51; // r13
  std::_Ref_count_base *v52; // r12
  _QWORD *v53; // rcx
  __int64 *v54; // rax
  std::_Ref_count_base *v55; // rcx
  __int64 *v56; // rax
  __m128i *v57; // [rsp+30h] [rbp-1E8h] BYREF
  __m128i Buf1; // [rsp+38h] [rbp-1E0h] BYREF
  __int128 v59; // [rsp+48h] [rbp-1D0h] BYREF
  int v60; // [rsp+58h] [rbp-1C0h]
  _QWORD *v61; // [rsp+60h] [rbp-1B8h]
  struct _Mtx_internal_imp_t *v62; // [rsp+68h] [rbp-1B0h]
  struct CPdcActivationClient *v63; // [rsp+70h] [rbp-1A8h]
  volatile signed __int32 *v64; // [rsp+78h] [rbp-1A0h] BYREF
  std::_Ref_count_base *v65; // [rsp+80h] [rbp-198h]
  __int128 v66; // [rsp+98h] [rbp-180h]
  __m128i v67; // [rsp+B0h] [rbp-168h]
  __m128i v68; // [rsp+C0h] [rbp-158h]
  __m128i v69; // [rsp+D0h] [rbp-148h]
  __m128i v70; // [rsp+E0h] [rbp-138h]
  __m128i v71; // [rsp+F0h] [rbp-128h]
  __m128i v72; // [rsp+100h] [rbp-118h]
  __m128i v73; // [rsp+110h] [rbp-108h]
  __m128i v74; // [rsp+120h] [rbp-F8h]
  __m128i v75; // [rsp+130h] [rbp-E8h]
  __m128i v76; // [rsp+140h] [rbp-D8h]
  __m128i v77; // [rsp+150h] [rbp-C8h]
  __int64 v78; // [rsp+160h] [rbp-B8h]
  _BYTE v79[64]; // [rsp+170h] [rbp-A8h] BYREF
  __m128i v80; // [rsp+1B0h] [rbp-68h] BYREF
  __m128i v81; // [rsp+1C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v3 = a2;
  v4 = (__int64 *)a1;
  v63 = a1;
  v61 = a2;
  v57 = a3;
  *a2 = 0LL;
  a2[1] = 0LL;
  v60 = 1;
  v5 = std::make_shared<CPowerReference,>(&Buf1);
  v6 = *v5;
  v7 = v5[1];
  *v5 = 0LL;
  v5[1] = 0LL;
  *v3 = v6;
  v8 = (volatile signed __int32 *)v3[1];
  v3[1] = v7;
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
  }
  v9 = (volatile signed __int32 *)Buf1.m128i_i64[1];
  if ( Buf1.m128i_i64[1] )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Buf1.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
    }
  }
  try
  {
    v66 = 0LL;
    if ( !g_ADGProcess || LODWORD(g_ADGProcess[2].OwningThread) != v57[2].m128i_i32[2] )
    {
      if ( v57[15].m128i_i32[0] || (v46 = 1, (v57[15].m128i_i8[4] & 1) == 0) )
      {
        v46 = 0;
      }
      if ( !v46 || v57[15].m128i_i32[3] )
      {
        v41 = CPdcActivationClient::AcquirePdcTimerActivation((struct CPdcActivationClient *)v4, &Buf1, (__int64)v57);
        v42 = (_QWORD *)*v3;
        v43 = *v41;
        v44 = v41[1];
        *v41 = 0LL;
        v41[1] = 0LL;
        *v42 = v43;
        v45 = (std::_Ref_count_base *)v42[1];
        v42[1] = v44;
        if ( v45 )
        {
          std::_Ref_count_base::_Decref(v45);
        }
        if ( Buf1.m128i_i64[1] )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)Buf1.m128i_i64[1]);
        }
      }
    }
    v10 = CSebNotifier::AcquireSebReference((CSebNotifier *)(v4 + 14), &Buf1);
    v11 = (_QWORD *)*v3;
    v12 = *v10;
    v13 = v10[1];
    *v10 = 0LL;
    v10[1] = 0LL;
    v11[2] = v12;
    v14 = (volatile signed __int32 *)v11[3];
    v11[3] = v13;
    if ( v14 )
    {
      if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
        if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
      }
    }
    v15 = (volatile signed __int32 *)Buf1.m128i_i64[1];
    if ( Buf1.m128i_i64[1] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Buf1.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
        if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
        }
      }
    }
    v16 = v57;
    v17 = v57[11].m128i_i64[0];
    if ( v17 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(v17 + 8) + 64LL))(v17 + 8) )
      {
        v24 = v57;
        if ( !v57[15].m128i_i8[8] )
        {
LABEL_31:
          Buf1 = v24[17];
          if ( !memcmp_0(&Buf1, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL) )
          {
            goto LABEL_32;
          }
          v47 = (struct _Mtx_internal_imp_t *)(v4 + 84);
          v62 = (struct _Mtx_internal_imp_t *)(v4 + 84);
          std::_Mutex_base::lock((std::_Mutex_base *)(v4 + 84));
          v48 = v4 + 94;
          Buf1.m128i_i64[0] = (__int64)(v4 + 94);
          std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_CXvmPowerReferenceManager_________lambda_99dc9de587906d6f38e02b4d1e0ae12d___(
            &v59,
            v4[94],
            v4[95],
            &v57);
          if ( (_QWORD)v59 == v4[95] )
          {
            try
            {
              v59 = 0LL;
              v80 = v57[18];
              v81 = v57[17];
              v49 = (CXvmPowerReferenceManager **)std::make_shared<CXvmPowerReferenceManager,_GUID const,_GUID const>(
                                                    &v64,
                                                    (struct _GUID *)&v81,
                                                    (struct _GUID *)&v80);
              v51 = *v49;
              v52 = v49[1];
              *v49 = 0LL;
              v49[1] = 0LL;
              *(_QWORD *)&v59 = v51;
              *((_QWORD *)&v59 + 1) = v52;
              if ( v65 )
              {
                std::_Ref_count_base::_Decref(v65);
              }
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x84,
                (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
                v50);
              v47 = v62;
              v52 = (std::_Ref_count_base *)*((_QWORD *)&v59 + 1);
              v51 = (CXvmPowerReferenceManager *)v59;
              v48 = (__int64 *)Buf1.m128i_i64[0];
              v4 = (__int64 *)v63;
              v3 = v61;
            }
            if ( v51 )
            {
              v53 = (_QWORD *)v48[1];
              if ( v53 == (_QWORD *)v48[2] )
              {
                std::vector<std::shared_ptr<CXvmPowerReferenceManager>>::_Emplace_reallocate<std::shared_ptr<CXvmPowerReferenceManager> const &>(
                  v48,
                  (char *)v48[1],
                  &v59);
                v52 = (std::_Ref_count_base *)*((_QWORD *)&v59 + 1);
                v51 = (CXvmPowerReferenceManager *)v59;
              }
              else
              {
                std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(v53, &v59);
                v48[1] += 16LL;
              }
              v54 = (__int64 *)CXvmPowerReferenceManager::AcquirePowerReference(v51, &v64);
              std::shared_ptr<CXvmPowerReference>::operator=((_QWORD *)(*v3 + 80LL), v54);
              if ( v65 )
              {
                std::_Ref_count_base::_Decref(v65);
              }
            }
            if ( !v52 )
            {
              goto LABEL_70;
            }
            v55 = v52;
          }
          else
          {
            v56 = (__int64 *)CXvmPowerReferenceManager::AcquirePowerReference(*(CXvmPowerReferenceManager **)v59, &v64);
            std::shared_ptr<CXvmPowerReference>::operator=((_QWORD *)(*v3 + 80LL), v56);
            v55 = v65;
            if ( !v65 )
            {
LABEL_70:
              _Mtx_unlock(v47);
              v24 = v57;
LABEL_32:
              PowerReferenceSubBlocker = CSleepStudyPowerReferenceManager::CreatePowerReferenceSubBlocker(
                                           v4 + 52,
                                           (__int64)v24,
                                           *v3 + 96LL,
                                           v25);
              if ( PowerReferenceSubBlocker < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  147LL,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
                  (const char *)(unsigned int)PowerReferenceSubBlocker);
              }
              return v3;
            }
          }
          std::_Ref_count_base::_Decref(v55);
          goto LABEL_70;
        }
        v67 = v57[16];
        v68 = v57[17];
        v69 = v57[18];
        v70 = v57[19];
        v71 = v57[20];
        v72 = v57[21];
        v73 = v57[22];
        v74 = v57[23];
        v75 = v57[24];
        v76 = v57[25];
        v77 = v57[26];
        v78 = v57[27].m128i_i64[0];
        v29 = CCaptureNotifier::AcquireReference(
                (std::_Mutex_base *)(v4 + 40),
                &Buf1,
                v57[2].m128i_u32[2],
                v76.m128i_i32[0] == 1,
                v76.m128i_i64[1] > 0);
        v30 = *v3;
        v31 = *v29;
        v32 = v29[1];
        *v29 = 0LL;
        v29[1] = 0LL;
        *(_QWORD *)(v30 + 48) = v31;
        v33 = *(std::_Ref_count_base **)(v30 + 56);
        *(_QWORD *)(v30 + 56) = v32;
        if ( v33 )
        {
          std::_Ref_count_base::_Decref(v33);
        }
        if ( Buf1.m128i_i64[1] )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)Buf1.m128i_i64[1]);
        }
        v34 = std::make_shared<wil::com_ptr_t<Windows::Internal::CapabilityAccess::Management::ICapabilityUsageSession,wil::err_returncode_policy>,>(&Buf1);
        v35 = *v3;
        v36 = *v34;
        v37 = v34[1];
        *v34 = 0LL;
        v34[1] = 0LL;
        *(_QWORD *)(v35 + 64) = v36;
        v38 = *(std::_Ref_count_base **)(v35 + 72);
        *(_QWORD *)(v35 + 72) = v37;
        if ( v38 )
        {
          std::_Ref_count_base::_Decref(v38);
        }
        if ( Buf1.m128i_i64[1] )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)Buf1.m128i_i64[1]);
        }
        v39 = lambda_c90e8a76b02d1fc01a85dd002f968322_::_lambda_c90e8a76b02d1fc01a85dd002f968322_(
                (__int64)&v64,
                v57[2].m128i_i32[2],
                (_QWORD *)(*v3 + 64LL),
                (__int64)v4);
        v40 = (__int64 *)std::function_void___cdecl_void__::function_void___cdecl_void____lambda_c90e8a76b02d1fc01a85dd002f968322__0_(
                           (__int64)v79,
                           v39);
        CSerialWorkQueue::QueueWorkItem((__int64)(v4 + 56), v40);
        lambda_c90e8a76b02d1fc01a85dd002f968322_::__lambda_c90e8a76b02d1fc01a85dd002f968322_((__int64)&v64);
LABEL_30:
        v24 = v57;
        goto LABEL_31;
      }
      v16 = v57;
    }
    v18 = CPlaybackNotifier::AcquireReference((std::_Mutex_base *)(v4 + 28), &Buf1, (_WORD *)v16[12].m128i_i64[0]);
    v19 = *v3;
    v20 = *v18;
    v21 = v18[1];
    *v18 = 0LL;
    v18[1] = 0LL;
    *(_QWORD *)(v19 + 32) = v20;
    v22 = *(volatile signed __int32 **)(v19 + 40);
    *(_QWORD *)(v19 + 40) = v21;
    if ( v22 )
    {
      if ( _InterlockedExchangeAdd(v22 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v22)(v22);
        if ( _InterlockedExchangeAdd(v22 + 3, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
        }
      }
    }
    v23 = (volatile signed __int32 *)Buf1.m128i_i64[1];
    if ( Buf1.m128i_i64[1] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Buf1.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
        if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
        }
      }
    }
    goto LABEL_30;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x96,
      (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
      v27);
    return v61;
  }
  return v3;
}
