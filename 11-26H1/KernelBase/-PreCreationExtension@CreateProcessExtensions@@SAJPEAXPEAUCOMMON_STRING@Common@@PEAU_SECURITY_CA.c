/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270
 * Callers:
 *     AppXPreCreationExtension @ 0x180074260 (AppXPreCreationExtension.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x180042C3C (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800482F8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004DCC0 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x180050FA0 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180051024 (-ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@A.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x180053CC8 (-get@-$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@w.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180053D98 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180053DCC (-PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QE.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x180053DFC (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 *     ?PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180053E24 (-PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@Q.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180053E54 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180054460 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-Free.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18005463C (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180054E90 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180057ED0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18006645C (-GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     EqualSid @ 0x1800BB160 (EqualSid.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800C778C (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800EC47C (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?IgnoreProtectedAppProcess@@YAHH@Z @ 0x18010DA60 (-IgnoreProtectedAppProcess@@YAHH@Z.c)
 *     ?AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1801108E8 (-AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GetHResultFromLastError@Common@@YAJXZ @ 0x180115B74 (-GetHResultFromLastError@Common@@YAJXZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        HANDLE TokenHandle,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  int v5; // r12d
  HANDLE v7; // rsi
  wil::TraceLoggingProvider *v8; // rax
  __int64 v9; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v10; // rcx
  int EffectivePackageMoniker; // eax
  unsigned __int64 v12; // rdx
  unsigned int HResultFromLastError; // ebx
  PVOID ProcessHeap; // rcx
  struct _APPX_PROCESS_CONTEXT *Heap; // rax
  struct _APPX_PROCESS_CONTEXT *v16; // r13
  PVOID v17; // rcx
  _QWORD *v18; // rax
  _DWORD *v19; // rbx
  ARI::Internal *v20; // r14
  __int64 v21; // rcx
  int v22; // eax
  PSID v23; // rdi
  void *v24; // r15
  unsigned int v25; // edi
  __int64 v26; // r8
  unsigned __int64 v27; // rdx
  unsigned __int8 v28; // cl
  __int64 v29; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v30; // rcx
  bool v31; // di
  int PackagePath_Internal; // esi
  __int64 v33; // rsi
  int v34; // eax
  bool v35; // r15
  int v36; // eax
  __int64 v37; // rcx
  int v38; // eax
  WCHAR *v39; // rsi
  int v40; // eax
  HKEY v41; // rcx
  PSID v42; // r15
  ULONG v43; // eax
  PVOID v44; // rcx
  ULONG v45; // esi
  PVOID v46; // rdi
  int v47; // eax
  __int64 v48; // rcx
  bool v49; // zf
  unsigned int Status; // r15d
  LPWCH v51; // rsi
  NTSTATUS v52; // eax
  SIZE_T v53; // rax
  NTSTATUS v54; // eax
  const unsigned __int16 *v55; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v56; // r9
  HKEY v57; // rcx
  __int64 v58; // rdx
  unsigned __int64 v59; // rdx
  unsigned __int8 v60; // cl
  __int64 v61; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v62; // rcx
  __int64 v64; // rdx
  void *v65; // rcx
  unsigned __int64 v66; // rdx
  unsigned __int8 v67; // cl
  __int64 v68; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v69; // rcx
  HANDLE v70; // rcx
  SIZE_T v71; // rax
  __int64 v72; // rcx
  void *v73; // rax
  LPWCH v74; // rsi
  unsigned int v75; // eax
  LPWCH v76; // rsi
  int v77; // eax
  unsigned int *v78; // r8
  int v79; // r13d
  int v80; // eax
  unsigned __int8 v81; // dl
  int v82; // ecx
  unsigned int v83; // r8d
  int v84; // r9d
  unsigned int v85; // r8d
  int v86; // r9d
  unsigned int v87; // r8d
  int v88; // r9d
  struct CreateProcessExtensions::ErrorContext *v89; // r13
  ARI::CreateProcessExtensions *v90; // r13
  struct _APPX_PROCESS_CONTEXT *v91; // rcx
  int v92; // eax
  char v93; // al
  __int64 v94; // rcx
  struct CreateProcessExtensions::ErrorContext *v95; // rax
  PVOID v96; // r15
  const unsigned __int16 *v97; // r8
  const wchar_t *v98; // rdx
  int ContextForChildProcess; // eax
  unsigned int v100; // r12d
  struct _APPX_PROCESS_CONTEXT *v101; // rcx
  _QWORD **v102; // rax
  _QWORD *v103; // rax
  unsigned __int64 v104; // rdx
  unsigned __int8 v105; // cl
  void *v106; // rdx
  __int64 v107; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v108; // rcx
  const char *v109; // r9
  int LastError; // eax
  __int64 v111; // rcx
  __int64 v112; // rcx
  __int64 v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 v118; // rcx
  unsigned __int64 v119; // rdx
  unsigned __int8 v120; // cl
  __int64 v121; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v122; // rcx
  unsigned int v123; // r12d
  unsigned int i; // r15d
  unsigned int v125; // r15d
  unsigned __int64 v126; // rdx
  unsigned __int8 v127; // cl
  __int64 v128; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v129; // rcx
  unsigned __int64 v130; // rdx
  unsigned __int8 v131; // cl
  void *v132; // rdx
  __int64 v133; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v134; // rcx
  int v135; // eax
  NTSTATUS v136; // eax
  NTSTATUS v137; // eax
  void *v138; // rcx
  ULONG v139; // eax
  ULONG v140; // esi
  HANDLE v141; // rcx
  void *v142; // r15
  NTSTATUS v143; // eax
  unsigned int v144; // esi
  unsigned __int64 v145; // rdx
  unsigned __int8 v146; // cl
  void *v147; // rdx
  __int64 v148; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v149; // rcx
  int v150; // eax
  LPWCH v151; // rcx
  unsigned __int64 v152; // rdx
  unsigned __int8 v153; // cl
  __int64 v154; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v155; // rcx
  unsigned __int64 v156; // rdx
  unsigned __int8 v157; // cl
  __int64 v158; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v159; // rcx
  HANDLE v160; // rcx
  unsigned __int64 v161; // rdx
  unsigned __int8 v162; // cl
  __int64 v163; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v164; // rcx
  HANDLE v165; // rcx
  bool v166; // sf
  unsigned __int64 v167; // rdx
  unsigned __int8 v168; // cl
  __int64 v169; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v170; // rcx
  unsigned __int64 v171; // rdx
  unsigned __int8 v172; // cl
  __int64 v173; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v174; // rcx
  void *v175; // rcx
  void *v176; // rcx
  ARI::Internal *v177; // rcx
  unsigned __int64 v178; // rdx
  __int64 v179; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v180; // rcx
  HANDLE v181; // rcx
  unsigned __int64 v182; // rdx
  unsigned __int8 v183; // cl
  __int64 v184; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v185; // rcx
  void *v186; // rcx
  unsigned __int64 v187; // rdx
  unsigned __int8 v188; // cl
  __int64 v189; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v190; // rcx
  HANDLE v191; // rcx
  unsigned __int64 v192; // rdx
  unsigned __int8 v193; // cl
  __int64 v194; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v195; // rcx
  Common *v196; // rcx
  unsigned __int64 v197; // rdx
  unsigned __int8 v198; // cl
  __int64 v199; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v200; // rcx
  PVOID v201; // rcx
  unsigned __int8 v202; // cl
  __int64 v203; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v204; // rcx
  __int64 v205; // rdx
  unsigned __int64 v206; // rdx
  unsigned __int8 v207; // cl
  __int64 v208; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v209; // rcx
  unsigned __int64 v210; // rdx
  unsigned __int8 v211; // cl
  __int64 v212; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v213; // rcx
  LSTATUS v214; // eax
  __int64 v215; // rcx
  unsigned __int64 v216; // rdx
  unsigned __int8 v217; // cl
  __int64 v218; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v219; // rcx
  unsigned __int64 v220; // rdx
  unsigned __int8 v221; // cl
  __int64 v222; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v223; // rcx
  unsigned __int64 v224; // rdx
  unsigned __int8 v225; // cl
  __int64 v226; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v227; // rcx
  unsigned __int64 v228; // rdx
  unsigned __int8 v229; // cl
  __int64 v230; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v231; // rcx
  unsigned __int64 v232; // rdx
  unsigned __int8 v233; // cl
  __int64 v234; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v235; // rcx
  unsigned __int64 v236; // rdx
  unsigned __int8 v237; // cl
  __int64 v238; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v239; // rcx
  unsigned __int64 v240; // rdx
  unsigned __int8 v241; // cl
  __int64 v242; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v243; // rcx
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  int ReturnLengtha; // [rsp+20h] [rbp-E0h]
  int ReturnLengthe; // [rsp+20h] [rbp-E0h]
  int ReturnLengthb; // [rsp+20h] [rbp-E0h]
  int ReturnLengthc; // [rsp+20h] [rbp-E0h]
  int ReturnLengthf; // [rsp+20h] [rbp-E0h]
  int ReturnLengthg; // [rsp+20h] [rbp-E0h]
  void **ReturnLengthd; // [rsp+20h] [rbp-E0h]
  void **v252; // [rsp+30h] [rbp-D0h]
  bool v253; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL v255; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-88h]
  HLOCAL v257; // [rsp+80h] [rbp-80h] BYREF
  PSID Sid; // [rsp+88h] [rbp-78h]
  __int64 v259; // [rsp+90h] [rbp-70h] BYREF
  struct _APPX_PROCESS_CONTEXT *v260; // [rsp+98h] [rbp-68h]
  int v261; // [rsp+A0h] [rbp-60h] BYREF
  char v262; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v263; // [rsp+A8h] [rbp-58h] BYREF
  void *v264; // [rsp+B0h] [rbp-50h]
  PVOID P[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v266; // [rsp+C8h] [rbp-38h]
  int v267; // [rsp+D0h] [rbp-30h]
  LPWCH penv; // [rsp+D8h] [rbp-28h] BYREF
  LPWCH v269; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v270; // [rsp+E8h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+F0h] [rbp-10h] BYREF
  ULONG Length; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v273; // [rsp+FCh] [rbp-4h] BYREF
  void **v274; // [rsp+100h] [rbp+0h] BYREF
  void **v275; // [rsp+108h] [rbp+8h] BYREF
  HANDLE TokenHandlea; // [rsp+110h] [rbp+10h] BYREF
  PVOID v277[2]; // [rsp+118h] [rbp+18h] BYREF
  int v278; // [rsp+128h] [rbp+28h]
  BYTE Data[4]; // [rsp+130h] [rbp+30h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+134h] [rbp+34h] BYREF
  unsigned __int16 v281[2]; // [rsp+138h] [rbp+38h] BYREF
  int v282; // [rsp+13Ch] [rbp+3Ch] BYREF
  bool v283[4]; // [rsp+140h] [rbp+40h]
  DWORD pulDeviceFamily; // [rsp+144h] [rbp+44h] BYREF
  DWORD cbData; // [rsp+148h] [rbp+48h] BYREF
  ULONG v286; // [rsp+14Ch] [rbp+4Ch] BYREF
  ULONG v287; // [rsp+150h] [rbp+50h] BYREF
  _UNICODE_STRING Destination; // [rsp+158h] [rbp+58h] BYREF
  __int128 v289; // [rsp+170h] [rbp+70h] BYREF
  __int64 v290; // [rsp+180h] [rbp+80h]
  __int64 v291; // [rsp+188h] [rbp+88h]
  __int64 v292; // [rsp+190h] [rbp+90h]
  __int64 v293; // [rsp+198h] [rbp+98h]
  __int64 v294; // [rsp+1A0h] [rbp+A0h]
  __int64 v295; // [rsp+1A8h] [rbp+A8h]
  __int128 v296; // [rsp+1B0h] [rbp+B0h]
  int v297; // [rsp+1C0h] [rbp+C0h]
  __int64 v298; // [rsp+1C8h] [rbp+C8h]
  __int64 v299; // [rsp+1D0h] [rbp+D0h]
  __int64 v300; // [rsp+1E0h] [rbp+E0h] BYREF
  struct CreateProcessExtensions::ErrorContext *v301; // [rsp+1E8h] [rbp+E8h]
  _UNICODE_STRING UnicodeString; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v303; // [rsp+200h] [rbp+100h]
  __int64 v304; // [rsp+208h] [rbp+108h] BYREF
  char v305; // [rsp+210h] [rbp+110h]
  struct _APPX_PROCESS_CONTEXT **v306; // [rsp+218h] [rbp+118h]
  _UNICODE_STRING DestinationString; // [rsp+220h] [rbp+120h] BYREF
  __int128 v308; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v309[72]; // [rsp+240h] [rbp+140h] BYREF
  PSID SourceSid; // [rsp+288h] [rbp+188h]
  __int64 v311; // [rsp+290h] [rbp+190h]
  _BYTE CapabilitySid[80]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE CapabilityGroupSid[80]; // [rsp+2F0h] [rbp+1F0h] BYREF
  PSID AppContainerSid[10]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE DestinationSid[80]; // [rsp+390h] [rbp+290h] BYREF
  PSID TokenInformation[12]; // [rsp+3E0h] [rbp+2E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  v5 = 0;
  v306 = a5;
  hObject = 0LL;
  v301 = a4;
  TokenHandlea = TokenHandle;
  v7 = TokenHandle;
  v8 = (wil::TraceLoggingProvider *)wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                      TokenHandle,
                                      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v8, 0, 0LL) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v9,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Start_(v10);
  }
  *((_DWORD *)a4 + 1) = 200;
  if ( !v7 )
  {
    v150 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &hObject);
    if ( v150 < 0 )
    {
      BaseSetLastNTError(v150);
      HResultFromLastError = Common::GetHResultFromLastError(v196);
      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v198, v197) )
      {
        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
          v199,
          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v200);
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return HResultFromLastError;
    }
    v7 = hObject;
    TokenHandlea = hObject;
  }
  v278 = 0;
  v261 = 0;
  v262 = 0;
  LOBYTE(v259) = 0;
  *(_OWORD *)v277 = 0LL;
  v266 = 0;
  *(_OWORD *)P = 0LL;
  EffectivePackageMoniker = VerifyParametersAndGetEffectivePackageMoniker(
                              v7,
                              (__int64)P,
                              (__int64)&v261 + 3,
                              (__int64)&v261,
                              (__int64)&v262,
                              (__int64)&v261 + 2,
                              (__int64)&v259,
                              (__int64)&v261 + 1);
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
    v193 = (unsigned __int8)v277[1];
    if ( v277[1] )
      Common::GlobalHeap::Free(v277[1]);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v193, v192) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v194,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v195);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
      return HResultFromLastError;
    }
    return HResultFromLastError;
  }
  if ( !LODWORD(v277[0]) )
  {
    v201 = P[1];
    *a5 = 0LL;
    if ( v201 )
      Common::GlobalHeap::Free(v201);
    v202 = (unsigned __int8)v277[1];
    if ( v277[1] )
      Common::GlobalHeap::Free(v277[1]);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v202, v12) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v203,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v204);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 0LL;
  }
  ProcessHeap = ReservedForLocalUse::heap;
  Sid = 0LL;
  v264 = 0LL;
  v269 = 0LL;
  v282 = 0;
  *(_DWORD *)v281 = 0;
  v255 = 0LL;
  v274 = 0LL;
  v257 = 0LL;
  hMem = 0LL;
  LODWORD(v275) = 0;
  *(_DWORD *)v283 = 0;
  if ( !ReservedForLocalUse::heap )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = ProcessHeap;
  }
  Heap = (struct _APPX_PROCESS_CONTEXT *)RtlAllocateHeap(ProcessHeap, 0, 0x60uLL);
  v260 = Heap;
  v16 = Heap;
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
    LocalFree(v257);
    LocalFree(v255);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(0LL);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(0LL);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v183 = (unsigned __int8)v277[1];
    if ( v277[1] )
      Common::GlobalHeap::Free(v277[1]);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v183, v182) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v184,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v185);
    }
    v181 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147942414LL;
