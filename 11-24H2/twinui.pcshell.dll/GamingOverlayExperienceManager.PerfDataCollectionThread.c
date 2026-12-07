/*
 * XREFs of ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?StaticPerfDataCollectionThread@GamingOverlayExperienceManager@@CAKPEAX@Z
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z
 *     ??$_Emplace_front_internal@AEBUtagPRESENTFRAME@@@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@AEAAXAEBUtagPRESENTFRAME@@@Z
 *     ??$_Emplace_reallocate@AEBH@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAHAEBH@Z
 *     ??$_Emplace_reallocate@AEBN@?$vector@NV?$allocator@N@std@@@std@@AEAAPEANQEANAEBN@Z
 *     ??1?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?PdhCloseQuery@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1Cpu@@UEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@AEAAXXZ
 *     ?at@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAAAEAUtagPRESENTFRAME@@_K@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?erase@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@0@Z
 *     ?GetCpuSpeed@GamingOverlayExperienceManager@@AEAAJPEAN@Z
 *     ?GetDedicatedVideoMemoryCap@GamingOverlayExperienceManager@@AEAA_KXZ
 *     ?GetMemoryUsage@Cpu@@QEAAJPEAN0@Z
 *     ?GetRawData@GamingOverlayExperienceManager@@AEAAJQEAXQEAKPEAV?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@Z
 *     ?InitializeCpuQuery@Cpu@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Pdh_Failed@GamingOverlayExperienceManager@@AEAA_NJ@Z
 *     ?push_back@?$vector@NV?$allocator@N@std@@@std@@QEAAX$$QEAN@Z
 *     ?reset@?$unique_any_array_ptr@UtagPRESENTFRAME@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopPerfThread@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z
 *     ?UpdateCpuQuery@Cpu@@QEAAJPEAN@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GamingOverlayExperienceManager::PerfDataCollectionThread(GamingOverlayExperienceManager *this)
{
  DWORD v2; // edi
  unsigned __int64 v3; // r12
  PDH_STATUS v4; // eax
  GamingOverlayExperienceManager *v5; // rcx
  int v6; // edx
  void **v7; // r14
  PDH_STATUS v8; // eax
  GamingOverlayExperienceManager *v9; // rcx
  int v10; // edx
  GamingOverlayExperienceManager *v11; // rcx
  int updated; // eax
  int PcwCounter; // ebx
  __int64 v14; // rdx
  DWORD v15; // eax
  DWORD v16; // edi
  __int64 v17; // rax
  HRESULT v18; // eax
  BOOL ExitCodeProcess; // eax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, __int128 *, unsigned int *); // rbx
  int v22; // eax
  unsigned __int64 v23; // rax
  unsigned int v24; // ebx
  unsigned __int64 v25; // r13
  __int32 v26; // r14d
  int v27; // ebx
  int v28; // edi
  unsigned __int64 v29; // r15
  unsigned __int64 *v30; // rax
  __int32 v31; // ecx
  void **v32; // r12
  _BYTE *v33; // rdx
  PDH_STATUS Data; // eax
  GamingOverlayExperienceManager *v35; // rcx
  int v36; // edx
  wil::details::in1diag3 *v37; // rcx
  _DWORD *v38; // rbx
  PDH_STATUS RawData; // eax
  GamingOverlayExperienceManager *v40; // rcx
  int v41; // edx
  Cpu *v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  GamingOverlayExperienceManager *v45; // rcx
  Cpu *v46; // rcx
  __int64 v47; // rcx
  double v48; // xmm0_8
  __int64 v49; // rax
  void **v50; // rbx
  _BYTE *v51; // rdx
  __int64 v52; // rdx
  const struct std::nothrow_t *v53; // rdx
  unsigned __int64 v55; // r9
  const struct std::nothrow_t *v56; // rdx
  clock_t v57; // [rsp+30h] [rbp-D0h]
  DWORD v58; // [rsp+34h] [rbp-CCh]
  HANDLE v59; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v60; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v61; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v62; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v63; // [rsp+58h] [rbp-A8h]
  double v64; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v65; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v66[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v67[3]; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v68; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v69; // [rsp+B8h] [rbp-48h] BYREF
  int v70; // [rsp+BCh] [rbp-44h] BYREF
  LPVOID ppv; // [rsp+C0h] [rbp-40h] BYREF
  PDH_HQUERY phQuery; // [rsp+C8h] [rbp-38h] BYREF
  DWORD ExitCode; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE hProcess; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v75; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v76; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v77; // [rsp+100h] [rbp+0h]
  __int128 v78; // [rsp+108h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v79; // [rsp+118h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v80; // [rsp+120h] [rbp+20h] BYREF
  _RTL_CRITICAL_SECTION *v81; // [rsp+128h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v82; // [rsp+130h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v83; // [rsp+138h] [rbp+38h] BYREF
  void *v84[2]; // [rsp+140h] [rbp+40h] BYREF
  struct _COUNTER_BUFFER *v85[2]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v78 = 0uLL;
  v69 = 0;
  v75 = 0LL;
  v76 = 0uLL;
  v77 = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v75);
  v2 = 0;
  v58 = 0;
  v3 = 0LL;
  v57 = clock();
  v84[1] = 0LL;
  v84[0] = &Cpu::`vftable';
  *(_OWORD *)v85 = 0LL;
  hProcess = 0LL;
  phQuery = 0LL;
  v4 = PdhOpenQueryW(0LL, 0LL, &phQuery);
  if ( GamingOverlayExperienceManager::Pdh_Failed(v5, v4) && v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1044LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = (void **)((char *)this + 1168);
  v8 = PdhAddCounterW(phQuery, L"\\GPU Adapter Memory(*)\\Dedicated Usage", 0LL, (PDH_HCOUNTER *)this + 146);
  if ( GamingOverlayExperienceManager::Pdh_Failed(v9, v8) )
  {
    v11 = retaddr;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1050LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  _InterlockedExchange64(
    (volatile __int64 *)this + 148,
    GamingOverlayExperienceManager::GetDedicatedVideoMemoryCap(v11));
  updated = Cpu::InitializeCpuQuery((Cpu *)v84);
  PcwCounter = updated;
  if ( updated >= 0 )
  {
    while ( 1 )
    {
      v15 = *((_DWORD *)this + 264);
      if ( v15 && !*((_QWORD *)this + 120) || v2 != v15 || !*((_BYTE *)this + 1060) )
      {
        *((_BYTE *)this + 1060) = 1;
        v16 = v15;
        v58 = v15;
        std::deque<tagPRESENTFRAME>::_Tidy(&v75);
        v79 = 0LL;
        wil::EnterCriticalSection(&v79, (_RTL_CRITICAL_SECTION *)((char *)this + 1072));
        v17 = *((_QWORD *)this + 139);
        if ( v17 != *((_QWORD *)this + 140) )
        {
          *((_QWORD *)this + 140) = v17;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v79);
        _InterlockedExchange((volatile __int32 *)this + 266, 0);
        v3 = 0LL;
        v57 = clock();
        v59 = OpenProcess(0x1000u, 0, v16);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
          &hProcess,
          &v59);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v59);
        if ( !*((_DWORD *)this + 264) )
        {
          goto LABEL_48;
        }
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v18 = CoCreateInstance(
                &GUID_805a61d6_44c1_48c0_8af1_721a248effed,
                0LL,
                4u,
                &GUID_2b43fa87_6398_400f_8ed8_0b5d2ed75db7,
                &ppv);
        PcwCounter = v18;
        if ( v18 < 0 )
        {
          v52 = 1081LL;
          goto LABEL_79;
        }
        v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                *((unsigned int *)this + 264),
                (char *)this + 960);
        PcwCounter = v18;
        if ( v18 < 0 )
        {
          v52 = 1082LL;
LABEL_79:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v52,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          goto LABEL_87;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      if ( *((_DWORD *)this + 264) )
      {
        ExitCode = 0;
        ExitCodeProcess = GetExitCodeProcess(hProcess, &ExitCode);
        if ( ExitCode != 259 || !ExitCodeProcess )
        {
          goto LABEL_80;
        }
        v20 = *((_QWORD *)this + 120);
        v21 = *(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(*(_QWORD *)v20 + 40LL);
        wil::unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset((__int64)&v78);
        v22 = v21(v20, &v78, &v69);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1101LL,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v22);
        }
        v23 = v77;
        if ( v69 || v77 )
        {
          v24 = 0;
          if ( v69 )
          {
            do
            {
              std::deque<tagPRESENTFRAME>::_Emplace_front_internal<tagPRESENTFRAME const &>(
                &v75,
                (_OWORD *)(v78 + 32LL * v24++));
            }
            while ( v24 < v69 );
            v23 = v77;
          }
          if ( v23 > 0x3E8 )
          {
            v66[1] = 0LL;
            v66[0] = v75;
            v66[2] = *((_QWORD *)&v76 + 1) + v23;
            v67[1] = 0LL;
            v67[0] = v75;
            v67[2] = *((_QWORD *)&v76 + 1) + 1000LL;
            std::deque<tagPRESENTFRAME>::erase((__int64 *)&v75, &v68, (__int64)v67, (__int64)v66);
          }
          v25 = *(_QWORD *)std::deque<tagPRESENTFRAME>::at((__int64 **)&v75, 0LL) - 100000LL;
          v26 = 0;
          if ( !v3 )
          {
            v3 = *(_QWORD *)std::deque<tagPRESENTFRAME>::at((__int64 **)&v75, v77 - 1);
          }
          v27 = 0;
          v70 = 0;
          v28 = v77 - 1;
          if ( (int)v77 - 1 >= 0 )
          {
            v29 = v28;
            do
            {
              v30 = (unsigned __int64 *)std::deque<tagPRESENTFRAME>::at((__int64 **)&v75, v29);
              v31 = v26 + 1;
              if ( *v30 < v25 )
              {
                v31 = v26;
              }
              v26 = v31;
              if ( *(_QWORD *)std::deque<tagPRESENTFRAME>::at((__int64 **)&v75, v29) >= v3 )
              {
                if ( *(_QWORD *)std::deque<tagPRESENTFRAME>::at((__int64 **)&v75, v29) >= v3 + 100000 )
                {
                  v63 = v3 + 100000;
                  v80 = 0LL;
                  wil::EnterCriticalSection(&v80, (_RTL_CRITICAL_SECTION *)((char *)this + 1072));
                  v32 = (void **)((char *)this + 1112);
                  v33 = (_BYTE *)*((_QWORD *)this + 140);
                  if ( v33 == *((_BYTE **)this + 141) )
                  {
                    std::vector<int>::_Emplace_reallocate<int const &>((const void **)this + 139, v33, &v70);
                  }
                  else
                  {
                    *(_DWORD *)v33 = v27;
                    *((_QWORD *)this + 140) += 4LL;
                  }
                  v27 = 0;
                  v70 = 0;
                  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 140) - (_QWORD)*v32) >> 2) > 0x3C )
                  {
                    memmove_0(*v32, (char *)*v32 + 4, *((_QWORD *)this + 140) - ((_QWORD)*v32 + 4));
                    *((_QWORD *)this + 140) -= 4LL;
                  }
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v80);
                  v3 = v63;
                }
                else
                {
                  v70 = ++v27;
                }
              }
              --v29;
              --v28;
            }
            while ( v28 >= 0 );
          }
          _InterlockedExchange((volatile __int32 *)this + 266, v26);
          v7 = (void **)((char *)this + 1168);
        }
      }
LABEL_48:
      Data = PdhCollectQueryData(phQuery);
      if ( GamingOverlayExperienceManager::Pdh_Failed(v35, Data) )
      {
        v37 = retaddr;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1175LL,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v36);
        }
      }
      v38 = (_DWORD *)((char *)this + 1136);
      RawData = GamingOverlayExperienceManager::GetRawData((__int64)v37, *v7, (DWORD *)this + 284, (__int64)this + 1144);
      if ( GamingOverlayExperienceManager::Pdh_Failed(v40, RawData) )
      {
        v42 = retaddr;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1181LL,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v41);
        }
      }
      v43 = 0LL;
      if ( *v38 )
      {
        v42 = 0LL;
        v44 = (unsigned int)*v38;
        do
        {
          v43 += *(_QWORD *)((char *)v42 + *((_QWORD *)this + 143) + 24);
          v42 = (Cpu *)((char *)v42 + 48);
          --v44;
        }
        while ( v44 );
      }
      _InterlockedExchange64((volatile __int64 *)this + 147, v43);
      PcwCounter = Cpu::TmQueryPcwCounter(v42, v85, (void *const **)&v85[1], (__int64)v84[1]);
      if ( PcwCounter < 0 )
      {
        v55 = (unsigned int)PcwCounter;
        v14 = 1191LL;
        goto LABEL_86;
      }
      updated = Cpu::UpdateCpuQuery((Cpu *)v84, (double *)this + 157);
      PcwCounter = updated;
      if ( updated < 0 )
      {
        v14 = 1192LL;
        goto LABEL_84;
      }
      v60 = 0LL;
      updated = GamingOverlayExperienceManager::GetCpuSpeed(v45, (double *)&v60);
      PcwCounter = updated;
      if ( updated < 0 )
      {
        v14 = 1195LL;
        goto LABEL_84;
      }
      _InterlockedExchange64((volatile __int64 *)this + 158, v60);
      v61 = 0LL;
      v62 = 0LL;
      updated = Cpu::GetMemoryUsage(v46, (double *)&v61, (double *)&v62);
      PcwCounter = updated;
      if ( updated < 0 )
      {
        v14 = 1200LL;
        goto LABEL_84;
      }
      _InterlockedExchange64((volatile __int64 *)this + 167, v61);
      _InterlockedExchange64((volatile __int64 *)this + 168, v62);
      if ( clock() - v57 > 1000 )
      {
        v57 += 1000;
        v81 = 0LL;
        wil::EnterCriticalSection(&v81, (_RTL_CRITICAL_SECTION *)((char *)this + 1192));
        v47 = *((_QWORD *)this + 147);
        if ( v47 < 0 )
        {
          v49 = *((_QWORD *)this + 147) & 1LL | ((unsigned __int64)v47 >> 1);
          v48 = (double)(int)v49 + (double)(int)v49;
        }
        else
        {
          v48 = (double)(int)v47;
        }
        v64 = v48 / 1048576000.0;
        std::vector<double>::push_back((__int64)this + 1232, &v64);
        if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 155) - *((_QWORD *)this + 154)) >> 3) > 0x3C )
        {
          memmove_0(
            *((void **)this + 154),
            (const void *)(*((_QWORD *)this + 154) + 8LL),
            *((_QWORD *)this + 155) - (*((_QWORD *)this + 154) + 8LL));
          *((_QWORD *)this + 155) -= 8LL;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v81);
        v82 = 0LL;
        wil::EnterCriticalSection(&v82, (_RTL_CRITICAL_SECTION *)((char *)this + 1272));
        v50 = (void **)((char *)this + 1312);
        v51 = (_BYTE *)*((_QWORD *)this + 165);
        if ( v51 == *((_BYTE **)this + 166) )
        {
          std::vector<double>::_Emplace_reallocate<double const &>((const void **)this + 164, v51, (_QWORD *)this + 157);
        }
        else
        {
          *(_QWORD *)v51 = *((_QWORD *)this + 157);
          *((_QWORD *)this + 165) = v51 + 8;
        }
        if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 165) - (_QWORD)*v50) >> 3) > 0x3C )
        {
          memmove_0(*v50, (char *)*v50 + 8, *((_QWORD *)this + 165) - ((_QWORD)*v50 + 8));
          *((_QWORD *)this + 165) -= 8LL;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v82);
        v83 = 0LL;
        wil::EnterCriticalSection(&v83, (_RTL_CRITICAL_SECTION *)this + 34);
        v65 = *((_QWORD *)this + 167);
        std::vector<double>::push_back((__int64)this + 1400, &v65);
        if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 176) - *((_QWORD *)this + 175)) >> 3) > 0x3C )
        {
          memmove_0(
            *((void **)this + 175),
            (const void *)(*((_QWORD *)this + 175) + 8LL),
            *((_QWORD *)this + 176) - (*((_QWORD *)this + 175) + 8LL));
          *((_QWORD *)this + 176) -= 8LL;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v83);
      }
      Sleep(0xC8u);
      if ( *((_BYTE *)this + 1352) )
      {
LABEL_80:
        GamingOverlayExperienceManager::StopPerfThread(this);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phQuery);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hProcess);
        Cpu::~Cpu((Cpu *)v84, v53);
        std::deque<tagPRESENTFRAME>::~deque<tagPRESENTFRAME>((void **)&v75);
        wil::unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset((__int64)&v78);
        return 0LL;
      }
      v2 = v58;
      v7 = (void **)((char *)this + 1168);
    }
  }
  v14 = 1055LL;
LABEL_84:
  v55 = (unsigned int)updated;
LABEL_86:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)v55);
LABEL_87:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phQuery);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hProcess);
  Cpu::~Cpu((Cpu *)v84, v56);
  std::deque<tagPRESENTFRAME>::~deque<tagPRESENTFRAME>((void **)&v75);
  wil::unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset((__int64)&v78);
  return (unsigned int)PcwCounter;
}
