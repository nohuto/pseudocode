/*
 * XREFs of ?s_WnfCallback@WnfHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WnfHelper::s_WnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _QWORD *CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( CallbackContext )
  {
    if ( ChangeStamp )
    {
      if ( StateName.Value == WNF_ACC_EC_ENABLED.Value )
      {
        (*(void (__fastcall **)(_QWORD, const void *, _QWORD))(*(_QWORD *)*CallbackContext + 24LL))(
          *CallbackContext,
          Buffer,
          Length);
      }
    }
    else
    {
      return (unsigned int)-1073741762;
    }
  }
  return v6;
}
