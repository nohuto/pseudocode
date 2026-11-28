/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0
 * Callers:
 *     AppXPreCreationExtension @ 0x180004A90 (AppXPreCreationExtension.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18002CE34 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CC0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18007CC8C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCC4 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x18007D288 (-PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@Q.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007D2C0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x18007D8BC (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-Free.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18007D90C (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180084DDC (-ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@A.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     EqualSid @ 0x18009D4B0 (EqualSid.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x1800AE738 (-PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QE.c)
 *     ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x1800AE768 (-get@-$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@w.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x1800AE838 (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 *     ?GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B2580 (-GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800E43B8 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x1800E43FC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800F3164 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180103758 (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?IgnoreProtectedAppProcess@@YAHH@Z @ 0x18010AF9C (-IgnoreProtectedAppProcess@@YAHH@Z.c)
 *     ?AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18010DC14 (-AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GetHResultFromLastError@Common@@YAJXZ @ 0x1801124E4 (-GetHResultFromLastError@Common@@YAJXZ.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        void *a1,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  HANDLE v6; // rsi
  wil::TraceLoggingProvider *v7; // rax
  __int64 v8; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v9; // rcx
  int EffectivePackageMoniker; // eax
  unsigned __int64 v11; // rdx
  unsigned int HResultFromLastError; // ebx
  PVOID ProcessHeap; // rcx
  PVOID v14; // rbx
  ReservedForLocalUse *v15; // r14
  char *v16; // rsi
  ReservedForLocalUse ***Heap; // rax
  ReservedForLocalUse ***v18; // r15
  PVOID v19; // rcx
  char *v20; // rax
  ReservedForLocalUse **v21; // r12
  ReservedForLocalUse **v22; // rdi
  ARI::Internal *v23; // r13
  __int64 v24; // rcx
  int v25; // eax
  PSID v26; // rbx
  ULONG v27; // ebx
  unsigned int v28; // ebx
  __int64 v29; // r8
  unsigned __int64 v30; // rdx
  unsigned __int8 v31; // cl
  __int64 v32; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v33; // rcx
  bool v34; // bl
  int v35; // eax
  int v36; // eax
  int v37; // eax
  bool v38; // al
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  char *v42; // rbx
  int v43; // eax
  HKEY v44; // rcx
  PSID v45; // rbx
  ULONG v46; // eax
  PVOID v47; // rcx
  int v48; // eax
  signed int PackagePath_Internal; // eax
  NTSTATUS v50; // eax
  unsigned int v51; // esi
  SIZE_T v52; // rax
  NTSTATUS v53; // eax
  char **v54; // rcx
  const unsigned __int16 *v55; // rdx
  int v56; // r9d
  HKEY v57; // rcx
  __int64 v58; // rdx
  unsigned __int64 v59; // rdx
  unsigned __int8 v60; // cl
  __int64 v61; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v62; // rcx
  unsigned __int64 v64; // rcx
  SIZE_T v65; // rax
  __int64 v66; // rcx
  unsigned int v67; // eax
  int v68; // eax
  unsigned int *v69; // r8
  int v70; // eax
  char v71; // dl
  int v72; // ecx
  bool v73; // zf
  unsigned int v74; // r8d
  int v75; // r9d
  unsigned int v76; // r8d
  int v77; // r9d
  unsigned int v78; // r8d
  int v79; // r9d
  struct CreateProcessExtensions::ErrorContext *v80; // rcx
  unsigned int Status; // eax
  char v82; // al
  struct CreateProcessExtensions::ErrorContext *v83; // rax
  const unsigned __int16 *v84; // r8
  const wchar_t *v85; // rdx
  ARI::CreateProcessExtensions *v86; // rcx
  int ContextForChildProcess; // eax
  _QWORD **v88; // rax
  _QWORD *v89; // rax
  ReservedForLocalUse **v90; // rcx
  unsigned __int64 v91; // rdx
  unsigned __int8 v92; // cl
  void *v93; // rdx
  __int64 v94; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v95; // rcx
  __int64 v96; // rcx
  const char *v97; // r9
  unsigned int LastError; // eax
  __int64 v99; // rcx
  unsigned int v100; // edi
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // rcx
  unsigned __int64 v108; // rdx
  unsigned __int8 v109; // cl
  __int64 v110; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v111; // rcx
  DWORD v112; // ecx
  DWORD v113; // eax
  ReservedForLocalUse *v114; // rcx
  ReservedForLocalUse *v115; // rcx
  unsigned __int64 v116; // rdx
  unsigned __int8 v117; // cl
  void *v118; // rdx
  __int64 v119; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v120; // rcx
  NTSTATUS v121; // eax
  NTSTATUS v122; // eax
  ReservedForLocalUse *v123; // rcx
  ULONG v124; // eax
  ReservedForLocalUse *v125; // rcx
  NTSTATUS v126; // eax
  Common *v127; // rcx
  ReservedForLocalUse *v128; // rcx
  unsigned __int64 v129; // rdx
  unsigned __int8 v130; // cl
  __int64 v131; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v132; // rcx
  HANDLE v133; // rcx
  bool v134; // cc
  unsigned __int64 v135; // rdx
  unsigned __int8 v136; // cl
  __int64 v137; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v138; // rcx
  HANDLE v139; // rcx
  unsigned __int64 v140; // rdx
  unsigned __int8 v141; // cl
  __int64 v142; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v143; // rcx
  HANDLE v144; // rcx
  bool v145; // sf
  unsigned __int64 v146; // rdx
  unsigned __int8 v147; // cl
  __int64 v148; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v149; // rcx
  unsigned __int64 v150; // rdx
  unsigned __int8 v151; // cl
  __int64 v152; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v153; // rcx
  unsigned __int64 v154; // rdx
  unsigned __int8 v155; // cl
  __int64 v156; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v157; // rcx
  __int64 v158; // rdx
  void *v159; // rcx
  unsigned __int64 v160; // rdx
  ARI::Internal *v161; // rcx
  __int64 v162; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v163; // rcx
  HANDLE v164; // rcx
  unsigned __int64 v165; // rdx
  unsigned __int8 v166; // cl
  __int64 v167; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v168; // rcx
  unsigned __int64 v169; // rdx
  unsigned __int8 v170; // cl
  __int64 v171; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v172; // rcx
  HANDLE v173; // rcx
  unsigned __int64 v174; // rdx
  unsigned __int8 v175; // cl
  __int64 v176; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v177; // rcx
  PVOID v178; // rcx
  unsigned __int8 v179; // cl
  __int64 v180; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v181; // rcx
  unsigned __int64 v182; // rdx
  unsigned __int8 v183; // cl
  __int64 v184; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v185; // rcx
  unsigned __int64 v186; // rdx
  unsigned __int8 v187; // cl
  __int64 v188; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v189; // rcx
  unsigned __int64 v190; // rdx
  unsigned __int8 v191; // cl
  __int64 v192; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v193; // rcx
  LSTATUS Value; // eax
  signed int v195; // ecx
  unsigned __int64 v196; // rdx
  unsigned __int8 v197; // cl
  __int64 v198; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v199; // rcx
  HANDLE v200; // rcx
  unsigned __int64 v201; // rdx
  unsigned __int8 v202; // cl
  __int64 v203; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v204; // rcx
  HANDLE v205; // rcx
  unsigned __int64 v206; // rdx
  unsigned __int8 v207; // cl
  __int64 v208; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v209; // rcx
  HANDLE v210; // rcx
  unsigned __int64 v211; // rdx
  unsigned __int8 v212; // cl
  __int64 v213; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v214; // rcx
  unsigned __int64 v215; // rdx
  unsigned __int8 v216; // cl
  __int64 v217; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v218; // rcx
  unsigned __int64 v219; // rdx
  unsigned __int8 v220; // cl
  __int64 v221; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v222; // rcx
  unsigned __int64 v223; // rdx
  unsigned __int8 v224; // cl
  __int64 v225; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v226; // rcx
  unsigned __int64 v227; // rdx
  unsigned __int8 v228; // cl
  __int64 v229; // rcx
  unsigned __int64 v230; // rdx
  unsigned __int8 v231; // cl
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v232; // rcx
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  int ReturnLengthe; // [rsp+20h] [rbp-E0h]
  int ReturnLengthb; // [rsp+20h] [rbp-E0h]
  int ReturnLengthc; // [rsp+20h] [rbp-E0h]
  void **ReturnLengthd; // [rsp+20h] [rbp-E0h]
  int ReturnLengthf; // [rsp+20h] [rbp-E0h]
  void **v240; // [rsp+30h] [rbp-D0h]
  unsigned int v241; // [rsp+38h] [rbp-C8h]
  bool v242; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL v244; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL v245; // [rsp+78h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp-80h]
  PSID Sid; // [rsp+88h] [rbp-78h]
  __int16 v248; // [rsp+90h] [rbp-70h] BYREF
  char v249; // [rsp+92h] [rbp-6Eh] BYREF
  __int16 v250; // [rsp+93h] [rbp-6Dh] BYREF
  char v251; // [rsp+95h] [rbp-6Bh] BYREF
  char *v252; // [rsp+98h] [rbp-68h] BYREF
  __int64 v253; // [rsp+A0h] [rbp-60h] BYREF
  DWORD cbData[2]; // [rsp+A8h] [rbp-58h] BYREF
  void *v255; // [rsp+B0h] [rbp-50h] BYREF
  PSID SourceSid; // [rsp+B8h] [rbp-48h]
  PVOID P[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v258; // [rsp+D0h] [rbp-30h]
  int v259; // [rsp+D8h] [rbp-28h]
  __int64 v260; // [rsp+E0h] [rbp-20h] BYREF
  ULONG Length; // [rsp+E8h] [rbp-18h] BYREF
  void **v262; // [rsp+ECh] [rbp-14h] BYREF
  _DWORD v263[3]; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v264; // [rsp+100h] [rbp+0h] BYREF
  ReservedForLocalUse *v265; // [rsp+108h] [rbp+8h] BYREF
  PVOID v266[2]; // [rsp+110h] [rbp+10h] BYREF
  int v267; // [rsp+120h] [rbp+20h]
  BYTE Data[4]; // [rsp+128h] [rbp+28h] BYREF
  DWORD pulDeviceFamily; // [rsp+12Ch] [rbp+2Ch] BYREF
  bool v270[4]; // [rsp+130h] [rbp+30h] BYREF
  int v271; // [rsp+134h] [rbp+34h] BYREF
  unsigned __int16 v272[2]; // [rsp+138h] [rbp+38h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+13Ch] [rbp+3Ch] BYREF
  ReservedForLocalUse *v274; // [rsp+140h] [rbp+40h]
  char **v275; // [rsp+148h] [rbp+48h]
  HANDLE TokenHandle; // [rsp+150h] [rbp+50h]
  struct CreateProcessExtensions::ErrorContext *v277; // [rsp+158h] [rbp+58h]
  ULONG v278; // [rsp+160h] [rbp+60h] BYREF
  ULONG v279; // [rsp+164h] [rbp+64h] BYREF
  DWORD *v280; // [rsp+168h] [rbp+68h]
  __int128 v281; // [rsp+170h] [rbp+70h] BYREF
  __int64 v282; // [rsp+180h] [rbp+80h]
  __int64 v283; // [rsp+188h] [rbp+88h]
  __int64 v284; // [rsp+190h] [rbp+90h]
  __int64 v285; // [rsp+198h] [rbp+98h]
  __int64 v286; // [rsp+1A0h] [rbp+A0h]
  __int64 v287; // [rsp+1A8h] [rbp+A8h]
  __int128 v288; // [rsp+1B0h] [rbp+B0h]
  int v289; // [rsp+1C0h] [rbp+C0h]
  __int64 v290; // [rsp+1C8h] [rbp+C8h]
  __int64 v291; // [rsp+1D0h] [rbp+D0h]
  __int64 v292; // [rsp+1D8h] [rbp+D8h]
  __int64 v293; // [rsp+1E0h] [rbp+E0h] BYREF
  _UNICODE_STRING Destination; // [rsp+1E8h] [rbp+E8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 *v296; // [rsp+208h] [rbp+108h]
  __int64 v297; // [rsp+210h] [rbp+110h] BYREF
  char v298; // [rsp+218h] [rbp+118h]
  struct _APPX_PROCESS_CONTEXT **v299; // [rsp+220h] [rbp+120h]
  _UNICODE_STRING DestinationString; // [rsp+228h] [rbp+128h] BYREF
  __int128 v301; // [rsp+240h] [rbp+140h] BYREF
  char v302[72]; // [rsp+250h] [rbp+150h] BYREF
  PSID v303; // [rsp+298h] [rbp+198h]
  __int64 v304; // [rsp+2A0h] [rbp+1A0h]
  _BYTE CapabilitySid[80]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE CapabilityGroupSid[80]; // [rsp+300h] [rbp+200h] BYREF
  PSID AppContainerSid[10]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE DestinationSid[80]; // [rsp+3A0h] [rbp+2A0h] BYREF
  PSID TokenInformation[12]; // [rsp+3F0h] [rbp+2F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v299 = a5;
  hObject = 0LL;
  v277 = a4;
  TokenHandle = a1;
  v6 = a1;
  v7 = (wil::TraceLoggingProvider *)wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                      a1,
                                      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v7, 0, 0LL) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v8,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Start_(v9);
  }
  *((_DWORD *)a4 + 1) = 200;
  if ( !v6 )
  {
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &hObject) )
    {
      HResultFromLastError = Common::GetHResultFromLastError(v127);
      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v151, v150) )
      {
        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
          v152,
          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v153);
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return HResultFromLastError;
    }
    v6 = hObject;
    TokenHandle = hObject;
  }
  v267 = 0;
  v251 = 0;
  v250 = 0;
  v248 = 0;
  v249 = 0;
  *(_OWORD *)v266 = 0LL;
  v258 = 0;
  *(_OWORD *)P = 0LL;
  EffectivePackageMoniker = VerifyParametersAndGetEffectivePackageMoniker(
                              v6,
                              (__int64)P,
                              (__int64)&v250 + 1,
                              (__int64)&v248 + 1,
                              (__int64)&v251,
                              (__int64)&v250,
                              (__int64)&v248,
                              (__int64)&v249);
  HResultFromLastError = EffectivePackageMoniker;
  if ( EffectivePackageMoniker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E9,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)EffectivePackageMoniker,
      ReturnLength);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v175 = (unsigned __int8)v266[1];
    if ( v266[1] )
      Common::GlobalHeap::Free(v266[1]);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v175, v174) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v176,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v177);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
      return HResultFromLastError;
    }
    return HResultFromLastError;
  }
  if ( !LODWORD(v266[0]) )
  {
    v178 = P[1];
    *a5 = 0LL;
    if ( v178 )
      Common::GlobalHeap::Free(v178);
    v179 = (unsigned __int8)v266[1];
    if ( v266[1] )
      Common::GlobalHeap::Free(v266[1]);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v179, v11) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v180,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v181);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 0LL;
  }
  ProcessHeap = ReservedForLocalUse::heap;
  v14 = 0LL;
  Sid = 0LL;
  v15 = 0LL;
  v255 = 0LL;
  v16 = 0LL;
  v259 = 0;
  cbData[0] = 0;
  v271 = 0;
  *(_DWORD *)v272 = 0;
  v245 = 0LL;
  v262 = 0LL;
  v244 = 0LL;
  hMem = 0LL;
  v263[0] = 0;
  *(_DWORD *)v270 = 0;
  if ( !ReservedForLocalUse::heap )
  {
    v16 = (char *)v255;
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = ProcessHeap;
  }
  Heap = (ReservedForLocalUse ***)RtlAllocateHeap(ProcessHeap, 0, 0x60uLL);
  v18 = Heap;
  if ( !Heap )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x306,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)0x8007000ELL,
      ReturnLength);
    Common::GlobalHeap::Free(0LL);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(0LL);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(0LL);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v166 = (unsigned __int8)v266[1];
    if ( v266[1] )
      Common::GlobalHeap::Free(v266[1]);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v166, v165) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v167,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v168);
    }
    v164 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147942414LL;