LABEL_299:
    CloseHandle(v181);
    return 2147942414LL;
  }
  memset_0(Heap, 0, 0x60uLL);
  v17 = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    v17 = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = v17;
  }
  v18 = RtlAllocateHeap(v17, 0, 0x18uLL);
  v19 = v18;
  if ( !v18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30B,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)0x8007000ELL,
      ReturnLength);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(v16);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(0LL);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(0LL);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    v177 = (ARI::Internal *)v277[1];
    if ( !v277[1] )
    {
LABEL_296:
      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled((unsigned __int8)v177, v178) )
      {
        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
          v179,
          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v180);
      }
      v181 = hObject;
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        return 2147942414LL;
      goto LABEL_299;
    }
LABEL_295:
    Common::GlobalHeap::Free(v177);
    goto LABEL_296;
  }
  *v18 = 0LL;
  v20 = (ARI::Internal *)v277[1];
  v18[2] = 0LL;
  v18[1] = 0LL;
  if ( !(_BYTE)v259 )
  {
    if ( v20 && *(_WORD *)v20 )
    {
      v286 = 0;
      v21 = -6LL;
      if ( v7 )
        v21 = (__int64)v7;
      v22 = NtQueryInformationToken((HANDLE)v21, TokenUser, TokenInformation, 0x54u, &v286);
      if ( v22 < 0 || (v23 = TokenInformation[0], v22 = RtlCopySid(0x44u, DestinationSid, TokenInformation[0]), v22 < 0) )
      {
        v24 = (void *)RtlNtStatusToDosErrorNoTeb(v22);
        ARI::Internal::EtwGetPackageStatusForUserError(v20, v55, v24, v56);
      }
      else
      {
        RtlLengthSid(v23);
        LODWORD(v24) = SRGetPackageStatusForUserSid(DestinationSid, v20, &v282);
        if ( ((unsigned int)v24 & 0x1FFF0000) == 0x70000 )
          LODWORD(v24) = (unsigned __int16)v24;
        Common::GlobalHeap::Free(0LL);
      }
      if ( !(_DWORD)v24 )
      {
        v305 = 1;
        v263 = 0LL;
        v303 = &v263;
        v304 = 0LL;
        v25 = SRCacheManager_Open(0LL, &v304);
        if ( v305 )
        {
          v26 = *v303;
          *v303 = v304;
          if ( v26 )
            SRCacheManager_Close(v26);
        }
        if ( (v25 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA5,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
            (const char *)v25,
            ReturnLengtha);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x314,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)v25,
            ReturnLengthe);
          wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v263, 0LL);
LABEL_28:
          Common::GlobalHeap::Free(v19);
          Common::GlobalHeap::Free(v16);
          LocalFree(hMem);
          LocalFree(v257);
          LocalFree(v255);
          Common::GlobalHeap::Free(0LL);
          Common::GlobalHeap::Free(0LL);
          if ( Sid )
            RtlFreeSid(Sid);
          Common::GlobalHeap::Free(0LL);
          v28 = (unsigned __int8)P[1];
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
          if ( v20 )
            Common::GlobalHeap::Free(v20);
          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v28, v27) )
          {
            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
              v29,
              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v30);
          }
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
          return v25;
        }
        v290 = 0LL;
        v31 = 0;
        v289 = 0LL;
        v296 = 0LL;
        v253 = 0;
        v291 = 0LL;
        v292 = 0LL;
        v293 = 0LL;
        v294 = 0LL;
        v295 = 0LL;
        v297 = 0;
        v298 = 0LL;
        v299 = 0LL;
        v300 = 0LL;
        PackagePath_Internal = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
                                 (struct StateRepository::Cache::Manager_NoThrow *)&v263,
                                 (const unsigned __int16 *)v20,
                                 &v300);
        if ( PackagePath_Internal < 0 )
        {
          v64 = 1165LL;
        }
        else
        {
          if ( !v300 )
            goto LABEL_42;
          PackagePath_Internal = StateRepository::Cache::Entity::Package_NoThrow::Get(
                                   &v263,
                                   v300,
                                   2058LL,
                                   (__int64)&v289,
                                   &v253);
          if ( PackagePath_Internal >= 0 )
          {
            v31 = v253;
LABEL_42:
            if ( !v31 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x31C,
                (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                (const char *)0x80070002LL,
                ReturnLengtha);
              StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
              wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v263, 0LL);
              Common::GlobalHeap::Free(v19);
              Common::GlobalHeap::Free(v16);
              LocalFree(hMem);
              LocalFree(v257);
              LocalFree(v255);
              Common::GlobalHeap::Free(0LL);
              Common::GlobalHeap::Free(0LL);
              if ( Sid )
                RtlFreeSid(Sid);
              Common::GlobalHeap::Free(0LL);
              if ( P[1] )
                Common::GlobalHeap::Free(P[1]);
              Common::GlobalHeap::Free(v20);
              if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v162, v161) )
              {
                wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                  v163,
                  _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v164);
              }
              v165 = hObject;
              if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                return 2147942402LL;
              goto LABEL_369;
            }
            v253 = 0;
            v308 = 0LL;
            memset_0(v309, 0, 0x44uLL);
            v33 = v290;
            SourceSid = 0LL;
            v311 = 0LL;
            if ( v290 )
            {
              v270 = 0LL;
              v34 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Open(
                      (struct StateRepository::Cache::Manager_NoThrow *)&v263,
                      v290,
                      (struct StateRepository::Cache::Context_NoThrow *)&v270,
                      &v253);
              v25 = v34;
              if ( v34 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xAF,
                  (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                  (const char *)(unsigned int)v34,
                  ReturnLengtha);
                v94 = v270;
                v270 = 0LL;
                if ( v94 )
LABEL_146:
                  SRCacheContext_Close(v94);
              }
              else
              {
                v35 = v253;
                if ( !v253 )
                {
                  v215 = v270;
                  v270 = 0LL;
                  if ( v215 )
                    SRCacheContext_Close(v215);
LABEL_361:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x321,
                    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                    (const char *)0x80070002LL,
                    ReturnLengtha);
                  StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v263, 0LL);
                  Common::GlobalHeap::Free(v19);
                  Common::GlobalHeap::Free(v16);
                  LocalFree(hMem);
                  LocalFree(v257);
                  LocalFree(v255);
                  Common::GlobalHeap::Free(0LL);
                  Common::GlobalHeap::Free(0LL);
                  if ( Sid )
                    RtlFreeSid(Sid);
                  Common::GlobalHeap::Free(0LL);
                  if ( P[1] )
                    Common::GlobalHeap::Free(P[1]);
                  Common::GlobalHeap::Free(v20);
                  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v211, v210) )
                  {
                    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                      v212,
                      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v213);
                  }
                  if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                    return 2147942402LL;
                  v165 = hObject;
