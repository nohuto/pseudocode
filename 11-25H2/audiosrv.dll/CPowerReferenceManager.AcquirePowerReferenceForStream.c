/*
 * XREFs of ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 * Callers:
 *     ?AcquirePowerReference@CVADServer@@QEAAXXZ
 * Callees:
 *     ??$_Construct_in_place@V?$shared_ptr@VEffectPack@@@std@@AEAV12@@std@@YAXAEAV?$shared_ptr@VEffectPack@@@0@0@Z
 *     ??$_Construct_in_place@VCPowerReference@@$$V@std@@YAXAEAVCPowerReference@@@Z
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VCXvmPowerReferenceManager@@@std@@@?$vector@V?$shared_ptr@VCXvmPowerReferenceManager@@@std@@V?$allocator@V?$shared_ptr@VCXvmPowerReferenceManager@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VCXvmPowerReferenceManager@@@1@QEAV21@AEBV21@@Z
 *     ??$make_shared@VCXvmPowerReferenceManager@@$$CBU_GUID@@$$CBU2@@std@@YA?AV?$shared_ptr@VCXvmPowerReferenceManager@@@0@$$QEBU_GUID@@0@Z
 *     ??2@YAPEAX_K@Z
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
 *     ?QueryState@CVADServer@@QEAAJPEAH00@Z
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_CXvmPowerReferenceManager_________lambda_99dc9de587906d6f38e02b4d1e0ae12d___
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall CPowerReferenceManager::AcquirePowerReferenceForStream(_QWORD *a1, _QWORD *a2, CVADServer *a3)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // r14
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  volatile signed __int32 *v8; // r15
  volatile signed __int32 **v9; // r8
  _QWORD *v10; // rdx
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rcx
  volatile signed __int32 *v13; // r15
  volatile signed __int32 *v14; // r15
  CVADServer *v15; // r8
  __int64 v16; // rcx
  const char *v17; // r9
  volatile signed __int32 **v18; // rcx
  __int64 v19; // r8
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rdx
  std::_Ref_count_base *v22; // rcx
  __m128i *v23; // rdx
  unsigned __int64 v24; // rax
  int PowerReferenceSubBlocker; // eax
  const char *v26; // r9
  __int64 *v28; // rcx
  _QWORD *v29; // r8
  __int64 v30; // rax
  __int64 v31; // rdx
  std::_Ref_count_base *v32; // rcx
  volatile signed __int32 **v33; // rcx
  _QWORD *v34; // r8
  volatile signed __int32 *v35; // rax
  volatile signed __int32 *v36; // rdx
  std::_Ref_count_base *v37; // rcx
  _DWORD *v38; // rax
  _DWORD *v39; // rcx
  _QWORD *v40; // rdx
  std::_Ref_count_base *v41; // rax
  int v42; // r8d
  _QWORD *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rax
  struct _Mtx_internal_imp_t *v47; // rbx
  __int64 *v48; // r15
  CXvmPowerReferenceManager **v49; // rcx
  const char *v50; // r9
  CXvmPowerReferenceManager *v51; // r12
  CXvmPowerReferenceManager *v52; // rax
  _QWORD *v53; // rcx
  __int64 *v54; // rax
  CXvmPowerReferenceManager *v55; // rcx
  __int64 *v56; // rax
  CVADServer *v57; // [rsp+30h] [rbp-238h] BYREF
  int v58; // [rsp+38h] [rbp-230h] BYREF
  int v59[2]; // [rsp+40h] [rbp-228h] BYREF
  CXvmPowerReferenceManager *v60[2]; // [rsp+48h] [rbp-220h] BYREF
  int v61; // [rsp+58h] [rbp-210h]
  _QWORD *v62; // [rsp+60h] [rbp-208h]
  struct _Mtx_internal_imp_t *v63; // [rsp+68h] [rbp-200h] BYREF
  std::_Ref_count_base *v64; // [rsp+70h] [rbp-1F8h]
  _QWORD *v65; // [rsp+78h] [rbp-1F0h] BYREF
  std::_Ref_count_base *v66; // [rsp+80h] [rbp-1E8h]
  __int64 v67; // [rsp+88h] [rbp-1E0h] BYREF
  std::_Ref_count_base *v68; // [rsp+90h] [rbp-1D8h]
  __int64 (__fastcall **v69)(); // [rsp+98h] [rbp-1D0h] BYREF
  int v70; // [rsp+A0h] [rbp-1C8h]
  __int64 v71; // [rsp+A8h] [rbp-1C0h]
  __int64 v72; // [rsp+B0h] [rbp-1B8h]
  _QWORD *v73; // [rsp+B8h] [rbp-1B0h]
  __int64 (__fastcall ***v74)(); // [rsp+D0h] [rbp-198h]
  __int64 v75; // [rsp+E0h] [rbp-188h] BYREF
  std::_Ref_count_base *v76; // [rsp+E8h] [rbp-180h]
  volatile signed __int32 *v77; // [rsp+F0h] [rbp-178h] BYREF
  volatile signed __int32 *v78; // [rsp+F8h] [rbp-170h]
  __int64 v79; // [rsp+100h] [rbp-168h] BYREF
  std::_Ref_count_base *v80; // [rsp+108h] [rbp-160h]
  int v81; // [rsp+110h] [rbp-158h]
  __int128 v82; // [rsp+118h] [rbp-150h]
  _QWORD *v83; // [rsp+128h] [rbp-140h]
  __int128 v84; // [rsp+130h] [rbp-138h]
  __int128 v85; // [rsp+140h] [rbp-128h]
  __int128 v86; // [rsp+150h] [rbp-118h]
  __int128 v87; // [rsp+160h] [rbp-108h]
  __int128 v88; // [rsp+170h] [rbp-F8h]
  _OWORD v89[5]; // [rsp+180h] [rbp-E8h] BYREF
  __int128 v90; // [rsp+1D0h] [rbp-98h]
  __int128 v91; // [rsp+1E0h] [rbp-88h]
  __int64 v92; // [rsp+1F0h] [rbp-78h]
  struct _GUID v93; // [rsp+200h] [rbp-68h] BYREF
  struct _GUID v94; // [rsp+210h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v3 = a2;
  v4 = a1;
  v65 = a1;
  v62 = a2;
  v57 = a3;
  *a2 = 0LL;
  a2[1] = 0LL;
  v61 = 1;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 0, 0x80uLL);
  try
  {
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 1;
      v6[3] = 1;
      *(_QWORD *)v6 = &std::_Ref_count_obj2<CPowerReference>::`vftable';
      std::_Construct_in_place<CPowerReference,>((_QWORD *)v6 + 2);
    }
    else
    {
      v7 = 0LL;
    }
    *v3 = v7 + 4;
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
    v84 = 0LL;
    if ( !g_ADGProcess || LODWORD(g_ADGProcess[2].OwningThread) != *((_DWORD *)v57 + 10) )
    {
      v58 = 0;
      v59[0] = 0;
      CVADServer::QueryState(v57, 0LL, &v58, v59);
      if ( !v58 || v59[0] )
      {
        v28 = CPdcActivationClient::AcquirePdcTimerActivation(v4, &v75, (CAudioStream **)v57);
        v29 = (_QWORD *)*v3;
        v30 = *v28;
        v31 = v28[1];
        *v28 = 0LL;
        v28[1] = 0LL;
        *v29 = v30;
        v32 = (std::_Ref_count_base *)v29[1];
        v29[1] = v31;
        if ( v32 )
        {
          std::_Ref_count_base::_Decref(v32);
        }
        if ( v76 )
        {
          std::_Ref_count_base::_Decref(v76);
        }
      }
    }
    v9 = CSebNotifier::AcquireSebReference((CSebNotifier *)(v4 + 8), &v77);
    v10 = (_QWORD *)*v3;
    v11 = *v9;
    v12 = v9[1];
    *v9 = 0LL;
    v9[1] = 0LL;
    v10[2] = v11;
    v13 = (volatile signed __int32 *)v10[3];
    v10[3] = v12;
    if ( v13 )
    {
      if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
    v14 = v78;
    if ( v78 )
    {
      if ( _InterlockedExchangeAdd(v78 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
        if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
      }
    }
    v15 = v57;
    v16 = *((_QWORD *)v57 + 22);
    if ( v16 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(v16 + 8) + 64LL))(v16 + 8) )
      {
        v23 = (__m128i *)v57;
        if ( !*((_BYTE *)v57 + 248) )
        {
          goto LABEL_26;
        }
        v85 = *((_OWORD *)v57 + 16);
        v86 = *((_OWORD *)v57 + 17);
        v87 = *((_OWORD *)v57 + 18);
        v88 = *((_OWORD *)v57 + 19);
        v89[0] = *((_OWORD *)v57 + 20);
        v89[1] = *((_OWORD *)v57 + 21);
        v89[2] = *((_OWORD *)v57 + 22);
        v89[3] = *((_OWORD *)v57 + 23);
        v89[4] = *((_OWORD *)v57 + 24);
        v90 = *((_OWORD *)v57 + 25);
        v91 = *((_OWORD *)v57 + 26);
        v92 = *((_QWORD *)v57 + 54);
        memset((char *)v89 + 8, 0, 56);
        v33 = CCaptureNotifier::AcquireReference(
                (std::_Mutex_base *)(v4 + 22),
                &v79,
                *((_DWORD *)v57 + 10),
                (_DWORD)v90 == 1,
                *((_QWORD *)&v90 + 1) > 0LL);
        v34 = (_QWORD *)*v3;
        v35 = *v33;
        v36 = v33[1];
        *v33 = 0LL;
        v33[1] = 0LL;
        v34[6] = v35;
        v37 = (std::_Ref_count_base *)v34[7];
        v34[7] = v36;
        if ( v37 )
        {
          std::_Ref_count_base::_Decref(v37);
        }
        if ( v80 )
        {
          std::_Ref_count_base::_Decref(v80);
        }
        v38 = operator new(0x18uLL);
        v39 = v38;
        if ( v38 )
        {
          v38[2] = 1;
          v38[3] = 1;
          *(_QWORD *)v38 = &std::_Ref_count_obj2<wil::com_ptr_t<Windows::Internal::CapabilityAccess::Management::ICapabilityUsageSession,wil::err_returncode_policy>>::`vftable';
          *((_QWORD *)v38 + 2) = 0LL;
        }
        else
        {
          v39 = 0LL;
        }
        v40 = (_QWORD *)*v3;
        v40[8] = v39 + 4;
        v41 = (std::_Ref_count_base *)v40[9];
        v40[9] = v39;
        if ( v41 )
        {
          std::_Ref_count_base::_Decref(v41);
        }
        v42 = *((_DWORD *)v57 + 10);
        v43 = (_QWORD *)*v3;
        v81 = v42;
        v44 = v43[9];
        if ( v44 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v44 + 8), 1u);
        }
        v45 = v43[8];
        v46 = v43[9];
        v83 = v4;
        v69 = off_180170C08;
        v70 = v42;
        v71 = v45;
        v72 = v46;
        v82 = 0LL;
        v73 = v4;
        v74 = &v69;
        CSerialWorkQueue::QueueWorkItem((__int64)(v4 + 32), (__int64 *)&v69);
LABEL_25:
        v23 = (__m128i *)v57;
LABEL_26:
        v24 = v23[17].m128i_i64[0] - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
        if ( !v24 )
        {
          v24 = _mm_srli_si128(v23[17], 8).m128i_u64[0] - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
        }
        if ( v24 )
        {
          v47 = (struct _Mtx_internal_imp_t *)(v4 + 54);
          v63 = (struct _Mtx_internal_imp_t *)(v4 + 54);
          std::_Mutex_base::lock((std::_Mutex_base *)(v4 + 54));
          v48 = v4 + 58;
          *(_QWORD *)v59 = v4 + 58;
          std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_CXvmPowerReferenceManager_________lambda_99dc9de587906d6f38e02b4d1e0ae12d___(
            v60,
            v4[58],
            v4[59],
            (__m128i **)&v57);
          if ( v60[0] == (CXvmPowerReferenceManager *)v4[59] )
          {
            try
            {
              *(_OWORD *)v60 = 0LL;
              v93 = (struct _GUID)*((_OWORD *)v57 + 18);
              v94 = (struct _GUID)*((_OWORD *)v57 + 17);
              v49 = (CXvmPowerReferenceManager **)std::make_shared<CXvmPowerReferenceManager,_GUID const,_GUID const>(
                                                    &v67,
                                                    &v94,
                                                    &v93);
              v51 = *v49;
              v52 = v49[1];
              *v49 = 0LL;
              v49[1] = 0LL;
              v60[0] = v51;
              v60[1] = v52;
              if ( v68 )
              {
                std::_Ref_count_base::_Decref(v68);
              }
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x84,
                (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
                v50);
              v47 = v63;
              v51 = v60[0];
              v48 = *(__int64 **)v59;
              v3 = v62;
              v4 = v65;
            }
            if ( v51 )
            {
              v53 = (_QWORD *)v48[1];
              if ( v53 == (_QWORD *)v48[2] )
              {
                std::vector<std::shared_ptr<CXvmPowerReferenceManager>>::_Emplace_reallocate<std::shared_ptr<CXvmPowerReferenceManager> const &>(
                  v48,
                  v48[1],
                  v60);
              }
              else
              {
                std::_Construct_in_place<std::shared_ptr<EffectPack>,std::shared_ptr<EffectPack> &>(v53, v60);
                v48[1] += 16LL;
              }
              v54 = CXvmPowerReferenceManager::AcquirePowerReference(v60[0], &v65);
              std::shared_ptr<CXvmPowerReference>::operator=((_QWORD *)(*v3 + 80LL), v54);
              if ( v66 )
              {
                std::_Ref_count_base::_Decref(v66);
              }
            }
            v55 = v60[1];
          }
          else
          {
            v56 = CXvmPowerReferenceManager::AcquirePowerReference(*(CXvmPowerReferenceManager **)v60[0], &v67);
            std::shared_ptr<CXvmPowerReference>::operator=((_QWORD *)(*v3 + 80LL), v56);
            v55 = v68;
          }
          if ( v55 )
          {
            std::_Ref_count_base::_Decref(v55);
          }
          _Mtx_unlock(v47);
          v23 = (__m128i *)v57;
        }
        PowerReferenceSubBlocker = CSleepStudyPowerReferenceManager::CreatePowerReferenceSubBlocker(
                                     v4 + 28,
                                     (__int64)v23,
                                     *v3 + 96LL,
                                     v17);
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
      v15 = v57;
    }
    v18 = CPlaybackNotifier::AcquireReference((std::_Mutex_base *)(v4 + 16), &v63, *((_WORD **)v15 + 24));
    v19 = *v3;
    v20 = *v18;
    v21 = v18[1];
    *v18 = 0LL;
    v18[1] = 0LL;
    *(_QWORD *)(v19 + 32) = v20;
    v22 = *(std::_Ref_count_base **)(v19 + 40);
    *(_QWORD *)(v19 + 40) = v21;
    if ( v22 )
    {
      std::_Ref_count_base::_Decref(v22);
    }
    if ( v64 )
    {
      std::_Ref_count_base::_Decref(v64);
    }
    goto LABEL_25;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x96,
      (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
      v26);
    return v62;
  }
  return v3;
}
