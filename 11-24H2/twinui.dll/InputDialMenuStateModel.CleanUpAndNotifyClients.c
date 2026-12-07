/*
 * XREFs of ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::CleanUpAndNotifyClients(InputDialMenuStateModel *this)
{
  unsigned int v2; // edi
  _QWORD *v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // edi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    65,
    "CleanUpAndNotifyClients");
  v2 = *((_DWORD *)this + 338);
  v3 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    *(_QWORD *)v4 = &off_1803EAF88;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = SHTaskPoolQueueTask(0LL, 2LL, v2, 0LL, v4, 0LL);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