LABEL_369:
                  CloseHandle(v165);
                  return 2147942402LL;
                }
                v36 = StateRepository::Cache::Entity::PackageFamily_NoThrow::ContextToObject(
                        (StateRepository::Cache::Context_NoThrow *)&v270,
                        (__int64)&v308,
                        0LL,
                        v33);
                v25 = v36;
                if ( v36 >= 0 )
                {
                  v37 = v270;
                  v270 = 0LL;
                  if ( v37 )
                    SRCacheContext_Close(v37);
                  if ( v35 )
                  {
                    hKey = 0LL;
                    penv = 0LL;
                    v38 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                            &penv,
                            L"%s\\%s",
                            L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\R"
                             "epository\\Packages",
                            v20);
                    v25 = v38;
                    if ( v38 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x286,
                        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                        (const char *)(unsigned int)v38,
                        ReturnLengtha);
                      if ( penv )
                        FreeEnvironmentStringsW(penv);
                      v57 = hKey;
                      if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                        goto LABEL_79;
                    }
                    else
                    {
                      v39 = penv;
                      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                        RegCloseKey(hKey);
                      hKey = 0LL;
                      v40 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v39, (PHANDLE)&hKey, 0LL);
                      v25 = v40;
                      if ( v40 > 0 )
                        v25 = (unsigned __int16)v40 | 0x80070000;
                      if ( (int)v25 > -2147024895 && v25 + 2147024892 > 0x7FF8FFFB )
                      {
                        v41 = hKey;
                        v267 = 0;
                        if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                        {
                          if ( v39 )
                          {
                            FreeEnvironmentStringsW(v39);
                            v41 = hKey;
                          }
                          if ( (unsigned __int64)v41 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                            goto LABEL_61;
                          goto LABEL_396;
                        }
                        *(_DWORD *)Data = 0;
                        cbData = 4;
                        v214 = RegQueryValueExW(hKey, L"FullTrust", 0LL, 0LL, Data, &cbData);
                        v25 = v214;
                        if ( v214 > 0 )
                          v25 = (unsigned __int16)v214 | 0x80070000;
                        if ( (int)v25 > -2147024895 && v25 + 2147024892 > 0x7FF8FFFB )
                        {
                          if ( (v25 & 0x80000000) == 0 )
                          {
                            if ( *(_DWORD *)Data == 1 )
                              v267 = 1;
                            if ( v39 )
                              FreeEnvironmentStringsW(v39);
                            v41 = hKey;
                            if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                              goto LABEL_61;
                          }
                          else
                          {
                            if ( v39 )
                              FreeEnvironmentStringsW(v39);
                            v41 = hKey;
                            if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                              goto LABEL_61;
                          }
LABEL_396:
                          RegCloseKey(v41);
LABEL_61:
                          v42 = SourceSid;
                          v5 = BYTE4(v291) & 1;
                          RtlSetLastWin32Error(0);
                          v43 = RtlLengthSid(v42);
                          v44 = ReservedForLocalUse::heap;
                          v45 = v43;
                          if ( !ReservedForLocalUse::heap )
                          {
                            v44 = NtCurrentPeb()->ProcessHeap;
                            ReservedForLocalUse::heap = v44;
                          }
                          v46 = RtlAllocateHeap(v44, 0, v43);
                          if ( !v46 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x32A,
                              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                              (const char *)0x8007000ELL,
                              ReturnLengthb);
                            StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                            StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                            wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                              &v263,
                              0LL);
                            Common::GlobalHeap::Free(v19);
                            Common::GlobalHeap::Free(v16);
                            LocalFree(hMem);
                            LocalFree(v257);
                            LocalFree(v255);
                            Common::GlobalHeap::Free(0LL);
                            Common::GlobalHeap::Free(0LL);
                            if ( Sid )
                              RtlFreeSid(Sid);
                            v176 = 0LL;
                            goto LABEL_292;
                          }
                          Common::GlobalHeap::Free(0LL);
                          v47 = RtlCopySid(v45, v46, v42);
                          if ( v47 < 0 )
                          {
                            BaseSetLastNTError(v47);
                            LastError = wil::details::in1diag3::Return_GetLastError(
                                          retaddr,
                                          (void *)0x32B,
                                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                          v109);
                            v111 = v311;
                            v311 = 0LL;
                            PackagePath_Internal = LastError;
                            if ( v111 )
                              SRCache_Free();
                            v112 = *((_QWORD *)&v308 + 1);
                            *((_QWORD *)&v308 + 1) = 0LL;
                            if ( v112 )
                              SRCache_Free();
                            v113 = v298;
                            v298 = 0LL;
                            if ( v113 )
                              SRCache_Free();
                            v114 = *((_QWORD *)&v296 + 1);
                            *((_QWORD *)&v296 + 1) = 0LL;
                            if ( v114 )
                              SRCache_Free();
                            v115 = v296;
                            *(_QWORD *)&v296 = 0LL;
                            if ( v115 )
                              SRCache_Free();
                            v116 = v295;
                            v295 = 0LL;
                            if ( v116 )
                              SRCache_Free();
                            v117 = *((_QWORD *)&v289 + 1);
                            *((_QWORD *)&v289 + 1) = 0LL;
                            if ( v117 )
                              SRCache_Free();
                            v118 = v263;
                            v263 = 0LL;
                            if ( v118 )
                              SRCacheManager_Close(v118);
                            Common::GlobalHeap::Free(v19);
                            Common::GlobalHeap::Free(v16);
                            LocalFree(hMem);
                            LocalFree(v257);
                            LocalFree(v255);
                            Common::GlobalHeap::Free(0LL);
                            if ( Sid )
                              RtlFreeSid(Sid);
                            Common::GlobalHeap::Free(v46);
                            if ( P[1] )
                              RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
                            RtlFreeHeap(ReservedForLocalUse::heap, 0, v20);
LABEL_181:
                            if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                   v120,
                                   v119) )
                            {
                              wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                v121,
                                _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                              AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v122);
                            }
                            v70 = hObject;
                            if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                              return (unsigned int)PackagePath_Internal;
                            goto LABEL_102;
                          }
                          v49 = (_BYTE)v261 == 0;
                          Status = 87;
                          *(_QWORD *)v19 = v46;
                          if ( v49 )
                            goto LABEL_118;
                          if ( v297 != 12 )
                          {
                            LODWORD(v51) = (_DWORD)v264;
                            goto LABEL_108;
                          }
                          LODWORD(v51) = 0;
                          pulDeviceFamily = 0;
                          RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
                          if ( pulDeviceFamily != 5 )
                            goto LABEL_108;
                          DestinationString = 0LL;
                          Destination = 0LL;
                          RtlInitUnicodeString(&DestinationString, L"%windir%\\system32");
                          Length = 0;
                          Destination = 0LL;
                          v52 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
                          PackagePath_Internal = v52;
                          if ( !v52 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x33F,
                              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                              (const char *)0x8000FFFFLL,
                              ReturnLengthb);
                            StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                            StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                            wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                              &v263,
                              0LL);
                            Common::GlobalHeap::Free(v19);
                            Common::GlobalHeap::Free(v16);
                            LocalFree(hMem);
                            LocalFree(v257);
                            LocalFree(v255);
                            v186 = 0LL;
                            goto LABEL_312;
                          }
                          if ( v52 == -1073741789 )
                          {
                            v53 = 2LL * Length;
                            penv = 0LL;
                            if ( !is_mul_ok(Length, 2uLL) )
                              v53 = -1LL;
                            Common::GlobalHeap::Alloc(v53, (void **)&penv);
                            v51 = penv;
                            v264 = penv;
                            if ( !penv )
                            {
                              v205 = 835LL;
                              goto LABEL_351;
                            }
                            Common::GlobalHeap::Free(0LL);
                            v269 = v51;
                            *(_QWORD *)&Destination.Length = 0LL;
                            Destination.Buffer = v51;
                            *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(2 * Length);
                            v54 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
                            if ( v54 < 0 )
                            {
                              v135 = wil::details::in1diag3::Return_NtStatus(
                                       retaddr,
                                       (void *)0x345,
                                       (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                       (const char *)(unsigned int)v54,
                                       ReturnLengthb);
LABEL_213:
                              PackagePath_Internal = v135;
                              StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                              StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                              wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                &v263,
                                0LL);
                              Common::GlobalHeap::Free(v19);
                              Common::GlobalHeap::Free(v16);
                              LocalFree(hMem);
                              LocalFree(v257);
                              LocalFree(v255);
                              Common::GlobalHeap::Free(v264);
                              Common::GlobalHeap::Free(0LL);
                              if ( Sid )
                                RtlFreeSid(Sid);
                              Common::GlobalHeap::Free(v46);
                              if ( P[1] )
                                Common::GlobalHeap::Free(P[1]);
                              Common::GlobalHeap::Free(v20);
                              goto LABEL_181;
                            }
                            *((_QWORD *)v16 + 2) = v51;
LABEL_108:
                            if ( !*((_QWORD *)v16 + 2) )
                            {
                              v273 = 0;
                              ReturnLengthb = (int)v51;
                              LOBYTE(v48) = 1;
                              PackagePath_Internal = ARI::GetPackagePath_Internal(v48, v20, 2LL, &v273);
                              if ( PackagePath_Internal )
                              {
                                if ( PackagePath_Internal != 122 )
                                {
                                  v166 = PackagePath_Internal < 0;
                                  if ( PackagePath_Internal > 0 )
                                  {
                                    PackagePath_Internal = (unsigned __int16)PackagePath_Internal | 0x80070000;
                                    v166 = PackagePath_Internal < 0;
                                  }
                                  if ( v166 )
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x350,
                                      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                      (const char *)(unsigned int)PackagePath_Internal,
                                      ReturnLengthb);
                                  StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                                  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                                  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                    &v263,
                                    0LL);
                                  Common::GlobalHeap::Free(v19);
                                  Common::GlobalHeap::Free(v16);
                                  LocalFree(hMem);
                                  LocalFree(v257);
                                  LocalFree(v255);
                                  Common::GlobalHeap::Free(v264);
                                  Common::GlobalHeap::Free(0LL);
                                  if ( Sid )
                                    RtlFreeSid(Sid);
                                  Common::GlobalHeap::Free(v46);
                                  if ( P[1] )
                                    Common::GlobalHeap::Free(P[1]);
                                  Common::GlobalHeap::Free(v20);
                                  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                         v168,
                                         v167) )
                                  {
                                    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                      v169,
                                      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v170);
                                  }
                                  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                                  {
                                    CloseHandle(hObject);
                                    return (unsigned int)PackagePath_Internal;
                                  }
                                  return (unsigned int)PackagePath_Internal;
                                }
                                v71 = 2LL * v273;
                                penv = 0LL;
                                if ( !is_mul_ok(v273, 2uLL) )
                                  v71 = -1LL;
                                Common::GlobalHeap::Alloc(v71, (void **)&penv);
                                v73 = v264;
                                v74 = penv;
                                if ( v264 != penv )
                                {
                                  Common::GlobalHeap::Free(v264);
                                  v73 = v74;
                                  v264 = v74;
                                  v269 = v74;
                                }
                                if ( v73 )
                                {
                                  LOBYTE(v72) = 1;
                                  v75 = ARI::GetPackagePath_Internal(v72, v20, 2LL, &v273);
                                  if ( !v75 )
                                  {
                                    *((_QWORD *)v16 + 2) = v264;
                                    goto LABEL_118;
                                  }
                                  v135 = wil::details::in1diag3::Return_Win32(
                                           retaddr,
                                           (void *)0x354,
                                           (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                           (const char *)v75);
                                  goto LABEL_213;
                                }
                                v205 = 851LL;
LABEL_351:
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)v205,
                                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                  (const char *)0x8007000ELL,
                                  ReturnLengthb);
                                StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                                StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                                wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                  &v263,
                                  0LL);
                                Common::GlobalHeap::Free(v19);
                                Common::GlobalHeap::Free(v16);
                                LocalFree(hMem);
                                LocalFree(v257);
                                LocalFree(v255);
                                v175 = 0LL;
