/*
 * XREFs of ?GamingPostureWnfCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingPostureWnfCallback(
        WNF_STATE_NAME StateName,
        __int64 ChangeStamp,
        PWNF_TYPE_ID TypeId,
        void (__fastcall **CallbackContext)(_QWORD, _QWORD, _QWORD),
        const void *Buffer,
        ULONG Length)
{
  if ( CallbackContext && Buffer && Length == 4 && (_DWORD)ChangeStamp )
  {
    ((void (__fastcall **)(_QWORD, __int64, PWNF_TYPE_ID))CallbackContext)[1](CallbackContext[2], ChangeStamp, TypeId);
  }
  return 0LL;
}
