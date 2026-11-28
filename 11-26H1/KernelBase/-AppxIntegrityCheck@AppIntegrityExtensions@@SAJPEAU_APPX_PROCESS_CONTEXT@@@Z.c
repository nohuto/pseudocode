/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170
 * Callers:
 *     AppXPreCreationExtension @ 0x180074260 (AppXPreCreationExtension.c)
 * Callees:
 *     CreateEventExW @ 0x180025BA0 (CreateEventExW.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800494EC (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x1800495B8 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?DeleteSid@Common@@YAXPEAU_SID@@@Z @ 0x18004966C (-DeleteSid@Common@@YAXPEAU_SID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180049690 (-Destroy@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?reset@?$shared_object@V?$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180049734 (-reset@-$shared_object@V-$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180049790 (-Stop@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??1?$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800498C4 (--1-$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ??0?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180049920 (--0-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z @ 0x1800499E8 (-StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180049A98 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     GetStagedPackageOrigin @ 0x18004A830 (GetStagedPackageOrigin.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18004A920 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18004A954 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18004AB18 (-GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18004ACE4 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x18004ADFC (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1801108E8 (-AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z @ 0x18012ABD4 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z.c)
 *     IsAppxValidatePackagesPresent @ 0x180134344 (IsAppxValidatePackagesPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(const unsigned __int16 **a1)
{
  const unsigned __int16 *v2; // rdx
  const WCHAR *v3; // rcx
  unsigned __int16 *v4; // r15
  _DWORD *v5; // rdi
  PVOID v6; // r14
  LONG StagedPackageOrigin; // eax
  int LastErrorValue; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  int WindowsAppsLocation; // eax
  struct _SID *v13; // rdx
  const unsigned __int16 *v14; // rcx
  int IsPackageStageInPlaceFromSRCache; // eax
  const unsigned __int16 *v16; // rcx
  int WindowsPplTrustLabelSid; // eax
  const unsigned __int16 *Event; // rax
  bool v19; // sf
  NTSTATUS v20; // eax
  int v21; // [rsp+20h] [rbp-E0h]
  bool v22; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  PackageOrigin origin; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-BCh] BYREF
  PTP_WORK WorkReturn; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sid; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v28; // [rsp+58h] [rbp-A8h] BYREF
  void **v29; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[272]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v31[8]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v32[48]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppIntegrityProcessCreationStart, a1[3]);
  wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v29);
  v2 = a1[3];
  v29 = &ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable';
  ProcessCreationTraceProvider::AppxIntegrityCheck::StartActivity(
    (ProcessCreationTraceProvider::AppxIntegrityCheck *)&v29,
    v2);
  v3 = a1[3];
  v4 = 0LL;
  v28 = 0LL;
  v5 = 0LL;
  Sid = 0LL;
  v6 = 0LL;
  Context = 0LL;
  WorkReturn = 0LL;
  v25 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v3, &origin);
  LastErrorValue = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    LastErrorValue = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( LastErrorValue < 0 )
  {
    v9 = 803LL;
LABEL_6:
    v10 = (unsigned int)LastErrorValue;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v10,
      v21);
    goto LABEL_11;
  }
  if ( origin != PackageOrigin_Store
    && !(unsigned __int8)AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp((unsigned int)origin, a1[3]) )
  {
    goto LABEL_11;
  }
  v14 = a1[3];
  v22 = 0;
  IsPackageStageInPlaceFromSRCache = AppIntegrityExtensions::GetIsPackageStageInPlaceFromSRCache(v14, &v22);
  if ( IsPackageStageInPlaceFromSRCache >= 0 )
  {
    if ( v22 )
      goto LABEL_11;
  }
  else
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeGetIsPackageStageInPlaceFailed,
      a1[3],
      IsPackageStageInPlaceFromSRCache);
  }
  v16 = a1[3];
  v22 = 0;
  if ( (int)AppIntegrityExtensions::GetIsPackageMsixvcFromSRCache(v16, &v22) >= 0 && v22 )
    goto LABEL_11;
  WindowsPplTrustLabelSid = TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(&Sid);
  LastErrorValue = WindowsPplTrustLabelSid;
  if ( WindowsPplTrustLabelSid < 0 )
  {
    v10 = (unsigned int)WindowsPplTrustLabelSid;
    v9 = 837LL;
    goto LABEL_7;
  }
  WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation(&v28);
  LastErrorValue = WindowsAppsLocation;
  if ( WindowsAppsLocation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x346,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)WindowsAppsLocation,
      v21);
    v4 = v28;
    goto LABEL_11;
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppIntegrityDependencyGraphCheckStart, a1[3]);
  v4 = v28;
  LastErrorValue = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
                     (struct _APPX_PROCESS_CONTEXT *)a1,
                     1,
                     v28,
                     Sid,
                     (struct _SINGLE_LIST_ENTRY **)&Context,
                     &v25);
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityDependencyGraphCheckStop,
    a1[3],
    LastErrorValue);
  if ( LastErrorValue < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x351,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)LastErrorValue,
      v21);
    v6 = Context;
    goto LABEL_11;
  }
  v6 = Context;
  if ( !*(_QWORD *)Context )
    goto LABEL_11;
  Event = (const unsigned __int16 *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  a1[4] = Event;
  if ( !Event )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v19 = LastErrorValue < 0;
    if ( LastErrorValue > 0 )
    {
      LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
      v19 = LastErrorValue < 0;
    }
    if ( !v19 )
      goto LABEL_11;
    v9 = 857LL;
    goto LABEL_6;
  }
  Context = 0LL;
  Common::GlobalHeap::Alloc(0x30uLL, &Context);
  v5 = Context;
  if ( !Context )
  {
    LastErrorValue = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x361,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL,
      v21);
    v5 = 0LL;
    goto LABEL_11;
  }
  *((_QWORD *)Context + 3) = Sid;
  v5[10] = v25;
  *((_QWORD *)v5 + 1) = v4;
  *((_QWORD *)v5 + 2) = a1;
  *((_QWORD *)v5 + 4) = v6;
  v20 = TpAllocWork(&WorkReturn, AppIntegrityExtensions::ValidationThreadPoolCallback, v5, 0LL);
  if ( v20 < 0 )
    WorkReturn = 0LL;
  if ( WorkReturn )
  {
    CreateProcessExtensions::AcquireAppXContext((struct _APPX_PROCESS_CONTEXT *)a1);
    TpPostWork(WorkReturn);
    goto LABEL_11;
  }
  LastErrorValue = v20 | 0x10000000;
  if ( v20 < 0 )
  {
    v9 = 872LL;
    goto LABEL_6;
  }
LABEL_11:
  if ( WorkReturn )
  {
    Sid = 0LL;
  }
  else
  {
    if ( v6 )
    {
      ReservedForLocalUse::PackageListEntry::ClearPackageList(v6);
      Common::GlobalHeap::Free(v6);
    }
    if ( v4 )
      Common::GlobalHeap::Free(v4);
    if ( v5 )
      Common::GlobalHeap::Free(v5);
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityProcessCreationStop,
    a1[3],
    LastErrorValue);
  wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v29,
    (unsigned int)LastErrorValue);
  Common::DeleteSid((Common *)Sid, v13);
  v29 = &ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable';
  wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v29);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v32);
  wil::details::shared_object<wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProcessCreationTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v31);
  wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProcessCreationTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ProcessCreationTraceProvider,_TlgReflectorTag_Param0IsProviderType>(v30);
  return (unsigned int)LastErrorValue;
}