LABEL_297:
    CloseHandle(v164);
    return 2147942414LL;
  }
  memset_0(Heap, 0, 0x60uLL);
  v19 = ReservedForLocalUse::heap;
  v18[2] = 0LL;
  *v18 = 0LL;
  v275 = (char **)(v18 + 2);
  if ( !v19 )
  {
    v16 = (char *)v255;
    v19 = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = v19;
  }
  v20 = (char *)RtlAllocateHeap(v19, 0, 0x18uLL);
  v21 = (ReservedForLocalUse **)v20;
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30B,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)0x8007000ELL,
      ReturnLength);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(0LL);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(0LL);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v161 = (ARI::Internal *)v266[1];
    if ( v266[1] )
      goto LABEL_293;
    goto LABEL_294;
  }
  v22 = (ReservedForLocalUse **)v20;
  *(_OWORD *)v20 = 0LL;
  *((_QWORD *)v20 + 2) = 0LL;
  *((_QWORD *)v20 + 1) = 0LL;
  v265 = (ReservedForLocalUse *)(v20 + 8);
  *((_DWORD *)v20 + 4) = 0;
  v23 = (ARI::Internal *)v266[1];
  v280 = (DWORD *)(v20 + 16);
  if ( !(_BYTE)v248 )
  {
    if ( v266[1] && *(_WORD *)v266[1] )
    {
      v24 = -6LL;
      if ( TokenHandle )
        v24 = (__int64)TokenHandle;
      v279 = 0;
      v25 = NtQueryInformationToken((HANDLE)v24, TokenUser, TokenInformation, 0x54u, &v279);
      if ( v25 < 0 || (v26 = TokenInformation[0], v25 = RtlCopySid(0x44u, DestinationSid, TokenInformation[0]), v25 < 0) )
      {
        v27 = RtlNtStatusToDosErrorNoTeb(v25);
        ARI::Internal::EtwGetPackageStatusForUserError(v23, v55, (void *)v27, v56);
      }
      else
      {
        RtlLengthSid(v26);
        v27 = SRGetPackageStatusForUserSid(DestinationSid, v23, &v271);
        if ( (v27 & 0x1FFF0000) == 0x70000 )
          v27 = (unsigned __int16)v27;
        Common::GlobalHeap::Free(0LL);
      }
      if ( !v27 )
      {
        v253 = 0LL;
        v296 = &v253;
        v297 = 0LL;
        v298 = 1;
        v28 = SRCacheManager_Open(0LL, &v297);
        if ( v298 )
        {
          v29 = *v296;
          *v296 = v297;
          if ( v29 )
            SRCacheManager_Close(v29);
        }
        if ( (v28 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA5,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
            (const char *)v28,
            (int)ReturnLengtha);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x314,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)v28,
            ReturnLengthe);
          wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v253, 0LL);
LABEL_28:
          Common::GlobalHeap::Free(v21);
          Common::GlobalHeap::Free(v18);
          LocalFree(hMem);
          LocalFree(v244);
          LocalFree(v245);
          Common::GlobalHeap::Free(0LL);
          Common::GlobalHeap::Free(0LL);
          if ( Sid )
            RtlFreeSid(Sid);
          Common::GlobalHeap::Free(0LL);
          v31 = (unsigned __int8)P[1];
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
          if ( v23 )
            Common::GlobalHeap::Free(v23);
          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v31, v30) )
          {
            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
              v32,
              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v33);
          }
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
          return v28;
        }
        v282 = 0LL;
        v34 = 0;
        v281 = 0LL;
        v283 = 0LL;
        v284 = 0LL;
        v285 = 0LL;
        v22 = v21;
        v286 = 0LL;
        v287 = 0LL;
        v288 = 0LL;
        v289 = 0;
        v290 = 0LL;
        v291 = 0LL;
        v292 = 0LL;
        v242 = 0;
        v293 = 0LL;
        v35 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
                (struct StateRepository::Cache::Manager_NoThrow *)&v253,
                (const unsigned __int16 *)v23,
                &v293);
        cbData[0] = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x497,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
            (const char *)(unsigned int)v35,
            (int)ReturnLengtha);
          v28 = cbData[0];
        }
        else
        {
          if ( !v293 )
            goto LABEL_42;
          v36 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v253, v293, 2058LL, (__int64)&v281, &v242);
          v28 = v36;
          if ( v36 >= 0 )
          {
            v34 = v242;
LABEL_42:
            if ( !v34 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x31C,
                (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                (const char *)0x80070002LL,
                (int)ReturnLengtha);
              StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
              wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v253, 0LL);
              Common::GlobalHeap::Free(v21);
              Common::GlobalHeap::Free(v18);
              LocalFree(hMem);
              LocalFree(v244);
              LocalFree(v245);
              Common::GlobalHeap::Free(0LL);
              Common::GlobalHeap::Free(0LL);
              if ( Sid )
                RtlFreeSid(Sid);
              Common::GlobalHeap::Free(0LL);
              v141 = (unsigned __int8)P[1];
              if ( P[1] )
                Common::GlobalHeap::Free(P[1]);
              if ( v23 )
                Common::GlobalHeap::Free(v23);
              if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v141, v140) )
              {
                wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                  v142,
                  _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v143);
              }
              v144 = hObject;
              if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                return 2147942402LL;
              goto LABEL_343;
            }
            v242 = 0;
            v301 = 0LL;
            memset_0(v302, 0, 0x44uLL);
            v303 = 0LL;
            v304 = 0LL;
            *(_QWORD *)cbData = v282;
            if ( v282 )
            {
              v260 = 0LL;
              v37 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Open(
                      (struct StateRepository::Cache::Manager_NoThrow *)&v253,
                      v282,
                      (struct StateRepository::Cache::Context_NoThrow *)&v260,
                      &v242);
              v28 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xAF,
                  (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                  (const char *)(unsigned int)v37,
                  (int)ReturnLengtha);
                v96 = v260;
                v260 = 0LL;
                if ( v96 )
LABEL_147:
                  SRCacheContext_Close(v96);
              }
              else
              {
                v38 = v242;
                if ( !v242 )
                {
                  v40 = v260;
                  v260 = 0LL;
                  if ( !v40 )
                  {
LABEL_50:
                    if ( v38 )
                    {
                      v259 = 0;
                      *(_QWORD *)&v263[1] = 0LL;
                      v252 = 0LL;
                      v41 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                              &v252,
                              L"%s\\%s",
                              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\"
                               "Repository\\Packages",
                              v23);
                      v28 = v41;
                      if ( v41 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x286,
                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                          (const char *)(unsigned int)v41,
                          (int)ReturnLengtha);
                        if ( v252 )
                          FreeEnvironmentStringsW((LPWCH)v252);
                        v57 = *(HKEY *)&v263[1];
                        if ( (unsigned __int64)(*(_QWORD *)&v263[1] - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
                          goto LABEL_76;
                      }
                      else
                      {
                        v42 = v252;
                        v43 = Common::RegistryKey::Open((PHANDLE)&v263[1], HKEY_LOCAL_MACHINE, (PCWSTR)v252, 0x20019u);
                        LODWORD(SourceSid) = v43;
                        if ( v43 > -2147024895 )
                        {
                          if ( (unsigned int)(v43 + 2147024892) > 0x7FF8FFFB )
                          {
                            v44 = *(HKEY *)&v263[1];
                            if ( (unsigned __int64)(*(_QWORD *)&v263[1] - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
                            {
                              if ( v42 )
                              {
                                FreeEnvironmentStringsW((LPWCH)v42);
                                v44 = *(HKEY *)&v263[1];
                              }
                              if ( (unsigned __int64)v44 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                                goto LABEL_58;
LABEL_400:
                              RegCloseKey(v44);
                              goto LABEL_58;
                            }
                            *(_DWORD *)Data = 0;
                            cbData[0] = 4;
                            Value = RegQueryValueExW(*(HKEY *)&v263[1], L"FullTrust", 0LL, 0LL, Data, cbData);
                            LODWORD(SourceSid) = Value;
                            v195 = Value;
                            if ( Value > 0 )
                            {
                              v195 = (unsigned __int16)Value | 0x80070000;
                              LODWORD(SourceSid) = v195;
                            }
                            if ( (unsigned int)(v195 + 2147024894) <= 1 || v195 >= 0 )
                            {
                              if ( v195 >= 0 )
                              {
                                if ( *(_DWORD *)Data == 1 )
                                  v259 = 1;
                                if ( v42 )
                                  FreeEnvironmentStringsW((LPWCH)v42);
                                v44 = *(HKEY *)&v263[1];
                                if ( (unsigned __int64)(*(_QWORD *)&v263[1] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
                                  goto LABEL_400;
                              }
                              else
                              {
                                if ( v42 )
                                  FreeEnvironmentStringsW((LPWCH)v42);
                                v44 = *(HKEY *)&v263[1];
                                if ( (unsigned __int64)(*(_QWORD *)&v263[1] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
                                  goto LABEL_400;
                              }
LABEL_58:
                              v45 = v303;
                              cbData[0] = BYTE4(v283) & 1;
                              SourceSid = v303;
                              RtlSetLastWin32Error(0);
                              v46 = RtlLengthSid(v45);
                              v47 = ReservedForLocalUse::heap;
                              LODWORD(v252) = v46;
                              if ( !ReservedForLocalUse::heap )
                              {
                                v23 = (ARI::Internal *)v266[1];
                                v16 = (char *)v255;
                                v47 = NtCurrentPeb()->ProcessHeap;
                                ReservedForLocalUse::heap = v47;
                              }
                              v14 = RtlAllocateHeap(v47, 0, v46);
                              if ( !v14 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x32A,
                                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                  (const char *)0x8007000ELL,
                                  (int)ReturnLengtha);
                                StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                                wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                  &v253,
                                  0LL);
                                Common::GlobalHeap::Free(v21);
                                Common::GlobalHeap::Free(v18);
                                LocalFree(hMem);
                                LocalFree(v244);
                                LocalFree(v245);
                                Common::GlobalHeap::Free(0LL);
                                Common::GlobalHeap::Free(0LL);
                                if ( Sid )
                                  RtlFreeSid(Sid);
                                v159 = 0LL;
LABEL_289:
                                Common::GlobalHeap::Free(v159);
                                LOBYTE(v161) = P[1];
                                if ( P[1] )
                                  Common::GlobalHeap::Free(P[1]);
                                if ( v23 )
                                {
LABEL_292:
                                  v161 = v23;
LABEL_293:
                                  Common::GlobalHeap::Free(v161);
                                }
LABEL_294:
                                if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                       (unsigned __int8)v161,
                                       v160) )
                                {
                                  wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                    v162,
                                    _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v163);
                                }
                                v164 = hObject;
                                if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                                  return 2147942414LL;
                                goto LABEL_297;
                              }
                              Common::GlobalHeap::Free(0LL);
                              v48 = RtlCopySid((ULONG)v252, v14, SourceSid);
                              if ( v48 < 0 )
                              {
                                BaseSetLastNTError(v48);
                                LastError = wil::details::in1diag3::Return_GetLastError(
                                              retaddr,
                                              (void *)0x32B,
                                              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                              v97);
                                v99 = v304;
                                v304 = 0LL;
                                v100 = LastError;
                                if ( v99 )
                                  SRCache_Free();
                                v101 = *((_QWORD *)&v301 + 1);
                                *((_QWORD *)&v301 + 1) = 0LL;
                                if ( v101 )
                                  SRCache_Free();
                                v102 = v290;
                                v290 = 0LL;
                                if ( v102 )
                                  SRCache_Free();
                                v103 = *((_QWORD *)&v288 + 1);
                                *((_QWORD *)&v288 + 1) = 0LL;
                                if ( v103 )
                                  SRCache_Free();
                                v104 = v288;
                                *(_QWORD *)&v288 = 0LL;
                                if ( v104 )
                                  SRCache_Free();
                                v105 = v287;
                                v287 = 0LL;
                                if ( v105 )
                                  SRCache_Free();
                                v106 = *((_QWORD *)&v281 + 1);
                                *((_QWORD *)&v281 + 1) = 0LL;
                                if ( v106 )
                                  SRCache_Free();
                                v107 = v253;
                                v253 = 0LL;
                                if ( v107 )
                                  SRCacheManager_Close(v107);
                                Common::GlobalHeap::Free(v21);
                                Common::GlobalHeap::Free(v18);
                                LocalFree(hMem);
                                LocalFree(v244);
                                LocalFree(v245);
                                Common::GlobalHeap::Free(0LL);
                                if ( Sid )
                                  RtlFreeSid(Sid);
                                Common::GlobalHeap::Free(v14);
                                if ( P[1] )
                                  RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
                                if ( v23 )
                                  RtlFreeHeap(ReservedForLocalUse::heap, 0, v23);
                                goto LABEL_170;
                              }
                              PackagePath_Internal = 87;
                              *v21 = (ReservedForLocalUse *)v14;
                              LODWORD(SourceSid) = 87;
                              if ( !HIBYTE(v248) )
                                goto LABEL_108;
                              if ( v289 == 12 )
                              {
                                pulDeviceFamily = 0;
                                RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
                                if ( pulDeviceFamily == 5 )
                                {
                                  DestinationString = 0LL;
                                  RtlInitUnicodeString(&DestinationString, L"%windir%\\system32");
                                  Length = 0;
                                  Destination = 0LL;
                                  v50 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
                                  v51 = v50;
                                  if ( !v50 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x33F,
                                      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                      (const char *)0x8000FFFFLL,
                                      (int)ReturnLengtha);
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v253,
                                      0LL);
                                    Common::GlobalHeap::Free(v21);
                                    Common::GlobalHeap::Free(v18);
                                    LocalFree(hMem);
                                    LocalFree(v244);
                                    LocalFree(v245);
                                    Common::GlobalHeap::Free(0LL);
                                    Common::GlobalHeap::Free(0LL);
                                    if ( Sid )
                                      RtlFreeSid(Sid);
                                    Common::GlobalHeap::Free(v14);
                                    v170 = (unsigned __int8)P[1];
                                    if ( P[1] )
                                      Common::GlobalHeap::Free(P[1]);
                                    if ( !v23 )
                                    {
LABEL_313:
                                      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                             v170,
                                             v169) )
                                      {
                                        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                          v171,
                                          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v172);
                                      }
                                      v173 = hObject;
                                      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                                        return 2147549183LL;
                                      goto LABEL_374;
                                    }
LABEL_312:
                                    Common::GlobalHeap::Free(v23);
                                    goto LABEL_313;
                                  }
                                  if ( v50 != -1073741789 )
                                  {
                                    if ( v50 > 0 )
                                      v51 = (unsigned __int16)v50 | 0x80070000;
                                    if ( (v51 & 0x80000000) != 0 )
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        (void *)0x340,
                                        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                        (const char *)v51,
                                        (int)ReturnLengtha);
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v253,
                                      0LL);
                                    Common::GlobalHeap::Free(v21);
                                    Common::GlobalHeap::Free(v18);
                                    LocalFree(hMem);
                                    LocalFree(v244);
                                    LocalFree(v245);
                                    Common::GlobalHeap::Free(0LL);
                                    Common::GlobalHeap::Free(0LL);
                                    if ( Sid )
                                      RtlFreeSid(Sid);
                                    Common::GlobalHeap::Free(v14);
                                    v187 = (unsigned __int8)P[1];
                                    if ( P[1] )
                                      Common::GlobalHeap::Free(P[1]);
                                    if ( v23 )
                                      Common::GlobalHeap::Free(v23);
                                    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                           v187,
                                           v186) )
                                    {
                                      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                        v188,
                                        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v189);
                                    }
                                    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                                      CloseHandle(hObject);
                                    return v51;
                                  }
                                  v52 = 2LL * Length;
                                  v255 = 0LL;
                                  if ( !is_mul_ok(Length, 2uLL) )
                                    v52 = -1LL;
                                  Common::GlobalHeap::Alloc(v52, &v255);
                                  v16 = (char *)v255;
                                  if ( !v255 )
                                  {
                                    v158 = 835LL;
LABEL_286:
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)v158,
                                      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                      (const char *)0x8007000ELL,
                                      (int)ReturnLengtha);
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v253,
                                      0LL);
                                    Common::GlobalHeap::Free(v21);
                                    Common::GlobalHeap::Free(v18);
                                    LocalFree(hMem);
                                    LocalFree(v244);
                                    LocalFree(v245);
                                    Common::GlobalHeap::Free(0LL);
                                    Common::GlobalHeap::Free(0LL);
                                    if ( Sid )
                                      RtlFreeSid(Sid);
                                    v159 = v14;
                                    goto LABEL_289;
                                  }
                                  Common::GlobalHeap::Free(0LL);
                                  v255 = v16;
                                  *(_QWORD *)&Destination.Length = 0LL;
                                  Destination.Buffer = (PWCH)v16;
                                  *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(2 * Length);
                                  v53 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
                                  if ( v53 < 0 )
                                  {
                                    v100 = wil::details::in1diag3::Return_NtStatus(
                                             retaddr,
                                             (void *)0x345,
                                             (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                             (const char *)(unsigned int)v53,
                                             (int)ReturnLengtha);
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v253,
                                      0LL);
                                    Common::GlobalHeap::Free(v21);
                                    Common::GlobalHeap::Free(v18);
                                    LocalFree(hMem);
                                    LocalFree(v244);
                                    LocalFree(v245);
                                    Common::GlobalHeap::Free(v16);
                                    v114 = 0LL;
                                    goto LABEL_190;
                                  }
                                  v54 = v275;
                                  PackagePath_Internal = (int)SourceSid;
                                  *v275 = v16;
