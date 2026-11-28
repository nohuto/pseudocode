/*
 * XREFs of ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z @ 0x1801EF758
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801F07B0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800BBDF0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x1801EA0A8 (Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x1801EA2E8 (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___ @ 0x1801EB1B0 (Concurrency--create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801EBE34 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EF624 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CPenWorkspaceExperienceManager::InstallApp(
        CPenWorkspaceExperienceManager *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v8; // rax
  __int64 v9; // rdx
  Concurrency::task_options *v10; // rbx
  __int64 v12; // [rsp+28h] [rbp-69h] BYREF
  __int64 *v13; // [rsp+30h] [rbp-61h] BYREF
  __int128 v14; // [rsp+40h] [rbp-51h] BYREF
  __int64 v15[4]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v16[104]; // [rsp+70h] [rbp-21h] BYREF

  v12 = 0LL;
  if ( (int)CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(a1) < 0
    || (v13 = &v12,
        v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13),
        (int)Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)a1, v8) < 0) )
  {
    Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___(a2);
  }
  else
  {
    v10 = Concurrency::task_options::task_options((Concurrency::task_options *)v16, v9);
    v15[0] = v12;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
    v15[1] = (__int64)a1;
    v15[2] = a3;
    v15[3] = a4;
    Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___(&v14, v15, (__int64)v10);
    *(_OWORD *)a2 = v14;
    v14 = 0LL;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return a2;
}
