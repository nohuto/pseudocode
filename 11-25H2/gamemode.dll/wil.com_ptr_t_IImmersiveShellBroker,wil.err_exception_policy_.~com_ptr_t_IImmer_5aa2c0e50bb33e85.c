/*
 * XREFs of ??1?$com_ptr_t@UIImmersiveShellBroker@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     IsGamingFullScreenExperienceActive$dtor$3
 *     IsGamingFullScreenExperienceActive$dtor$4
 *     SetGamingFullScreenExperience$dtor$0
 *     SetGamingFullScreenExperience$dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IImmersiveShellBroker,wil::err_exception_policy>::~com_ptr_t<IImmersiveShellBroker,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
