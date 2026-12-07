/*
 * XREFs of ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf__0
 *     Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf___
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 */

// Hidden C++ exception states: #wind=1
__int64 *CPenWorkspaceExperienceManager::InstallApp(CPenWorkspaceExperienceManager *a1, __int64 *a2, ...)
{
  __int64 v4; // rdx
  __int64 *v5; // rax
  Concurrency::task_options *v6; // rbx
  __int64 *v7; // rax
  __int64 v9; // [rsp+38h] [rbp-69h] BYREF
  __int64 *v10; // [rsp+40h] [rbp-61h] BYREF
  __int128 v11; // [rsp+50h] [rbp-51h] BYREF
  __int64 v12[4]; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v13[120]; // [rsp+80h] [rbp-21h] BYREF
  __int64 v14; // [rsp+118h] [rbp+77h] BYREF
  va_list va; // [rsp+118h] [rbp+77h]
  va_list va1; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v14 = va_arg(va1, _QWORD);
  v9 = 0LL;
  if ( (int)CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(a1) < 0
    || (v10 = &v9,
        v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v10),
        (int)Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)a1, v5) < 0) )
  {
    Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___(a2, v4);
  }
  else
  {
    v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v13, v4);
    v7 = lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf__0(
           v12,
           &v9,
           (__int64)a1,
           (__int64 *)va,
           (__int64 *)va1);
    Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf___((__int64 *)&v11, v7, (__int64)v6);
    *(_OWORD *)a2 = v11;
    v11 = 0LL;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return a2;
}