LABEL_95:
                                  if ( *v54 )
                                  {
LABEL_108:
                                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                      &v253,
                                      0LL);
                                    goto LABEL_109;
                                  }
                                  v64 = 0LL;
                                  v264 = 0;
                                  if ( !v23 )
                                  {
                                    LODWORD(v252) = PackagePath_Internal;
                                    goto LABEL_99;
                                  }
                                  LODWORD(ReturnLengtha) = (_DWORD)v16;
                                  LOBYTE(v64) = 1;
                                  PackagePath_Internal = ARI::GetPackagePath_Internal(v64, v23, 2LL, &v264);
                                  LODWORD(v252) = PackagePath_Internal;
                                  if ( PackagePath_Internal )
                                  {
                                    v64 = v264;
LABEL_99:
                                    if ( PackagePath_Internal != 122 )
                                    {
                                      v145 = PackagePath_Internal < 0;
                                      if ( PackagePath_Internal > 0 )
                                      {
                                        PackagePath_Internal = (unsigned __int16)PackagePath_Internal | 0x80070000;
                                        LODWORD(v252) = PackagePath_Internal;
                                        v145 = PackagePath_Internal < 0;
                                      }
                                      if ( v145 )
                                        wil::details::in1diag3::Return_Hr(
                                          retaddr,
                                          (void *)0x350,
                                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                          (const char *)(unsigned int)PackagePath_Internal,
                                          (int)ReturnLengtha);
                                      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                                      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                        &v253,
                                        0LL);
                                      Common::GlobalHeap::Free(v21);
                                      Common::GlobalHeap::Free(v18);
                                      LocalFree(hMem);
                                      LocalFree(v244);
                                      LocalFree(v245);
                                      Common::GlobalHeap::Free(v16);
                                      Common::GlobalHeap::Free(0LL);
                                      if ( Sid )
                                        RtlFreeSid(Sid);
                                      Common::GlobalHeap::Free(v14);
                                      v147 = (unsigned __int8)P[1];
                                      if ( P[1] )
                                        Common::GlobalHeap::Free(P[1]);
                                      if ( v23 )
                                        Common::GlobalHeap::Free(v23);
                                      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                             v147,
                                             v146) )
                                      {
                                        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                          v148,
                                          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v149);
                                      }
                                      v133 = hObject;
                                      v134 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
                                      goto LABEL_230;
                                    }
                                    v252 = 0LL;
                                    v65 = 2 * v64;
                                    if ( !is_mul_ok(v64, 2uLL) )
                                      v65 = -1LL;
                                    Common::GlobalHeap::Alloc(v65, (void **)&v252);
                                    if ( v16 != v252 )
                                    {
                                      Common::GlobalHeap::Free(v16);
                                      v16 = v252;
                                      v255 = v252;
                                    }
                                    if ( v16 )
                                    {
                                      if ( v23 )
                                      {
                                        LOBYTE(v66) = 1;
                                        v67 = ARI::GetPackagePath_Internal(v66, v23, 2LL, &v264);
                                        if ( !v67 )
                                        {
                                          *v275 = v16;
                                          goto LABEL_108;
                                        }
                                      }
                                      else
                                      {
                                        v67 = (unsigned int)SourceSid;
                                      }
                                      v100 = wil::details::in1diag3::Return_Win32(
                                               retaddr,
                                               (void *)0x354,
                                               (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                               (const char *)v67);
                                      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                                      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                        &v253,
                                        0LL);
                                      Common::GlobalHeap::Free(v21);
                                      Common::GlobalHeap::Free(v18);
                                      LocalFree(hMem);
                                      LocalFree(v244);
                                      LocalFree(v245);
                                      Common::GlobalHeap::Free(v16);
                                      v114 = 0LL;
                                      goto LABEL_190;
                                    }
                                    v158 = 851LL;
                                    goto LABEL_286;
                                  }
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0x34F,
                                    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                    (const char *)0x8000FFFFLL,
                                    (int)v16);
                                  StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                                  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                                  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                    &v253,
                                    0LL);
                                  Common::GlobalHeap::Free(v21);
                                  Common::GlobalHeap::Free(v18);
                                  LocalFree(hMem);
                                  LocalFree(v244);
                                  LocalFree(v245);
                                  Common::GlobalHeap::Free(v16);
                                  Common::GlobalHeap::Free(0LL);
                                  if ( Sid )
                                    RtlFreeSid(Sid);
                                  Common::GlobalHeap::Free(v14);
                                  if ( P[1] )
                                    Common::GlobalHeap::Free(P[1]);
                                  goto LABEL_312;
                                }
                                PackagePath_Internal = (int)SourceSid;
                              }
                              v54 = v275;
                              goto LABEL_95;
                            }
                            v28 = (unsigned int)SourceSid;
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x290,
                              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                              (const char *)(unsigned int)SourceSid,
                              (int)ReturnLengtha);
                            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v252);
                            Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v263[1]);
                            goto LABEL_76;
                          }
                          v43 = (int)SourceSid;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x5A,
                          (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                          (const char *)(unsigned int)v43,
                          (int)ReturnLengtha);
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x288,
                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                          (const char *)(unsigned int)SourceSid,
                          ReturnLengthf);
                        if ( v42 )
                          FreeEnvironmentStringsW((LPWCH)v42);
                        v57 = *(HKEY *)&v263[1];
                        v28 = (unsigned int)SourceSid;
                        if ( (unsigned __int64)(*(_QWORD *)&v263[1] - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
                        {
LABEL_76:
                          v58 = 803LL;
LABEL_77:
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)v58,
                            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                            (const char *)v28,
                            ReturnLengthb);
                          StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
LABEL_84:
                          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                          wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                            &v253,
                            0LL);
                          Common::GlobalHeap::Free(v21);
                          Common::GlobalHeap::Free(v18);
                          LocalFree(hMem);
                          LocalFree(v244);
                          LocalFree(v245);
                          Common::GlobalHeap::Free(0LL);
                          Common::GlobalHeap::Free(0LL);
                          if ( Sid )
                            RtlFreeSid(Sid);
                          Common::GlobalHeap::Free(0LL);
                          v60 = (unsigned __int8)P[1];
                          if ( P[1] )
                            Common::GlobalHeap::Free(P[1]);
                          if ( v23 )
                            Common::GlobalHeap::Free(v23);
                          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v60, v59) )
                          {
                            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                              v61,
                              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v62);
                          }
                          if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                            return v28;
                          CloseHandle(hObject);
                          return v28;
                        }
                      }
                      RegCloseKey(v57);
                      goto LABEL_76;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x321,
                      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                      (const char *)0x80070002LL,
                      (int)ReturnLengtha);
                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v301);
                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v281);
                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v253, 0LL);
                    Common::GlobalHeap::Free(v21);
                    Common::GlobalHeap::Free(v18);
                    LocalFree(hMem);
                    LocalFree(v244);
                    LocalFree(v245);
                    Common::GlobalHeap::Free(0LL);
                    Common::GlobalHeap::Free(0LL);
                    if ( Sid )
                      RtlFreeSid(Sid);
                    Common::GlobalHeap::Free(0LL);
                    v183 = (unsigned __int8)P[1];
                    if ( P[1] )
                      Common::GlobalHeap::Free(P[1]);
                    if ( v23 )
                      Common::GlobalHeap::Free(v23);
                    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v183, v182) )
                    {
                      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                        v184,
                        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v185);
                    }
                    v144 = hObject;
                    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                      return 2147942402LL;
