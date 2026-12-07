/*
 * XREFs of RtlStringValidateDestW
 * Callers:
 *     ?HamSrvDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringValidateDestW(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return 3221225485LL;
  }
  return result;
}
