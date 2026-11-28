/*
 * XREFs of ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017ED88
 * Callers:
 *     __FC_Query_Config @ 0x180180D50 (__FC_Query_Config.c)
 * Callees:
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x18003FABC (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180079AEC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800CFB60 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z @ 0x1801218B8 (-try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z.c)
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x180121D44 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18012F450 (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18012F82C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18012F868 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??$create_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x180179628 (--$create_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resou.c)
 *     ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z @ 0x180179940 (--$find_in_list@I@fc@@YAPEAIAEBV-$vector_nothrow@I@0@I@Z.c)
 *     ??$find_in_list@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@I@fc@@YAPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@0@AEBV?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@0@I@Z @ 0x180179998 (--$find_in_list@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@I@fc@@YAPEAUfeature_stora.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1801799C0 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1801799C0.c)
 *     ??$open_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x180179C24 (--$open_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resourc.c)
 *     ??1config_info@details@fc@@QEAA@XZ @ 0x18017B7B8 (--1config_info@details@fc@@QEAA@XZ.c)
 *     ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017BCE8 (--_Gfeature_storage@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 *     ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z @ 0x18017DDDC (-erase@-$vector_nothrow@I@fc@@QEAAXPEAI@Z.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x18017ECCC (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 *     ?reserve@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017F5CC (-reserve@-$vector_nothrow@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z.c)
 *     ?reserve@?$vector_nothrow@Uprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017F694 (-reserve@-$vector_nothrow@Uprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x18017F968 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall fc::config_api<fc::registry_store>::query_config(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  int v8; // edx
  char v9; // r12
  char v10; // si
  _DWORD *v11; // rax
  unsigned __int64 *v12; // r8
  void *v13; // rbx
  fc_tson *v14; // rsi
  const char *v15; // r9
  _QWORD *v16; // rax
  unsigned int LastError; // ebx
  __int64 v19; // rdx
  _DWORD *v20; // rax
  _DWORD *v21; // rcx
  int v22; // eax
  void *v23; // rdx
  char v24; // si
  fc::registry_store *v25; // rcx
  int global; // eax
  const char *v27; // r9
  void *v28; // rdx
  unsigned __int64 v29; // rax
  __int64 v30; // rdx
  __int64 *v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int config; // eax
  unsigned int v36; // esi
  __int64 v37; // rcx
  _DWORD *v38; // rsi
  unsigned __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  _DWORD *v44; // rax
  fc_tson **v45; // rbx
  unsigned __int64 *v46; // r8
  int v47; // eax
  void *v48; // rsi
  fc_tson *v49; // rbx
  const char *v50; // r9
  _QWORD *v51; // rax
  _DWORD *v52; // rax
  __int64 v53; // rsi
  __int64 v54; // rcx
  unsigned __int64 v55; // rsi
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  size_t Size; // [rsp+20h] [rbp-40h] BYREF
  _RTL_SRWLOCK *v60; // [rsp+28h] [rbp-38h] BYREF
  WCHAR *v61; // [rsp+30h] [rbp-30h] BYREF
  WCHAR *v62; // [rsp+38h] [rbp-28h] BYREF
  __int128 v63; // [rsp+40h] [rbp-20h] BYREF
  __int64 v64; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  void *v66; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v67; // [rsp+A8h] [rbp+48h] BYREF

  v67 = a2;
  wil::AcquireSRWLockShared(&v60, (_RTL_SRWLOCK *)(a1 + 80));
  v9 = 1;
  if ( fc::find_in_list<unsigned int>(a1 + 24, a2) )
  {
    if ( (a3 & 8) == 0 )
    {
      *(_OWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)a4 = -1;
      goto LABEL_10;
    }
  }
  else
  {
    v10 = 0;
    v11 = fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(a1, v8);
    if ( !v11 )
      goto LABEL_15;
    if ( (a3 & 8) == 0 )
    {
      v13 = 0LL;
      *(_DWORD *)a4 = v11[1];
      v14 = (fc_tson *)*((_QWORD *)v11 + 1);
      v66 = 0LL;
      if ( v14 )
      {
        Size = 0LL;
        fc_tson::is_tson_string(v14, (char *)&Size, v12);
        v16 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                &v61,
                0LL,
                Size,
                v15);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
          &v66,
          v16);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v61);
        v13 = v66;
        if ( !v66 )
        {
          LastError = -2147024882;
          *(_DWORD *)(a4 + 16) = 2401;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBE,
            (int)"FC\\fc_store_api.h",
            (const char *)0x8007000ELL);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v66);
          goto LABEL_11;
        }
        memcpy_0(v66, v14, Size);
      }
      v66 = 0LL;
      *(_QWORD *)(a4 + 8) = v13;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v66);
LABEL_10:
      LastError = 0;
LABEL_11:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v60);
      return LastError;
    }
  }
  v10 = 1;
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v60);
  if ( !v10 && (a3 & 0x6000000) != 0 )
  {
    fc::registry_store::set_locked_until_reboot(*(fc::registry_store **)(a1 + 72), a2);
    if ( (a3 & 0x4000000) != 0 )
    {
      v20 = *(_DWORD **)(a1 + 48);
      v21 = &v20[4 * *(_QWORD *)(a1 + 64)];
      while ( v20 != v21 )
      {
        if ( *v20 == a2 )
          goto LABEL_38;
        v20 += 4;
      }
      v66 = 0LL;
      v22 = fc::details::open_global_mutex<unsigned int>((wil::details **)&v66, v19, a2);
      if ( v22 == -2147024894 )
      {
        v24 = 0;
      }
      else
      {
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x69,
            (int)"FC\\fc_store_api.h",
            (const char *)(unsigned int)v22);
        v24 = 1;
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)&v66,
        v23);
      if ( !v24 )
      {
        v25 = *(fc::registry_store **)(a1 + 72);
        v62 = 0LL;
        LODWORD(v61) = a2;
        fc::registry_store::try_promote_unused_onlastprocess_feature(v25, a2);
        global = fc::details::create_global_mutex<unsigned int>((wil::details **)&v62);
        if ( global < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x51,
            (int)"FC\\fc_store_api.h",
            (const char *)(unsigned int)global);
          *(_DWORD *)(a4 + 16) = 2402;
          LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xDB, (int)"FC\\fc_store_api.h", v27);
LABEL_35:
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            (wil::details **)&v62,
            v28);
          return LastError;
        }
        v29 = *(_QWORD *)(a1 + 56);
        if ( *(_QWORD *)(a1 + 64) < v29 )
        {
          v31 = (__int64 *)(a1 + 48);
        }
        else
        {
          v30 = 2 * v29;
          if ( !v29 )
            v30 = 10LL;
          v31 = (__int64 *)(a1 + 48);
          if ( !(unsigned __int8)fc::vector_nothrow<fc::config_api<fc::registry_store>::process_marker>::reserve(
                                   a1 + 48,
                                   v30) )
          {
            LastError = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDE,
              (int)"FC\\fc_store_api.h",
              (const char *)0x8007000ELL);
            goto LABEL_35;
          }
        }
        v32 = *v31;
        v33 = 2LL * *(_QWORD *)(a1 + 64);
        *(_DWORD *)(v32 + 8 * v33) = (_DWORD)v61;
        *(_QWORD *)(v32 + 8 * v33 + 8) = v62;
        ++*(_QWORD *)(a1 + 64);
        v62 = 0LL;
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          (wil::details **)&v62,
          (void *)v33);
      }
    }
  }
LABEL_38:
  v34 = *(_QWORD *)(a1 + 72);
  v63 = 0LL;
  LODWORD(v63) = -1;
  v64 = 0LL;
  config = fc::registry_store::load_config(v34, a2, a3, (__int64)&v63);
  v36 = config;
  if ( config >= 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      *(_DWORD *)a4 = v63;
LABEL_71:
      v36 = 0;
      goto LABEL_72;
    }
    wil::AcquireSRWLockExclusive(&v60, (_RTL_SRWLOCK *)(a1 + 80));
    if ( *((_QWORD *)&v63 + 1) )
    {
      v38 = fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(a1, a2);
      if ( !v38 )
      {
        v61 = 0LL;
        v62 = 0LL;
        v39 = *(_QWORD *)(a1 + 8);
        if ( *(_QWORD *)(a1 + 16) < v39
          || (!v39 ? (v40 = 10LL) : (v40 = 2 * v39),
              (unsigned __int8)fc::vector_nothrow<fc::config_api<fc::registry_store>::feature_storage>::reserve(
                                 v37,
                                 v40)) )
        {
          v41 = *(_QWORD *)a1;
          v42 = 2LL * *(_QWORD *)(a1 + 16);
          *(_QWORD *)(v41 + 8 * v42) = 0LL;
          *(_QWORD *)(v41 + 8 * v42 + 8) = 0LL;
          ++*(_QWORD *)(a1 + 16);
          v9 = 0;
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v62);
        if ( v9 )
        {
          v43 = 244LL;
LABEL_52:
          wil::details::in1diag3::Return_Hr(retaddr, (void *)v43, (int)"FC\\fc_store_api.h", (const char *)0x8007000ELL);
LABEL_53:
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v60);
          v36 = -2147024882;
          goto LABEL_72;
        }
        v38 = (_DWORD *)(16LL * *(_QWORD *)(a1 + 16) + *(_QWORD *)a1 - 16LL);
        *v38 = a2;
        v44 = fc::find_in_list<unsigned int>(a1 + 24, a2);
        if ( v44 )
          fc::vector_nothrow<unsigned int>::erase((_QWORD *)(a1 + 24), (__int64)v44);
      }
      v45 = (fc_tson **)(v38 + 2);
      wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
        v38 + 2,
        *((_QWORD *)&v63 + 1));
      v47 = v63;
      v38[1] = v63;
      v48 = 0LL;
      *(_DWORD *)a4 = v47;
      v49 = *v45;
      *((_QWORD *)&v63 + 1) = 0LL;
      v66 = 0LL;
      if ( v49 )
      {
        Size = 0LL;
        fc_tson::is_tson_string(v49, (char *)&Size, v46);
        v51 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                &v61,
                0LL,
                Size,
                v50);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
          &v66,
          v51);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v61);
        v48 = v66;
        if ( !v66 )
        {
          *(_DWORD *)(a4 + 16) = 2404;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x104,
            (int)"FC\\fc_store_api.h",
            (const char *)0x8007000ELL);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v66);
          goto LABEL_53;
        }
        memcpy_0(v66, v49, Size);
      }
      v66 = 0LL;
      *(_QWORD *)(a4 + 8) = v48;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v66);
    }
    else
    {
      if ( !fc::find_in_list<unsigned int>(a1 + 24, a2) )
      {
        if ( !fc::vector_nothrow<unsigned int>::push_back((_QWORD *)(a1 + 24), &v67) )
        {
          v43 = 268LL;
          goto LABEL_52;
        }
        v52 = fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(a1, a2);
        if ( v52 )
        {
          v53 = (__int64)v52 - *(_QWORD *)a1;
          v54 = *(_QWORD *)a1 + (v53 & 0xFFFFFFFFFFFFFFF0uLL);
          v55 = v53 >> 4;
          fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(v54);
          while ( 1 )
          {
            v58 = *(_QWORD *)(a1 + 16);
            if ( v55 >= v58 - 1 )
              break;
            v56 = *(_QWORD *)a1;
            v57 = 16 * v55;
            *(_DWORD *)(v56 + v57) = *(_DWORD *)(*(_QWORD *)a1 + 16 * v55 + 16);
            *(_DWORD *)(v56 + v57 + 4) = *(_DWORD *)(v56 + 16 * v55 + 20);
            *(_QWORD *)(v56 + v57 + 8) = *(_QWORD *)(v56 + 16 * v55 + 24);
            *(_QWORD *)(v56 + v57 + 24) = 0LL;
            fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(16 * v55++ + *(_QWORD *)a1 + 16LL);
          }
          *(_QWORD *)(a1 + 16) = v58 - 1;
        }
      }
      *(_OWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)a4 = v63;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v60);
    goto LABEL_71;
  }
  *(_DWORD *)(a4 + 16) = 2403;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE5,
    (int)"FC\\fc_store_api.h",
    (const char *)(unsigned int)config);
LABEL_72:
  fc::details::config_info::~config_info((PVOID *)&v63);
  return v36;
}
