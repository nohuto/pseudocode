/*
 * XREFs of IppFindMulticastSessionState @ 0x140048AE4
 * Callers:
 *     IppProcessJoinRequest @ 0x14004850C (IppProcessJoinRequest.c)
 *     IppCreateMulticastSessionStateComplete @ 0x140048950 (IppCreateMulticastSessionStateComplete.c)
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     IppProcessLeaveRequest @ 0x140116048 (IppProcessLeaveRequest.c)
 *     IppProcessAddSource @ 0x14017BCE0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14017BE24 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14017BF14 (IppProcessDropSource.c)
 *     IppProcessSetMulticastFilter @ 0x14017BFF4 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x14017C140 (IppProcessUnblockSource.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

_QWORD *__fastcall IppFindMulticastSessionState(__int64 a1, __int64 a2, const void *a3, int a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  size_t v8; // r14
  __int64 v10; // rdx

  v4 = (_QWORD *)(a1 + 88);
  v5 = *(_QWORD **)(a1 + 88);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6LL);
  while ( 1 )
  {
    if ( v5 == v4 )
      return 0LL;
    v10 = v5[7];
    if ( (!a4 || a4 == *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL)) && !memcmp(a3, **(const void ***)(v10 + 16), v8) )
      break;
    v5 = (_QWORD *)*v5;
  }
  return v5;
}
