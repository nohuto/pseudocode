/*
 * XREFs of ?UpdateStreamClassGainStage@CStreamClassPolicyGains@@QEAAJK_NAEBV?$shared_ptr@VDuckingDescriptor@@@std@@HPEAUIDuckingController@@PEAH@Z
 * Callers:
 *     ?UpdatePolicyGainsFromStreamClassPolicyTable@@YAJPEAVTSSession@@PEBGKHHPEAUIDuckingController@@PEAH@Z
 * Callees:
 *     ??$MakeAndInitialize@VCPBMStreamClassVolumeGainStage@@V1@PEBU_GUID@@V?$shared_ptr@UIDuckingDescriptor@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVCPBMStreamClassVolumeGainStage@@$$QEAPEBU_GUID@@$$QEAV?$shared_ptr@UIDuckingDescriptor@@@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCGainStage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CStreamClassPolicyGains::UpdateStreamClassGainStage(
        LPCRITICAL_SECTION lpCriticalSection,
        unsigned int a2,
        char a3,
        _QWORD *a4,
        int a5,
        __int64 a6,
        int *a7)
{
  __int64 v9; // rsi
  _RTL_CRITICAL_SECTION *v10; // rbx
  const char *v11; // r9
  int v12; // r15d
  int *v13; // r14
  __int64 v14; // rax
  _QWORD **v15; // rdi
  HANDLE ProcessHeap; // rax
  _DWORD *v17; // rax
  _DWORD *v18; // rsi
  int v19; // r13d
  __int64 v20; // rax
  __int64 result; // rax
  int v22; // r12d
  volatile signed __int32 *v23; // rbx
  HANDLE v24; // rax
  _QWORD *v25; // rcx
  volatile signed __int32 *v26; // rbx
  signed __int32 j; // eax
  _DWORD *v28; // rdi
  _QWORD *v29; // rbx
  volatile signed __int32 *v30; // rcx
  __int64 v31; // r8
  signed __int32 i; // eax
  _QWORD *v33; // rcx
  _QWORD *v34; // rbx
  _QWORD *v35; // rdi
  volatile signed __int32 *v36; // rcx
  _QWORD *k; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // esi
  volatile signed __int32 *v41; // rbx
  HANDLE v42; // rax
  _QWORD *v43; // rdx
  volatile signed __int32 *v44; // rcx
  signed __int32 m; // eax
  _QWORD *v46; // rbx
  _QWORD *v47; // rax
  _QWORD *v48; // rdx
  _QWORD *v49; // rdi
  volatile signed __int32 *v50; // rcx
  char *v51; // [rsp+28h] [rbp-F0h]
  volatile signed __int32 *v52; // [rsp+40h] [rbp-D8h] BYREF
  volatile signed __int32 *v53; // [rsp+48h] [rbp-D0h] BYREF
  _DWORD *v54; // [rsp+50h] [rbp-C8h] BYREF
  volatile signed __int32 *v55; // [rsp+58h] [rbp-C0h]
  __int64 v56; // [rsp+60h] [rbp-B8h] BYREF
  volatile signed __int32 *v57; // [rsp+68h] [rbp-B0h]
  __int64 v58; // [rsp+70h] [rbp-A8h]
  void *v59; // [rsp+78h] [rbp-A0h] BYREF
  void **v60; // [rsp+80h] [rbp-98h]
  _QWORD **v61; // [rsp+88h] [rbp-90h]
  _QWORD *v62; // [rsp+90h] [rbp-88h] BYREF
  _QWORD *v63; // [rsp+98h] [rbp-80h]
  __int128 *v64; // [rsp+A0h] [rbp-78h] BYREF
  __int128 *v65; // [rsp+A8h] [rbp-70h] BYREF
  LPCRITICAL_SECTION v66; // [rsp+B0h] [rbp-68h]
  _DWORD *v67; // [rsp+B8h] [rbp-60h]
  _DWORD *v68; // [rsp+C0h] [rbp-58h]
  _QWORD *v69; // [rsp+D0h] [rbp-48h]
  _QWORD *v70; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  __int64 v73; // [rsp+150h] [rbp+38h]

  v9 = a2;
  v10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  v66 = v10;
  v12 = 0;
  v13 = a7;
  *a7 = 0;
  v14 = 232LL;
  if ( !a3 )
  {
    v14 = 40LL;
  }
  try
  {
    v15 = (_QWORD **)((char *)&v10->DebugInfo + 8 * v9 + v14);
    if ( a6 )
    {
      if ( a5 )
      {
        v73 = 0LL;
        v58 = (__int64)v10 + 8 * v9 + v14;
        v59 = 0LL;
        v60 = &v59;
        v29 = *v15;
        while ( v29 )
        {
          if ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v29[1] + 56LL) + 32LL))(*(_QWORD *)(v29[1] + 56LL)) == a6 )
          {
            v30 = (volatile signed __int32 *)v73;
            v31 = v29[1];
            v73 = v31;
            if ( v31 )
            {
              for ( i = *(_DWORD *)(v31 + 52); i != 0x7FFFFFFF; i = *(_DWORD *)(v31 + 52) )
              {
                if ( i == _InterlockedCompareExchange((volatile signed __int32 *)(v31 + 52), i + 1, i) )
                {
                  break;
                }
              }
            }
            if ( v30 )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(v30);
            }
            v33 = *v15;
            v29 = (_QWORD *)**v15;
            *v33 = 0LL;
            *v15 = v29;
            *v60 = v33;
            v60 = (void **)v33;
          }
          else
          {
            v15 = (_QWORD **)v29;
            v29 = (_QWORD *)*v29;
          }
        }
        v34 = v59;
        if ( v59 )
        {
          do
          {
            v35 = (_QWORD *)*v34;
            v36 = (volatile signed __int32 *)v34[1];
            if ( v36 )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(v36);
            }
            operator delete(v34, (const struct std::nothrow_t *)0x10);
            v34 = v35;
          }
          while ( v35 );
        }
        if ( v73 )
        {
          if ( (***(float (__fastcall ****)(_QWORD))(v73 + 56))(*(_QWORD *)(v73 + 56)) != 0.0 )
          {
            v12 = 1;
          }
          *v13 = v12;
        }
        if ( v73 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release((volatile signed __int32 *)v73);
        }
      }
      else
      {
        ProcessHeap = GetProcessHeap();
        v17 = HeapAlloc(ProcessHeap, 0, 0x30uLL);
        v18 = v17;
        v19 = 1;
        if ( v17 )
        {
          v17[2] = 1;
          v17[3] = 1;
          *(_QWORD *)v17 = &std::_Ref_count_obj2<DeactivatableDuckingDescriptor>::`vftable';
          *((_QWORD *)v17 + 2) = &DeactivatableDuckingDescriptor::`vftable';
          *((_QWORD *)v17 + 3) = 0LL;
          *((_QWORD *)v17 + 4) = 0LL;
          v20 = a4[1];
          if ( v20 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
          }
          *((_QWORD *)v18 + 3) = *a4;
          *((_QWORD *)v18 + 4) = a4[1];
          *((_QWORD *)v18 + 5) = a6;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
        }
        else
        {
          v18 = 0LL;
        }
        v67 = v18 + 4;
        v68 = v18;
        if ( v18 == (_DWORD *)-16LL )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            92LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
            (const char *)0x8007000ELL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)0xFFFFFFFFFFFFFFF8LL, 0xFFFFFFFF) == 1 )
          {
            ((void (__fastcall *)(__int64))*MEMORY[0xFFFFFFFFFFFFFFF0])(-16LL);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)0xFFFFFFFFFFFFFFFCLL, 0xFFFFFFFF) == 1 )
            {
              (*(void (__fastcall **)(__int64))(MEMORY[0xFFFFFFFFFFFFFFF0] + 8LL))(-16LL);
            }
          }
          if ( v10 )
          {
            LeaveCriticalSection(v10);
          }
          return 2147942414LL;
        }
        if ( v18 )
        {
          _InterlockedIncrement(v18 + 2);
        }
        v54 = v18 + 4;
        v55 = v18;
        v64 = (__int128 *)&StreamClassVolumePolicyGuid;
        v52 = 0LL;
        v22 = Microsoft::WRL::Details::MakeAndInitialize<CPBMStreamClassVolumeGainStage,CPBMStreamClassVolumeGainStage,_GUID const *,std::shared_ptr<IDuckingDescriptor>>(
                (__int64 *)&v52,
                &v64,
                &v54);
        if ( v55 )
        {
          if ( _InterlockedExchangeAdd(v55 + 2, 0xFFFFFFFF) == 1 )
          {
            v23 = v55;
            (**(void (__fastcall ***)(volatile signed __int32 *))v55)(v55);
            if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 8LL))(v55);
            }
          }
        }
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            95LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
            (const char *)(unsigned int)v22);
          if ( v52 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(v52);
          }
          if ( v18 )
          {
            if ( _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(_DWORD *))v18)(v18);
              if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
              {
                (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v18 + 8LL))(v18);
              }
            }
          }
          if ( lpCriticalSection )
          {
            LeaveCriticalSection(lpCriticalSection);
          }
          return (unsigned int)v22;
        }
        v24 = GetProcessHeap();
        v25 = HeapAlloc(v24, 0, 0x10uLL);
        v69 = v25;
        v26 = v52;
        v25[1] = v52;
        if ( v26 )
        {
          for ( j = *((_DWORD *)v26 + 13); j != 0x7FFFFFFF; j = *((_DWORD *)v26 + 13) )
          {
            if ( j == _InterlockedCompareExchange(v26 + 13, j + 1, j) )
            {
              break;
            }
          }
          v26 = v52;
          v25 = v69;
        }
        *v25 = *v15;
        *v15 = v25;
        v28 = v67;
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v67 + 3) + 24LL))(*((_QWORD *)v67 + 3))
          || *(float *)(*((_QWORD *)v28 + 1) + 8LL) == 0.0 )
        {
          v19 = 0;
        }
        *a7 = v19;
        if ( v26 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(v26);
        }
        if ( v18 )
        {
          if ( _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(_DWORD *))v18)(v18);
            if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
            {
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v18 + 8LL))(v18);
            }
          }
        }
      }
      goto LABEL_117;
    }
    for ( k = *v15; k && *a4 != *(_QWORD *)(k[1] + 56LL); k = (_QWORD *)*k )
    {
      ;
    }
    if ( a5 )
    {
      if ( k )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(k[1] + 36LL), 0xFFFFFFFF) == 1 )
        {
          v61 = v15;
          v46 = 0LL;
          v62 = 0LL;
          v63 = &v62;
          v47 = *v15;
          if ( *v15 )
          {
            do
            {
              if ( *a4 == *(_QWORD *)(v47[1] + 56LL) )
              {
                v48 = *v15;
                v47 = (_QWORD *)**v15;
                *v48 = 0LL;
                *v15 = v47;
                *v63 = v48;
                v63 = v48;
              }
              else
              {
                v15 = (_QWORD **)v47;
                v47 = (_QWORD *)*v47;
              }
            }
            while ( v47 );
            v46 = v62;
          }
          if ( v46 )
          {
            do
            {
              v49 = (_QWORD *)*v46;
              v50 = (volatile signed __int32 *)v46[1];
              if ( v50 )
              {
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(v50);
              }
              operator delete(v46, (const struct std::nothrow_t *)0x10);
              v46 = v49;
            }
            while ( v49 );
          }
          if ( *(float *)(*a4 + 8LL) != 0.0 )
          {
            v12 = 1;
          }
          *a7 = v12;
        }
      }
      else
      {
        LODWORD(v51) = v9;
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          167LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
          (const char *)0x8000FFFFLL,
          (__int64)"Category = %d, DescriptorGain = %f",
          v51,
          *(float *)(*a4 + 8LL));
      }
    }
    else if ( k )
    {
      _InterlockedIncrement((volatile signed __int32 *)(k[1] + 36LL));
    }
    else
    {
      v38 = *a4;
      v39 = a4[1];
      if ( v39 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v39 + 8));
      }
      v56 = v38;
      v57 = (volatile signed __int32 *)a4[1];
      v65 = (__int128 *)&StreamClassVolumePolicyGuid;
      v53 = 0LL;
      v40 = Microsoft::WRL::Details::MakeAndInitialize<CPBMStreamClassVolumeGainStage,CPBMStreamClassVolumeGainStage,_GUID const *,std::shared_ptr<IDuckingDescriptor>>(
              (__int64 *)&v53,
              &v65,
              &v56);
      if ( v57 )
      {
        if ( _InterlockedExchangeAdd(v57 + 2, 0xFFFFFFFF) == 1 )
        {
          v41 = v57;
          (**(void (__fastcall ***)(volatile signed __int32 *))v57)(v57);
          if ( _InterlockedExchangeAdd(v41 + 3, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 8LL))(v57);
          }
          v10 = lpCriticalSection;
        }
        v13 = a7;
      }
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          143LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
          (const char *)(unsigned int)v40);
        if ( v53 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(v53);
        }
        if ( v10 )
        {
          LeaveCriticalSection(v10);
        }
        return (unsigned int)v40;
      }
      v42 = GetProcessHeap();
      v43 = HeapAlloc(v42, 0, 0x10uLL);
      v70 = v43;
      v44 = v53;
      v43[1] = v53;
      if ( v44 )
      {
        for ( m = *((_DWORD *)v44 + 13); m != 0x7FFFFFFF; m = *((_DWORD *)v44 + 13) )
        {
          if ( m == _InterlockedCompareExchange(v44 + 13, m + 1, m) )
          {
            break;
          }
        }
        v44 = v53;
        v43 = v70;
      }
      *v43 = *v15;
      *v15 = v43;
      if ( *(float *)(*a4 + 8LL) != 0.0 )
      {
        v12 = 1;
      }
      *v13 = v12;
      if ( v44 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(v44);
      }
    }
LABEL_117:
    if ( v66 )
    {
      LeaveCriticalSection(v66);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAE,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
                           v11);
  }
  return result;
}
