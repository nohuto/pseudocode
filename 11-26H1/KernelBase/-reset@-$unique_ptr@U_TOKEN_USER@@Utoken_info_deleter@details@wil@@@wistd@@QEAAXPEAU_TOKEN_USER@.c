/*
 * XREFs of ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800F7DF0
 * Callers:
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x180054498 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     _lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator() @ 0x18014F478 (_lambda_517c424dcb7f303d1cc832cfff1b3d9f_--operator().c)
 *     ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z @ 0x180159310 (-PackagePublisherAddUserIfNecessary@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPE.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(void **a1, void *a2)
{
  void *v2; // r8
  BOOLEAN result; // al

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    return RtlFreeHeap(ReservedForLocalUse::heap, 0, v2);
  return result;
}
