/*
 * XREFs of ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180159DA0
 * Callers:
 *     <none>
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800291A4 (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18002A60C (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18002AADC (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800FFD00 (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     TerminateProcess @ 0x1800FFF50 (TerminateProcess.c)
 *     ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x180159CA4 (-SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z.c)
 *     ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x180159D78 (ReservedForLocalUse--PackageListEntry--TraverseToNextPackage.c)
 */

void __fastcall AppIntegrityExtensions::ValidationThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_WORK a3)
{
  struct _SINGLE_LIST_ENTRY *v4; // r15
  void *v5; // rbx
  unsigned int v6; // r14d
  char v7; // r12
  const unsigned __int16 **Package; // rdi
  SIZE_T v9; // rax
  void *v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  int LastErrorValue; // edi
  __int64 v14; // rdx
  int v15; // eax
  struct _APPX_PROCESS_CONTEXT **v16; // r14
  void *v17; // rcx
  _QWORD *v18; // rcx
  void *v19; // rcx
  struct _APPX_PROCESS_CONTEXT *v20; // rax
  void *v21; // rcx
  const unsigned __int16 **i; // r12
  struct _SINGLE_LIST_ENTRY *v23; // [rsp+30h] [rbp-10h] BYREF
  void *v24; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v27; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0LL;
  v23 = 0LL;
  v5 = 0LL;
  v27 = 0;
  v6 = 0;
  v24 = 0LL;
  v7 = 1;
  Package = (const unsigned __int16 **)((**((_QWORD **)a2 + 4) - 8LL) & -(__int64)(**((_QWORD **)a2 + 4) != 0LL));
  v9 = 8LL * a2[10];
  if ( !is_mul_ok(a2[10], 8uLL) )
    v9 = -1LL;
  Common::GlobalHeap::Alloc(v9, &v24);
  v10 = v24;
  if ( !v24 )
  {
    LastErrorValue = -2147024882;
    v14 = 414LL;
    goto LABEL_22;
  }
  Common::GlobalHeap::Free(0LL);
  v5 = v10;
  while ( 1 )
  {
    v11 = a2[10];
    if ( !Package )
      break;
    if ( v6 >= (unsigned int)v11 )
    {
      LastErrorValue = -2147483637;
      v14 = 419LL;
      goto LABEL_22;
    }
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityPackageValidationRequired,
      *Package);
    v12 = v6++;
    *((_QWORD *)v10 + v12) = *Package;
    Package = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)Package);
  }
  v15 = AppxValidatePackages(v10, v11, 0LL, 1800000LL);
  LastErrorValue = v15;
  if ( v15 == -2147024638 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityCheckTimedOut,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL));
    goto LABEL_11;
  }
  if ( v15 == -2147009284 )
  {
    LOBYTE(v4) = 1;
    goto LABEL_11;
  }
  if ( v15 < 0 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeServerPackageValidationFailed,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
      v15);
    v14 = 452LL;
LABEL_22:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)LastErrorValue);
LABEL_23:
    v16 = (struct _APPX_PROCESS_CONTEXT **)(a2 + 4);
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeAppIntegrityInfrastructureFailure,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
      LastErrorValue);
    if ( LastErrorValue < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D7,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)LastErrorValue);
    goto LABEL_25;
  }
LABEL_11:
  v16 = (struct _APPX_PROCESS_CONTEXT **)(a2 + 4);
  LastErrorValue = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
                     *((struct _APPX_PROCESS_CONTEXT **)a2 + 2),
                     0,
                     *((const unsigned __int16 **)a2 + 1),
                     *((void **)a2 + 3),
                     &v23,
                     &v27);
  if ( LastErrorValue < 0 )
  {
    v4 = v23;
    goto LABEL_23;
  }
  if ( !v27 && !(_BYTE)v4 )
    v7 = 0;
  v4 = v23;
LABEL_25:
  v17 = (void *)*((_QWORD *)a2 + 3);
  if ( v17 )
    RtlFreeSid(v17);
  v18 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( v18 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v18);
    Common::GlobalHeap::Free(*((void **)a2 + 4));
  }
  v19 = (void *)*((_QWORD *)a2 + 1);
  if ( v19 )
    Common::GlobalHeap::Free(v19);
  v20 = *v16;
  if ( v7 )
  {
    if ( WaitForSingleObjectEx(*((HANDLE *)v20 + 4), 0xFFFFFFFF, 0) )
    {
      if ( LastErrorValue >= 0 )
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        v4 = v23;
        if ( LastErrorValue > 0 )
          LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
      }
    }
    v21 = (void *)*((_QWORD *)*v16 + 5);
    if ( v21 )
    {
      TerminateProcess(v21, 0x3CFCu);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityAppTerminated,
        *((const unsigned __int16 **)*v16 + 3),
        LastErrorValue);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityProcessTerminationFailed,
        *((const unsigned __int16 **)*v16 + 3));
    }
    if ( LastErrorValue < 0 )
    {
      if ( LastErrorValue == -2147467259 )
        LastErrorValue = -2147467260;
    }
    else
    {
      LastErrorValue = -2147467259;
    }
  }
  else
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityValidationSuccessful,
      *((const unsigned __int16 **)v20 + 3));
  }
  if ( v27 )
  {
    for ( i = (const unsigned __int16 **)((__int64)&v4->Next[-1] & -(__int64)(v4->Next != 0LL));
          i;
          i = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)i) )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppModelRuntimeAppIntegrityPackageModified, *i);
      ReservedForLocalUse::SqmAppxIntegrityEvaluation(*i, (const unsigned __int16 *)(unsigned int)LastErrorValue);
    }
  }
  if ( v4 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v4);
    Common::GlobalHeap::Free(v4);
  }
  CreateProcessExtensions::ReleaseAppXContext(*v16);
  Common::GlobalHeap::Free(a2);
  TpReleaseWork(a3);
  Common::GlobalHeap::Free(v5);
}