LABEL_343:
                    CloseHandle(v144);
                    return 2147942402LL;
                  }
                  goto LABEL_48;
                }
                v39 = StateRepository::Cache::Entity::PackageFamily_NoThrow::ContextToObject(
                        &v260,
                        &v301,
                        0LL,
                        *(_QWORD *)cbData,
                        ReturnLengtha);
                v28 = v39;
                if ( v39 >= 0 )
                {
                  v40 = v260;
                  v260 = 0LL;
                  if ( !v40 )
                  {
LABEL_49:
                    v38 = v242;
                    goto LABEL_50;
                  }
LABEL_48:
                  SRCacheContext_Close(v40);
                  goto LABEL_49;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xB4,
                  (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                  (const char *)(unsigned int)v39,
                  (int)ReturnLengtha);
                v96 = v260;
                v260 = 0LL;
                if ( v96 )
                  goto LABEL_147;
              }
            }
            else
            {
              v28 = -2147024809;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAC,
                (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                (const char *)0x80070057LL,
                (int)ReturnLengtha);
            }
            v58 = 800LL;
            goto LABEL_77;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x49A,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
            (const char *)(unsigned int)v36,
            (int)ReturnLengtha);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31B,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)v28,
          ReturnLengthc);
        goto LABEL_84;
      }
    }
    else
    {
      v27 = 87;
    }
    v28 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x311,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)v27);
    goto LABEL_28;
  }
  LODWORD(SourceSid) = 87;