LABEL_289:
                                Common::GlobalHeap::Free(v175);
                                Common::GlobalHeap::Free(0LL);
                                if ( Sid )
                                  RtlFreeSid(Sid);
                                v176 = v46;
LABEL_292:
                                Common::GlobalHeap::Free(v176);
                                if ( P[1] )
                                  Common::GlobalHeap::Free(P[1]);
                                v177 = v20;
                                goto LABEL_295;
                              }
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x34F,
                                (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                (const char *)0x8000FFFFLL,
                                ReturnLengthb);
                              StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                              StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                              wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                                &v263,
                                0LL);
                              Common::GlobalHeap::Free(v19);
                              Common::GlobalHeap::Free(v16);
                              LocalFree(hMem);
                              LocalFree(v257);
                              LocalFree(v255);
                              v186 = v264;
LABEL_312:
                              Common::GlobalHeap::Free(v186);
                              Common::GlobalHeap::Free(0LL);
                              if ( Sid )
                                RtlFreeSid(Sid);
                              Common::GlobalHeap::Free(v46);
                              if ( P[1] )
                                Common::GlobalHeap::Free(P[1]);
                              Common::GlobalHeap::Free(v20);
                              if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                                     v188,
                                     v187) )
                              {
                                wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                                  v189,
                                  _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                                AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v190);
                              }
                              v191 = hObject;
                              if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                                return 2147549183LL;
                              goto LABEL_360;
                            }
