/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6fe7f41459601891023985285f8158ba_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6AXAEBH@Z@wistd@@QEBAXAEBH@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 */

__int64 __fastcall _lambda_6fe7f41459601891023985285f8158ba_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        PVOID CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( ChangeStamp )
  {
    if ( Length == 4 )
    {
      wistd::function<void (int const &)>::operator()((__int64)CallbackContext + 16, (__int64)Buffer);
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        925LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        (const char *)0x8000FFFFLL,
        (__int64)"Inconsistent state data size in WNF callback",
        v7);
    }
  }
  return 0LL;
}