LABEL_109:
  v241 = 0;
  v240 = (void **)v263;
  ReturnLengthd = (void **)((char *)&v262 + 4);
  v68 = QueryApplicationCapabilitiesEx(v23, &v245, &v262, &v244);
  LODWORD(v252) = v68;
  if ( v68 == -2147024444 )
    goto LABEL_117;
  if ( v68 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36F,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v68,
      (int)&v262 + 4);
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::GlobalHeap::Free(v16);
    v128 = 0LL;
    goto LABEL_221;
  }
  v70 = v259;
  v71 = v249;
  if ( *(_DWORD *)v270 == 2 )
    v70 = 1;
  v259 = v70;
  v72 = HIDWORD(v262) + v263[0] + (v249 != 0);
  v73 = (_DWORD)v262 + v72 == 0;
  *v280 = (_DWORD)v262 + v72;
  if ( !v73 )
  {
    LOBYTE(v241) = v71;
    LODWORD(v240) = v263[0];
    LODWORD(ReturnLengthd) = HIDWORD(v262);
    LODWORD(v252) = ReservedForLocalUse::ReallocateCapabilityArray(
                      v265,
                      (struct _SID_AND_ATTRIBUTES **)v245,
                      (void **)(unsigned int)v262,
                      (unsigned int)v244,
                      ReturnLengthd,
                      (unsigned int)hMem,
                      v240,
                      v241,
                      (bool)v270);
    v274 = *(ReservedForLocalUse **)v265;
    if ( v274 )
    {
      Common::GlobalHeap::Free(0LL);
      v15 = v274;
    }
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v245, (void **)(unsigned int)v262, v74, v75);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v244, (void **)HIDWORD(v262), v76, v77);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)v263[0], v78, v79);
    if ( (int)v252 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x393,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)v252,
        (int)ReturnLengthd);
      Common::GlobalHeap::Free(v21);
      Common::GlobalHeap::Free(v18);
      LocalFree(hMem);
      LocalFree(v244);
      LocalFree(v245);
      Common::GlobalHeap::Free(v16);
      v128 = v15;
