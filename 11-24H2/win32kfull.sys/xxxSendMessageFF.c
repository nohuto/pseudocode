/*
 * XREFs of xxxSendMessageFF
 * Callers:
 *     <none>
 * Callees:
 *     xxxSendMessageEx
 *     xxxSendTransformableMessageTimeout
 */

unsigned __int64 __fastcall xxxSendMessageFF(__int64 a1, __int64 a2, unsigned __int64 a3, ULONG_PTR *a4, ULONG64 a5)
{
  if ( a5 )
  {
    return xxxSendMessageEx((const struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4, a5);
  }
  else
  {
    return xxxSendTransformableMessageTimeout(
             (const struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL,
             a2,
             a3,
             a4,
             0,
             0,
             0LL,
             0,
             1);
  }
}
