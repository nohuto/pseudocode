/*
 * XREFs of ?xxxMNRemoveMessage@@YAHII@Z
 * Callers:
 *     xxxHandleMenuMessages
 * Callees:
 *     xxxInternalGetMessage
 */

__int64 __fastcall xxxMNRemoveMessage(int a1, int a2)
{
  struct tagMSG v5; // [rsp+30h] [rbp-38h] BYREF

  memset(&v5, 0, sizeof(v5));
  if ( !(unsigned int)xxxInternalGetMessage(&v5, 0LL, 0, 0, 2, 0) || v5.message != a1 && v5.message != a2 )
  {
    return 0LL;
  }
  xxxInternalGetMessage(&v5, 0LL, v5.message, v5.message, 1, 0);
  return 1LL;
}