LABEL_221:
      Common::GlobalHeap::Free(v128);
      if ( Sid )
        RtlFreeSid(Sid);
      Common::GlobalHeap::Free(v14);
      v130 = (unsigned __int8)P[1];
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      if ( v23 )
        Common::GlobalHeap::Free(v23);
      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v130, v129) )
      {
        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
          v131,
          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v132);
      }
      v133 = hObject;
      v134 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_230:
      if ( v134 )
        CloseHandle(v133);
      return (unsigned int)v252;
    }
  }
LABEL_117:
  v80 = v277;
  *((_DWORD *)v277 + 1) = 300;
  if ( (v271 & 0x20) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::GlobalHeap::Free(v16);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    v136 = (unsigned __int8)P[1];
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    if ( v23 )
      Common::GlobalHeap::Free(v23);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v136, v135) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v137,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v138);
    }
    v139 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958016LL;
LABEL_376:
    CloseHandle(v139);
    return 2147958016LL;
  }
  if ( (v271 & 0x800) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v255);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v266);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v197, v196) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v198,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v199);
    }
    v200 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958031LL;
LABEL_443:
    CloseHandle(v200);
    return 2147958031LL;
  }
  if ( (v271 & 0x4000307) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v255);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v266);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v202, v201) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v203,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v204);
    }
    v205 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958012LL;
