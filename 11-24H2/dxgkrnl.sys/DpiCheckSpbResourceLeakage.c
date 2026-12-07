/*
 * XREFs of DpiCheckSpbResourceLeakage
 * Callers:
 *     DpiFdoHandleRemoveDevice
 * Callees:
 *     DpiDeleteSpbResourceRecord
 */

__int64 __fastcall DpiCheckSpbResourceLeakage(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdx
  __int64 result; // rax
  _QWORD *v4; // rdx

  v1 = (_QWORD *)(a1 + 2728);
  v2 = *(_QWORD *)(a1 + 2728);
  if ( v2 != a1 + 2728 )
  {
    result = WdLogSingleEntry2(2LL, v2, -1073741823LL);
    WdLogGlobalForLineNumber = 410;
  }
  while ( 1 )
  {
    v4 = (_QWORD *)*v1;
    if ( (_QWORD *)*v1 == v1 )
    {
      break;
    }
    *((_DWORD *)v4 + 12) = 0;
    result = DpiDeleteSpbResourceRecord(a1, (void ***)v4);
  }
  return result;
}
