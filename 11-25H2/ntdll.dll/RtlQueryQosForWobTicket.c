/*
 * XREFs of RtlQueryQosForWobTicket
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ZwManageWobTicket
 */

__int64 __fastcall RtlQueryQosForWobTicket(__int64 *a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  result = ZwManageWobTicket(0LL, (__int64)v5, 16LL, 0LL, a2, *a1, v5[2]);
  if ( (int)result >= 0 )
  {
    *a3 = HIDWORD(v5[0]);
  }
  return result;
}
