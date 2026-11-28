/*
 * XREFs of ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017E648
 * Callers:
 *     __FC_Query_Config @ 0x180180D90 (__FC_Query_Config.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800665A0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x180085C64 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B2014 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800CDBF0 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7280 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$create_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x180178534 (--$create_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resou.c)
 *     ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z @ 0x180178854 (--$find_in_list@I@fc@@YAPEAIAEBV-$vector_nothrow@I@0@I@Z.c)
 *     ??$find_in_list@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@I@fc@@YAPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@0@AEBV?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@0@I@Z @ 0x1801788AC (--$find_in_list@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@I@fc@@YAPEAUfeature_stora.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1801788D4 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1801788D4.c)
 *     ??$open_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x180178B5C (--$open_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resourc.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017A794 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??1config_info@details@fc@@QEAA@XZ @ 0x18017A874 (--1config_info@details@fc@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017A998 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017ADF8 (--_Gfeature_storage@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 *     ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z @ 0x18017D09C (-erase@-$vector_nothrow@I@fc@@QEAAXPEAI@Z.c)
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017D690 (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x18017E58C (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 *     ?reserve@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017F158 (-reserve@-$vector_nothrow@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z.c)
 *     ?reserve@?$vector_nothrow@Uprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017F248 (-reserve@-$vector_nothrow@Uprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x18017F54C (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU.c)
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x18017FBC8 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 *     ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z @ 0x18018018C (-try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall fc::config_api<fc::registry_store>::query_config(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  unsigned int v6; // edi
  int v8; // r14d
  int v9; // edx
  char v10; // r13
  _DWORD *v11; // rax
  unsigned __int64 *v12; // r8
  void *v13; // rbx
  fc_tson *v14; // r14
  const char *v15; // r9
  _QWORD *v16; // rax
  WCHAR **v17; // rcx
  _QWORD *v18; // rax
  __int64 v20; // rdx
  _DWORD *v21; // rax
  _DWORD *v22; // rcx
  int v23; // eax
  void *v24; // rdx
  fc::registry_store *v25; // rcx
  int global; // eax
  void *v27; // rdx
  const char *v28; // r9
  void *v29; // rdx
  unsigned int LastError; // ebx
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int config; // eax
  unsigned int v36; // r14d
  __int64 v37; // rcx
  _DWORD *v38; // r14
  unsigned __int64 v39; // rax
  __int64 v40; // rax
  _QWORD *v41; // rax
  __int64 v42; // rdx
  _DWORD *v43; // rax
  fc_tson **v44; // rbx
  unsigned __int64 *v45; // r8
  int v46; // eax
  void *v47; // r14
  fc_tson *v48; // rbx
  const char *v49; // r9
  _QWORD *v50; // rax
  WCHAR **v51; // rcx
  _QWORD *v52; // rax
  _DWORD *v53; // rax
  unsigned __int64 v54; // r15
  __int64 v55; // r14
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // eax
  size_t Size; // [rsp+20h] [rbp-50h] BYREF
  _RTL_SRWLOCK *v60; // [rsp+28h] [rbp-48h] BYREF
  __int64 v61; // [rsp+30h] [rbp-40h] BYREF
  __int64 v62; // [rsp+38h] [rbp-38h] BYREF
  WCHAR *v63; // [rsp+40h] [rbp-30h] BYREF
  __int64 v64; // [rsp+48h] [rbp-28h]
  __int128 v65; // [rsp+50h] [rbp-20h] BYREF
  __int64 v66; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  void *v68; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v69; // [rsp+B8h] [rbp+48h] BYREF
  int v70; // [rsp+C0h] [rbp+50h]

  v70 = a3;
  v69 = a2;
  v6 = 0;
  LOBYTE(v68) = 0;
  v8 = a3;
  wil::AcquireSRWLockShared(&v60, (_RTL_SRWLOCK *)(a1 + 80));
  v10 = 1;
  if ( fc::find_in_list<unsigned int>(a1 + 24, a2) )
  {
    if ( (v8 & 8) == 0 )
    {
      *(_OWORD *)a4 = 0LL;
      v66 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)a4 = -1;
      goto LABEL_14;
    }
    LOBYTE(v68) = 1;
  }
  else
  {
    v11 = fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(a1, v9);
    if ( v11 )
    {
      if ( (v70 & 8) == 0 )
      {
        v13 = 0LL;
        *(_DWORD *)a4 = v11[1];
        v14 = (fc_tson *)*((_QWORD *)v11 + 1);
        v68 = 0LL;
        if ( v14 )
        {
          Size = 0LL;
          if ( fc_tson::is_tson_string(v14, (char *)&Size, v12) )
          {
            v16 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                    &v61,
                    0LL,
                    Size,
                    v15);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
              &v68,
              v16);
            v17 = (WCHAR **)&v61;
          }
          else
          {
            v18 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                    &v62,
                    0LL,
                    Size,
                    v15);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
              &v68,
              v18);
            v17 = (WCHAR **)&v62;
          }
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v17);
          v13 = v68;
          if ( !v68 )
          {
            *(_DWORD *)(a4 + 16) = 2401;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBE,
              (int)"FC\\fc_store_api.h",
              (const char *)0x8007000ELL);
            wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v68);
            v6 = -2147024882;
            goto LABEL_14;
          }
          memcpy_0(v68, v14, Size);
        }
        v68 = 0LL;
        *(_QWORD *)(a4 + 8) = v13;
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v68);
LABEL_14:
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v60);
        return v6;
      }
      LOBYTE(v68) = 1;
    }
    v8 = v70;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v60);
  if ( !(_BYTE)v68 && (v8 & 0x6000000) != 0 )
  {
    fc::registry_store::set_locked_until_reboot(*(fc::registry_store **)(a1 + 72), a2);
    if ( (v8 & 0x4000000) != 0 )
    {
      v21 = *(_DWORD **)(a1 + 48);
      v22 = &v21[4 * *(_QWORD *)(a1 + 64)];
      while ( v21 != v22 )
      {
        if ( *v21 == a2 )
          goto LABEL_40;
        v21 += 4;
      }
      v60 = 0LL;
      v23 = fc::details::open_global_mutex<unsigned int>((wil::details **)&v60, v20, a2);
      if ( v23 == -2147024894 )
      {
        LOBYTE(v68) = 0;
      }
      else
      {
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x69,
            (int)"FC\\fc_store_api.h",
            (const char *)(unsigned int)v23);
        LOBYTE(v68) = 1;
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)&v60,
        v24);
      if ( !(_BYTE)v68 )
      {
        v25 = *(fc::registry_store **)(a1 + 72);
        v63 = 0LL;
        LODWORD(v62) = a2;
        fc::registry_store::try_promote_unused_onlastprocess_feature(v25, a2);
        global = fc::details::create_global_mutex<unsigned int>((wil::details **)&v63);
        if ( global < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x51,
            (int)"FC\\fc_store_api.h",
            (const char *)(unsigned int)global);
          *(_DWORD *)(a4 + 16) = 2402;
          LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xDB, (int)"FC\\fc_store_api.h", v28);
LABEL_38:
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            (wil::details **)&v63,
            v29);
          return LastError;
        }
        v31 = *(_QWORD *)(a1 + 56);
        if ( *(_QWORD *)(a1 + 64) >= v31 )
        {
          v32 = 2 * v31;
          if ( !v31 )
            v32 = 10LL;
          if ( !(unsigned __int8)fc::vector_nothrow<fc::config_api<fc::registry_store>::process_marker>::reserve(
                                   a1 + 48,
                                   v32) )
          {
            LastError = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDE,
              (int)"FC\\fc_store_api.h",
              (const char *)0x8007000ELL);
            goto LABEL_38;
          }
        }
        v33 = *(_QWORD *)(a1 + 48) + 16LL * *(_QWORD *)(a1 + 64);
        *(_DWORD *)v33 = v62;
        *(_QWORD *)(v33 + 8) = v63;
        ++*(_QWORD *)(a1 + 64);
        v63 = 0LL;
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          (wil::details **)&v63,
          v27);
      }
    }
  }
LABEL_40:
  v34 = *(_QWORD *)(a1 + 72);
  v65 = 0LL;
  LODWORD(v65) = -1;
  v64 = 0LL;
  v66 = 0LL;
  config = fc::registry_store::load_config(v34, a2, v70, (__int64)&v65);
  v36 = config;
  if ( config >= 0 )
  {
    if ( (v70 & 1) == 0 )
    {
      *(_DWORD *)a4 = v65;
LABEL_76:
      v36 = 0;
      goto LABEL_77;
    }
    wil::AcquireSRWLockExclusive(&v60, (_RTL_SRWLOCK *)(a1 + 80));
    if ( *((_QWORD *)&v65 + 1) )
    {
      v38 = fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(a1, a2);
      if ( !v38 )
      {
        v39 = *(_QWORD *)(a1 + 8);
        v62 = 0LL;
        v63 = 0LL;
        if ( *(_QWORD *)(a1 + 16) < v39
          || (!v39 ? (v40 = 10LL) : (v40 = 2 * v39),
              (unsigned __int8)fc::vector_nothrow<fc::config_api<fc::registry_store>::feature_storage>::reserve(
                                 v37,
                                 v40)) )
        {
          v41 = (_QWORD *)(*(_QWORD *)a1 + 16LL * *(_QWORD *)(a1 + 16));
          *v41 = 0LL;
          v41[1] = 0LL;
          ++*(_QWORD *)(a1 + 16);
          v10 = 0;
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v63);
        if ( v10 )
        {
          v42 = 244LL;
LABEL_54:
          wil::details::in1diag3::Return_Hr(retaddr, (void *)v42, (int)"FC\\fc_store_api.h", (const char *)0x8007000ELL);
LABEL_55:
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v60);
          v36 = -2147024882;
          goto LABEL_77;
        }
        v38 = (_DWORD *)(16LL * *(_QWORD *)(a1 + 16) + *(_QWORD *)a1 - 16LL);
        *v38 = a2;
        v43 = fc::find_in_list<unsigned int>(a1 + 24, a2);
        if ( v43 )
          fc::vector_nothrow<unsigned int>::erase((_QWORD *)(a1 + 24), (__int64)v43);
      }
      v44 = (fc_tson **)(v38 + 2);
      wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
        v38 + 2,
        *((_QWORD *)&v65 + 1));
      v46 = v65;
      v38[1] = v65;
      v47 = 0LL;
      *(_DWORD *)a4 = v46;
      v48 = *v44;
      *((_QWORD *)&v65 + 1) = 0LL;
      v68 = 0LL;
      if ( v48 )
      {
        Size = 0LL;
        if ( fc_tson::is_tson_string(v48, (char *)&Size, v45) )
        {
          v50 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                  &v62,
                  0LL,
                  Size,
                  v49);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
            &v68,
            v50);
          v51 = (WCHAR **)&v62;
        }
        else
        {
          v52 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                  &v61,
                  0LL,
                  Size,
                  v49);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
            &v68,
            v52);
          v51 = (WCHAR **)&v61;
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v51);
        v47 = v68;
        if ( !v68 )
        {
          *(_DWORD *)(a4 + 16) = 2404;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x104,
            (int)"FC\\fc_store_api.h",
            (const char *)0x8007000ELL);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v68);
          goto LABEL_55;
        }
        memcpy_0(v68, v48, Size);
      }
      v68 = 0LL;
      *(_QWORD *)(a4 + 8) = v47;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v68);
    }
    else
    {
      if ( !fc::find_in_list<unsigned int>(a1 + 24, a2) )
      {
        if ( !fc::vector_nothrow<unsigned int>::push_back((_QWORD *)(a1 + 24), &v69) )
        {
          v42 = 268LL;
          goto LABEL_54;
        }
        v53 = fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(a1, a2);
        if ( v53 )
        {
          v54 = ((__int64)v53 - *(_QWORD *)a1) >> 4;
          v55 = 16 * v54;
          fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(16 * v54 + *(_QWORD *)a1);
          while ( 1 )
          {
            v57 = *(_QWORD *)(a1 + 16);
            if ( v54 >= v57 - 1 )
              break;
            v56 = *(_QWORD *)a1;
            *(_DWORD *)(v55 + v56) = *(_DWORD *)(v55 + *(_QWORD *)a1 + 16);
            *(_DWORD *)(v55 + v56 + 4) = *(_DWORD *)(v55 + v56 + 20);
            *(_QWORD *)(v55 + v56 + 8) = *(_QWORD *)(v55 + v56 + 24);
            *(_QWORD *)(v55 + v56 + 24) = 0LL;
            fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(v55 + *(_QWORD *)a1 + 16LL);
            ++v54;
            v55 += 16LL;
          }
          *(_QWORD *)(a1 + 16) = v57 - 1;
        }
      }
      *(_OWORD *)a4 = 0LL;
      v64 = 0LL;
      v58 = v65;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)a4 = v58;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v60);
    goto LABEL_76;
  }
  *(_DWORD *)(a4 + 16) = 2403;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE5,
    (int)"FC\\fc_store_api.h",
    (const char *)(unsigned int)config);
LABEL_77:
  fc::details::config_info::~config_info((PVOID *)&v65);
  return v36;
}