LABEL_118:
                            StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                            StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                            wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                              &v263,
                              0LL);
                            goto LABEL_119;
                          }
                          if ( v52 > 0 )
                            PackagePath_Internal = (unsigned __int16)v52 | 0x80070000;
                          if ( PackagePath_Internal < 0 )
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x340,
                              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                              (const char *)(unsigned int)PackagePath_Internal,
                              ReturnLengthb);
                          StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                          wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                            &v263,
                            0LL);
                          Common::GlobalHeap::Free(v19);
                          Common::GlobalHeap::Free(v16);
                          LocalFree(hMem);
                          LocalFree(v257);
                          LocalFree(v255);
                          Common::GlobalHeap::Free(0LL);
                          Common::GlobalHeap::Free(0LL);
                          if ( Sid )
                            RtlFreeSid(Sid);
                          v65 = v46;
LABEL_96:
                          Common::GlobalHeap::Free(v65);
                          if ( P[1] )
                            Common::GlobalHeap::Free(P[1]);
                          Common::GlobalHeap::Free(v20);
                          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v67, v66) )
                          {
                            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                              v68,
                              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v69);
                          }
                          if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                            return (unsigned int)PackagePath_Internal;
                          v70 = hObject;
LABEL_102:
                          CloseHandle(v70);
                          return (unsigned int)PackagePath_Internal;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x290,
                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                          (const char *)v25,
                          ReturnLengthb);
                        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&penv);
                        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
                        goto LABEL_79;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x5A,
                        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                        (const char *)v25,
                        ReturnLengthb);
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x288,
                        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                        (const char *)v25,
                        ReturnLengthg);
                      if ( v39 )
                        FreeEnvironmentStringsW(v39);
                      v57 = hKey;
                      if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                      {
LABEL_79:
                        v58 = 803LL;
LABEL_80:
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v58,
                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                          (const char *)v25,
                          ReturnLengthc);
                        StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v308);
                        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
                        wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
                          &v263,
                          0LL);
                        Common::GlobalHeap::Free(v19);
                        Common::GlobalHeap::Free(v16);
                        LocalFree(hMem);
                        LocalFree(v257);
                        LocalFree(v255);
                        Common::GlobalHeap::Free(0LL);
                        Common::GlobalHeap::Free(0LL);
                        if ( Sid )
                          RtlFreeSid(Sid);
                        Common::GlobalHeap::Free(0LL);
                        if ( P[1] )
                          Common::GlobalHeap::Free(P[1]);
                        Common::GlobalHeap::Free(v20);
                        if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v60, v59) )
                        {
                          wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                            v61,
                            _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                          AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v62);
                        }
                        if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
                          return v25;
                        CloseHandle(hObject);
                        return v25;
                      }
                    }
                    RegCloseKey(v57);
                    goto LABEL_79;
                  }
                  goto LABEL_361;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xB4,
                  (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                  (const char *)(unsigned int)v36,
                  ReturnLengtha);
                v94 = v270;
                v270 = 0LL;
                if ( v94 )
                  goto LABEL_146;
              }
            }
            else
            {
              v25 = -2147024809;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAC,
                (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                (const char *)0x80070057LL,
                ReturnLengtha);
            }
            v58 = 800LL;
            goto LABEL_80;
          }
          v64 = 1168LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v64,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
          (const char *)(unsigned int)PackagePath_Internal,
          ReturnLengtha);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31B,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)(unsigned int)PackagePath_Internal,
          ReturnLengthf);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v289);
        wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v263, 0LL);
        Common::GlobalHeap::Free(v19);
        Common::GlobalHeap::Free(v16);
        LocalFree(hMem);
        LocalFree(v257);
        LocalFree(v255);
        Common::GlobalHeap::Free(0LL);
        Common::GlobalHeap::Free(0LL);
        if ( Sid )
          RtlFreeSid(Sid);
        v65 = 0LL;
        goto LABEL_96;
      }
    }
    else
    {
      LODWORD(v24) = 87;
    }
    v25 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x311,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)(unsigned int)v24);
    goto LABEL_28;
  }
  v46 = 0LL;
  v267 = 0;
  Status = 87;
