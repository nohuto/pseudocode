/*
 * XREFs of ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18015ECC0
 * Callers:
 *     <none>
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800494EC (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x1800495B8 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180049A98 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18004A920 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18010274C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     TerminateProcess @ 0x180103980 (TerminateProcess.c)
 *     ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x18012C8F0 (-SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z.c)
 *     ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x18015EC94 (ReservedForLocalUse--PackageListEntry--TraverseToNextPackage.c)
 */

void __fastcall AppIntegrityExtensions::ValidationThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_WORK a3)
{
  _QWORD *v3; // rax
  struct _SINGLE_LIST_ENTRY *v4; // r15
  unsigned int v5; // r13d
  const unsigned __int16 **Package; // rdi
  SIZE_T v8; // rax
  _QWORD *v9; // rbx
  char v10; // r14
  __int64 v11; // r12
  __int64 v12; // rdx
  signed int LastErrorValue; // edi
  __int64 v14; // rdx
  char v15; // r12
  int v16; // eax
  int v17; // eax
  void *v18; // rcx
  _QWORD *v19; // rcx
  void *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  void *v23; // rcx
  const unsigned __int16 **i; // r14
  void *v25; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v27; // [rsp+88h] [rbp+48h] BYREF
  PTP_WORK Work; // [rsp+90h] [rbp+50h]
  struct _SINGLE_LIST_ENTRY *v29; // [rsp+98h] [rbp+58h] BYREF

  Work = a3;
  v3 = (_QWORD *)*((_QWORD *)a2 + 4);
  v4 = 0LL;
  v5 = 0;
  v29 = 0LL;
  v27 = 0;
  v25 = 0LL;
  Package = (const unsigned __int16 **)((*v3 - 8LL) & -(__int64)(*v3 != 0LL));
  v8 = 8LL * a2[10];
  if ( !is_mul_ok(a2[10], 8uLL) )
    v8 = -1LL;
  Common::GlobalHeap::Alloc(v8, &v25);
  v9 = v25;
  v10 = 1;
  if ( !v25 )
  {
    LastErrorValue = -2147024882;
    v14 = 414LL;
    goto LABEL_22;
  }
  Common::GlobalHeap::Free(0LL);
  v11 = 0LL;
  while ( 1 )
  {
    v12 = a2[10];
    if ( !Package )
      break;
    if ( (unsigned int)v11 >= (unsigned int)v12 )
    {
      LastErrorValue = -2147483637;
      v14 = 419LL;
      goto LABEL_22;
    }
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityPackageValidationRequired,
      *Package);
    v9[v11] = *Package;
    v11 = (unsigned int)(v11 + 1);
    Package = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)Package);
  }
  v15 = 0;
  v16 = AppxValidatePackages(v9, v12, 0LL, 1800000LL);
  LastErrorValue = v16;
  if ( v16 == -2147024638 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityCheckTimedOut,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL));
    goto LABEL_11;
  }
  if ( v16 == -2147009284 )
  {
    v15 = 1;
    goto LABEL_11;
  }
  if ( v16 < 0 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeServerPackageValidationFailed,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
      v16);
    v14 = 452LL;
LABEL_22:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)LastErrorValue);
    goto LABEL_23;
  }
LABEL_11:
  v17 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
          *((struct _APPX_PROCESS_CONTEXT **)a2 + 2),
          0,
          *((const unsigned __int16 **)a2 + 1),
          *((void **)a2 + 3),
          &v29,
          &v27);
  v5 = v27;
  LastErrorValue = v17;
  if ( v17 < 0 )
  {
    v4 = v29;
LABEL_23:
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeAppIntegrityInfrastructureFailure,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
      LastErrorValue);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D7,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)LastErrorValue);
    goto LABEL_24;
  }
  if ( !v27 && !v15 )
    v10 = 0;
  v4 = v29;
LABEL_24:
  v18 = (void *)*((_QWORD *)a2 + 3);
  if ( v18 )
    RtlFreeSid(v18);
  v19 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( v19 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v19);
    Common::GlobalHeap::Free(*((void **)a2 + 4));
  }
  v20 = (void *)*((_QWORD *)a2 + 1);
  if ( v20 )
    Common::GlobalHeap::Free(v20);
  v21 = *((_QWORD *)a2 + 2);
  if ( v10 )
  {
    if ( WaitForSingleObjectEx(*(HANDLE *)(v21 + 32), 0xFFFFFFFF, 0) )
    {
      if ( LastErrorValue >= 0 )
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        if ( LastErrorValue > 0 )
          LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
      }
    }
    v22 = *((_QWORD *)a2 + 2);
    v23 = *(void **)(v22 + 40);
    if ( v23 )
    {
      TerminateProcess(v23, 0x3CFCu);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityAppTerminated,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
        LastErrorValue);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityProcessTerminationFailed,
        *(const unsigned __int16 **)(v22 + 24));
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
      *(const unsigned __int16 **)(v21 + 24));
  }
  if ( v5 )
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
  CreateProcessExtensions::ReleaseAppXContext(*((struct _APPX_PROCESS_CONTEXT **)a2 + 2));
  Common::GlobalHeap::Free(a2);
  TpReleaseWork(Work);
  Common::GlobalHeap::Free(v9);
}