LABEL_450:
    CloseHandle(v205);
    return 2147958012LL;
  }
  if ( (v271 & 0x20000098) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v255);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v266);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v207, v206) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v208,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v209);
    }
    v210 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958106LL;
LABEL_457:
    CloseHandle(v210);
    return 2147958106LL;
  }
  *((_DWORD *)v80 + 1) = 400;
  if ( !v23 || !*(_WORD *)v23 )
  {
    Status = (unsigned int)SourceSid;
    goto LABEL_189;
  }
  Status = ARI::Internal::GetStatus(v23, v272, v69);
  if ( Status )
  {
LABEL_189:
    v100 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3B1,
             (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
             (const char *)Status);
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::GlobalHeap::Free(v16);
    v114 = v15;
LABEL_190:
    Common::GlobalHeap::Free(v114);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    v109 = (unsigned __int8)P[1];
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    if ( v23 )
      Common::GlobalHeap::Free(v23);
LABEL_170:
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v109, v108) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v110,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v111);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v100;
  }
  if ( (*(_DWORD *)v272 & 0x80000) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v255);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v266);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v212, v211) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v213,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v214);
    }
    v139 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958016LL;
    goto LABEL_376;
  }
  if ( (*(_DWORD *)v272 & 0x400000) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v255);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v266);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v216, v215) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v217,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v218);
    }
    v200 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958031LL;
    goto LABEL_443;
  }
  if ( (*(_DWORD *)v272 & 0x4000347) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v255);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v266);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v220, v219) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v221,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v222);
    }
    v205 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958012LL;
    goto LABEL_450;
  }
  if ( (*(_DWORD *)v272 & 0x20000098) != 0 )
  {
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v255);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v266);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v224, v223) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v225,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v226);
    }
    v210 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958106LL;
    goto LABEL_457;
  }
  v73 = (_BYTE)v250 == 0;
  *((_DWORD *)v277 + 1) = 500;
  if ( v73 )
    goto LABEL_129;
  v278 = 76;
  AppContainerSidType = NotAppContainerSidType;
  v121 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, AppContainerSid, 0x4Cu, &v278);
  if ( v121 < 0 )
  {
    cbData[0] = v121 | 0x10000000;
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v255);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v266);
    if ( !AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v228, v227) )
      goto LABEL_467;