LABEL_119:
  v76 = 0LL;
  v252 = (void **)&v275;
  ReturnLengthd = (void **)((char *)&v274 + 4);
  v77 = QueryApplicationCapabilitiesEx(v20, &v255, &v274, &v257);
  v79 = v77;
  if ( v77 == -2147024444 )
    goto LABEL_127;
  if ( v77 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36F,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v77,
      (int)&v274 + 4);
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::GlobalHeap::Free(v264);
    v151 = 0LL;
    goto LABEL_237;
  }
  v80 = v267;
  v81 = BYTE1(v261);
  if ( *(_DWORD *)v283 == 2 )
    v80 = 1;
  v267 = v80;
  v82 = HIDWORD(v274) + (_DWORD)v275 + (BYTE1(v261) != 0);
  v49 = (_DWORD)v274 + v82 == 0;
  v19[4] = (_DWORD)v274 + v82;
  if ( !v49 )
  {
    LODWORD(v252) = (_DWORD)v275;
    LODWORD(ReturnLengthd) = HIDWORD(v274);
    v79 = ReservedForLocalUse::ReallocateCapabilityArray(
            (ReservedForLocalUse *)(v19 + 2),
            (PSID *)v255,
            (void **)(unsigned int)v274,
            (PSID *)v257,
            ReturnLengthd,
            (PSID *)hMem,
            v252,
            v81);
    penv = (LPWCH)*((_QWORD *)v19 + 1);
    if ( penv )
    {
      Common::GlobalHeap::Free(0LL);
      v76 = penv;
    }
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v255, (void **)(unsigned int)v274, v83, v84);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v257, (void **)HIDWORD(v274), v85, v86);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)(unsigned int)v275, v87, v88);
    if ( v79 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x393,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)v79,
        (int)ReturnLengthd);
      Common::GlobalHeap::Free(v19);
      Common::GlobalHeap::Free(v260);
      LocalFree(hMem);
      LocalFree(v257);
      LocalFree(v255);
      Common::GlobalHeap::Free(v264);
      v151 = v76;
