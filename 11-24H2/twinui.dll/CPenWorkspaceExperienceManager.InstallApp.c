/*
 * XREFs of ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CPenWorkspaceExperienceManager::InstallApp(
        CPenWorkspaceExperienceManager *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 *v9; // rax
  Concurrency::task_options *v10; // rbx
  __int64 v12; // [rsp+28h] [rbp-69h] BYREF
  __int64 *v13; // [rsp+30h] [rbp-61h] BYREF
  __int128 v14; // [rsp+40h] [rbp-51h] BYREF
  __int64 v15[4]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v16[104]; // [rsp+70h] [rbp-21h] BYREF

  v12 = 0LL;
  if ( (int)CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(a1) < 0
    || (v13 = &v12,
        v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13),
        (int)Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)a1, v9) < 0) )
  {
    Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___(a2, v8);
  }
  else
  {
    v10 = Concurrency::task_options::task_options((Concurrency::task_options *)v16, v8);
    v15[0] = v12;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
    v15[1] = (__int64)a1;
    v15[2] = a3;
    v15[3] = a4;
    Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___((__int64 *)&v14, v15, (__int64)v10);
    *(_OWORD *)a2 = v14;
    v14 = 0LL;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return a2;
}