LABEL_466:
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v229,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v232);
LABEL_467:
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return cbData[0];
  }
  v122 = RtlGetAppContainerSidType(AppContainerSid[0], &AppContainerSidType);
  if ( v122 < 0 )
  {
    cbData[0] = v122 | 0x10000000;
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v255);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v266);
    if ( !AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v231, v230) )
      goto LABEL_467;
    goto LABEL_466;
  }
  v123 = *v21;
  if ( AppContainerSidType == ChildAppContainerSidType )
  {
    if ( RtlIsParentOfChildAppContainer(v123, AppContainerSid[0]) )
    {
      *v280 = 0;
      *(_QWORD *)v265 = 0LL;
      Common::GlobalHeap::Free(v15);
      v15 = 0LL;
      v124 = RtlLengthSid(AppContainerSid[0]);
      v265 = 0LL;
      LODWORD(v252) = v124;
      Common::GlobalHeap::Alloc(v124, (void **)&v265);
      v125 = v265;
      *v21 = v265;
      if ( v125 )
      {
        Common::GlobalHeap::Free(v14);
        v14 = 0LL;
        v274 = *v21;
        if ( v274 )
        {
          Common::GlobalHeap::Free(0LL);
          v14 = v274;
        }
        v126 = RtlCopySid((ULONG)v252, *v21, AppContainerSid[0]);
        if ( v126 < 0 )
        {
          cbData[0] = v126 | 0x10000000;
          Common::GlobalHeap::Free(v21);
          Common::GlobalHeap::Free(v18);
          LocalFree(hMem);
          LocalFree(v244);
          LocalFree(v245);
          Common::GlobalHeap::Free(v16);
          v115 = 0LL;
LABEL_198:
          Common::GlobalHeap::Free(v115);
          if ( Sid )
            RtlFreeSid(Sid);
          Common::GlobalHeap::Free(v14);
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
          Common::GlobalHeap::Free(v23);
          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v117, v116) )
          {
            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
              v119,
              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v120);
          }
          Common::CloseHandleHelper(hObject, v118);
          return cbData[0];
        }
LABEL_129:
        *((_BYTE *)v18 + 80) &= ~1u;
        if ( *v21 )
        {
          if ( v259 )
            goto LABEL_131;
          if ( v15 )
          {
            if ( !(unsigned int)IgnoreProtectedAppProcess(cbData[0]) )
            {
              memset_0(CapabilityGroupSid, 0, 0x44uLL);
              memset_0(CapabilitySid, 0, 0x44uLL);
              *(_QWORD *)&UnicodeString.Length = 1703960LL;
              UnicodeString.Buffer = L"protectedApp";
              if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) >= 0 )
              {
                v112 = *v280;
                v113 = 0;
                LODWORD(v252) = *v280;
                while ( 1 )
                {
                  cbData[0] = v113;
                  if ( v113 >= v112 )
                    break;
                  if ( EqualSid(*((PSID *)v15 + 2 * v113), CapabilitySid) )
                  {
                    *((_BYTE *)v18 + 80) |= 1u;
                    break;
                  }
                  v112 = (unsigned int)v252;
                  v113 = cbData[0] + 1;
                }
              }
            }
          }
        }
        else if ( v259 )
        {
          goto LABEL_131;
        }
        if ( HIBYTE(v250) )
          *v18 = v21;
        if ( !v251 )
        {
          v82 = 0;
          goto LABEL_132;
        }
LABEL_131:
        v82 = 4;
LABEL_132:
        *((_BYTE *)v18 + 80) &= ~4u;
        *((_BYTE *)v18 + 80) |= v82;
        v83 = v277;
        v84 = (const unsigned __int16 *)(unsigned __int8)v248;
        v85 = (const wchar_t *)P[1];
        v86 = (ARI::CreateProcessExtensions *)TokenHandle;
        v18[3] = (ReservedForLocalUse **)v23;
        *((_DWORD *)v83 + 1) = 600;
        ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(v86, v85, v84, (__int64)v18);
        cbData[0] = ContextForChildProcess;
        if ( ContextForChildProcess >= 0 )
        {
          *v299 = (struct _APPX_PROCESS_CONTEXT *)v18;
          CreateProcessExtensions::AcquireAppXContext((struct _APPX_PROCESS_CONTEXT *)v18);
          v89 = *v88;
          if ( *v89 )
          {
            v14 = 0LL;
            v15 = 0LL;
          }
          v90 = 0LL;
          if ( !*v89 )
            v90 = v22;
          if ( v89[2] )
            v16 = 0LL;
          Common::GlobalHeap::Free(v90);
          Common::GlobalHeap::Free(0LL);
          LocalFree(hMem);
          LocalFree(v244);
          LocalFree(v245);
          Common::GlobalHeap::Free(v16);
          Common::GlobalHeap::Free(v15);
          if ( Sid )
            RtlFreeSid(Sid);
          Common::GlobalHeap::Free(v14);
          v92 = (unsigned __int8)P[1];
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v92, v91) )
          {
            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
              v94,
              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v95);
          }
          Common::CloseHandleHelper(hObject, v93);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x437,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)(unsigned int)ContextForChildProcess,
          (int)ReturnLengthd);
        Common::GlobalHeap::Free(v21);
        Common::GlobalHeap::Free(v18);
        LocalFree(hMem);
        LocalFree(v244);
        LocalFree(v245);
        Common::GlobalHeap::Free(v16);
        v115 = v15;
        goto LABEL_198;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F6,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL,
        (int)ReturnLengthd);
      Common::GlobalHeap::Free(v21);
      Common::GlobalHeap::Free(v18);
      LocalFree(hMem);
      LocalFree(v244);
      LocalFree(v245);
      Common::GlobalHeap::Free(v16);
      Common::GlobalHeap::Free(0LL);
      if ( Sid )
        RtlFreeSid(Sid);
      Common::GlobalHeap::Free(v14);
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      goto LABEL_292;
    }
    Common::GlobalHeap::Free(v21);
    Common::GlobalHeap::Free(v18);
    LocalFree(hMem);
    LocalFree(v244);
    LocalFree(v245);
    Common::GlobalHeap::Free(v16);
    Common::GlobalHeap::Free(v15);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v14);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    Common::GlobalHeap::Free(v23);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v191, v190) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v192,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v193);
    }
    v173 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147549183LL;
LABEL_374:
    CloseHandle(v173);
    return 2147549183LL;
  }
  if ( RtlEqualSid(v123, AppContainerSid[0]) )
    goto LABEL_129;
  Common::GlobalHeap::Free(v21);
  Common::GlobalHeap::Free(v18);
  LocalFree(hMem);
  LocalFree(v244);
  LocalFree(v245);
  Common::GlobalHeap::Free(v16);
  Common::GlobalHeap::Free(v15);
  if ( Sid )
    RtlFreeSid(Sid);
  Common::GlobalHeap::Free(v14);
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  Common::GlobalHeap::Free(v23);
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v155, v154) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v156,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v157);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 2147942487LL;
}