LABEL_237:
      Common::GlobalHeap::Free(v151);
      if ( Sid )
        RtlFreeSid(Sid);
      Common::GlobalHeap::Free(v46);
      v153 = (unsigned __int8)P[1];
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      if ( v20 )
        Common::GlobalHeap::Free(v20);
      if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v153, v152) )
      {
        wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
          v154,
          _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v155);
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return (unsigned int)v79;
    }
  }
LABEL_127:
  v89 = v301;
  *((_DWORD *)v301 + 1) = 300;
  if ( (v282 & 0x20) != 0 )
  {
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::GlobalHeap::Free(v264);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    v157 = (unsigned __int8)P[1];
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    if ( v20 )
      Common::GlobalHeap::Free(v20);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v157, v156) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v158,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v159);
    }
    v160 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958016LL;
LABEL_427:
    CloseHandle(v160);
    return 2147958016LL;
  }
  if ( (v282 & 0x800) != 0 )
  {
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v269);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v277);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v217, v216) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v218,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v219);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
      return 2147958031LL;
    }
    return 2147958031LL;
  }
  if ( (v282 & 0x4000307) != 0 )
  {
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v269);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v277);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v221, v220) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v222,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v223);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
      return 2147958012LL;
    }
    return 2147958012LL;
  }
  if ( (v282 & 0x20000098) != 0 )
  {
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v269);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v277);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v225, v224) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v226,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v227);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
      return 2147958106LL;
    }
    return 2147958106LL;
  }
  *((_DWORD *)v89 + 1) = 400;
  if ( !v20 || !*(_WORD *)v20 || (Status = ARI::Internal::GetStatus(v20, v281, v78)) != 0 )
  {
    v125 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3B1,
             (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
             (const char *)Status);
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::GlobalHeap::Free(v264);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    v127 = (unsigned __int8)P[1];
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    if ( v20 )
      Common::GlobalHeap::Free(v20);
    goto LABEL_199;
  }
  if ( (*(_DWORD *)v281 & 0x80000) != 0 )
  {
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v269);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v277);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v229, v228) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v230,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v231);
    }
    v160 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147958016LL;
    goto LABEL_427;
  }
  if ( (*(_DWORD *)v281 & 0x400000) != 0 )
  {
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v269);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v277);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v233, v232) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v234,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v235);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 2147958031LL;
  }
  if ( (*(_DWORD *)v281 & 0x4000347) != 0 )
  {
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v269);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v277);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v237, v236) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v238,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v239);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 2147958012LL;
  }
  if ( (*(_DWORD *)v281 & 0x20000098) != 0 )
  {
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v269);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v277);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v241, v240) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v242,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v243);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 2147958106LL;
  }
  *((_DWORD *)v89 + 1) = 500;
  v90 = (ARI::CreateProcessExtensions *)TokenHandlea;
  if ( BYTE2(v261) == (_BYTE)Status )
    goto LABEL_139;
  v287 = 76;
  AppContainerSidType = NotAppContainerSidType;
  v136 = NtQueryInformationToken(TokenHandlea, TokenAppContainerSid, AppContainerSid, 0x4Cu, &v287);
  if ( v136 < 0 )
  {
    v125 = v136 | 0x10000000;
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v269);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    goto LABEL_448;
  }
  v137 = RtlGetAppContainerSidType(AppContainerSid[0], &AppContainerSidType);
  if ( v137 < 0 )
  {
    v125 = v137 | 0x10000000;
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v269);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
LABEL_448:
    Common::GlobalHeap::Free(v46);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v277);
