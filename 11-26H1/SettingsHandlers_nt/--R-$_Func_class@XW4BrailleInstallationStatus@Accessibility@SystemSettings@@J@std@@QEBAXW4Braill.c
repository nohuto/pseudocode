/*
 * XREFs of ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x18009485C
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x18009426C (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 *     _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_ @ 0x1800942B0 (_anonymous_namespace_--DoInstallPhaseWithProgress__anonymous_namespace_--FodInstaller_.c)
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180095B20 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 *     ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180095BC0 (-ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  v3 = *(_QWORD *)(a1 + 56);
  if ( !v3 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v3 + 16LL))(v3, &v5, &v6);
}