LABEL_199:
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v127, v126) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v128,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v129);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v125;
  }
  v138 = *(void **)v19;
  if ( AppContainerSidType == ChildAppContainerSidType )
  {
    if ( RtlIsParentOfChildAppContainer(v138, AppContainerSid[0]) )
    {
      v19[4] = 0;
      *((_QWORD *)v19 + 1) = 0LL;
      Common::GlobalHeap::Free(v76);
      v139 = RtlLengthSid(AppContainerSid[0]);
      TokenHandlea = 0LL;
      v140 = v139;
      Common::GlobalHeap::Alloc(v139, &TokenHandlea);
      v141 = TokenHandlea;
      *(_QWORD *)v19 = TokenHandlea;
      if ( v141 )
      {
        Common::GlobalHeap::Free(v46);
        v46 = 0LL;
        v142 = *(void **)v19;
        if ( *(_QWORD *)v19 )
        {
          Common::GlobalHeap::Free(0LL);
          v46 = v142;
        }
        v143 = RtlCopySid(v140, *(PSID *)v19, AppContainerSid[0]);
        if ( v143 < 0 )
        {
          v144 = v143 | 0x10000000;
          Common::GlobalHeap::Free(v19);
          Common::GlobalHeap::Free(v260);
          LocalFree(hMem);
          LocalFree(v257);
          LocalFree(v255);
          Common::GlobalHeap::Free(v264);
          Common::GlobalHeap::Free(0LL);
          if ( Sid )
            RtlFreeSid(Sid);
          Common::GlobalHeap::Free(v46);
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
          Common::GlobalHeap::Free(v20);
          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v146, v145) )
          {
            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
              v148,
              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v149);
          }
          Common::CloseHandleHelper(hObject, v147);
          return v144;
        }
        v76 = 0LL;
LABEL_139:
        v91 = v260;
        v92 = v267;
        *((_BYTE *)v260 + 80) &= ~1u;
        if ( *(_QWORD *)v19 )
        {
          if ( v92 )
            goto LABEL_147;
          if ( v76 )
          {
            if ( !(unsigned int)IgnoreProtectedAppProcess(v5) )
            {
              memset_0(CapabilityGroupSid, 0, 0x44uLL);
              memset_0(CapabilitySid, 0, 0x44uLL);
              *(_QWORD *)&UnicodeString.Length = 1703960LL;
              UnicodeString.Buffer = L"protectedApp";
              if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) >= 0 )
              {
                v123 = v19[4];
                for ( i = 0; i < v123; ++i )
                {
                  if ( EqualSid(*(PSID *)&v76[8 * i], CapabilitySid) )
                  {
                    v91 = v260;
                    *((_BYTE *)v260 + 80) |= 1u;
                    goto LABEL_141;
                  }
                }
              }
            }
            v91 = v260;
          }
        }
        else if ( v92 )
        {
          goto LABEL_147;
        }
LABEL_141:
        if ( HIBYTE(v261) )
          *(_QWORD *)v91 = v19;
        if ( !v262 )
        {
          v93 = 0;
          goto LABEL_148;
        }
LABEL_147:
        v93 = 4;
LABEL_148:
        *((_BYTE *)v91 + 80) &= ~4u;
        *((_BYTE *)v91 + 80) |= v93;
        v95 = v301;
        v96 = P[1];
        v97 = (const unsigned __int16 *)(unsigned __int8)v259;
        v98 = (const wchar_t *)P[1];
        *((_QWORD *)v91 + 3) = v20;
        *((_DWORD *)v95 + 1) = 600;
        ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(v90, v98, v97, (__int64)v91);
        v100 = ContextForChildProcess;
        if ( ContextForChildProcess < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x437,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)(unsigned int)ContextForChildProcess,
            (int)ReturnLengthd);
          Common::GlobalHeap::Free(v19);
          Common::GlobalHeap::Free(v260);
          LocalFree(hMem);
          LocalFree(v257);
          LocalFree(v255);
          Common::GlobalHeap::Free(v264);
          Common::GlobalHeap::Free(v76);
          if ( Sid )
            RtlFreeSid(Sid);
          Common::GlobalHeap::Free(v46);
          if ( v96 )
            Common::GlobalHeap::Free(v96);
          Common::GlobalHeap::Free(v20);
          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v131, v130) )
          {
            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
              v133,
              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v134);
          }
          Common::CloseHandleHelper(hObject, v132);
          return v100;
        }
        else
        {
          v101 = v260;
          *v306 = v260;
          CreateProcessExtensions::AcquireAppXContext(v101);
          v103 = *v102;
          if ( *v103 )
          {
            v46 = 0LL;
            v76 = 0LL;
            v19 = 0LL;
          }
          if ( v103[2] )
            v264 = 0LL;
          Common::GlobalHeap::Free(v19);
          Common::GlobalHeap::Free(0LL);
          LocalFree(hMem);
          LocalFree(v257);
          LocalFree(v255);
          Common::GlobalHeap::Free(v264);
          Common::GlobalHeap::Free(v76);
          if ( Sid )
            RtlFreeSid(Sid);
          Common::GlobalHeap::Free(v46);
          if ( v96 )
            Common::GlobalHeap::Free(v96);
          if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v105, v104) )
          {
            wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
              v107,
              _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
            AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v108);
          }
          Common::CloseHandleHelper(hObject, v106);
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F6,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL,
        (int)ReturnLengthd);
      Common::GlobalHeap::Free(v19);
      Common::GlobalHeap::Free(v260);
      LocalFree(hMem);
      LocalFree(v257);
      LocalFree(v255);
      v175 = v264;
      goto LABEL_289;
    }
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v260);
    LocalFree(hMem);
    LocalFree(v257);
    LocalFree(v255);
    Common::GlobalHeap::Free(v264);
    Common::GlobalHeap::Free(v76);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v46);
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    Common::GlobalHeap::Free(v20);
    if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v207, v206) )
    {
      wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        v208,
        _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
      AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v209);
    }
    v191 = hObject;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return 2147549183LL;
LABEL_360:
    CloseHandle(v191);
    return 2147549183LL;
  }
  if ( RtlEqualSid(v138, AppContainerSid[0]) )
    goto LABEL_139;
  Common::GlobalHeap::Free(v19);
  Common::GlobalHeap::Free(v260);
  LocalFree(hMem);
  LocalFree(v257);
  LocalFree(v255);
  Common::GlobalHeap::Free(v264);
  Common::GlobalHeap::Free(v76);
  if ( Sid )
    RtlFreeSid(Sid);
  Common::GlobalHeap::Free(v46);
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  Common::GlobalHeap::Free(v20);
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v172, v171) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v173,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::PreCreationExtension_Stop_(v174);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 2147942487LL;
}
