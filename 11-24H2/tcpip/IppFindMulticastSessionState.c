/*
 * XREFs of IppFindMulticastSessionState @ 0x140048A44
 * Callers:
 *     IppProcessJoinRequest @ 0x14004846C (IppProcessJoinRequest.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1400488B0 (IppCreateMulticastSessionStateComplete.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     IppProcessLeaveRequest @ 0x140115DA8 (IppProcessLeaveRequest.c)
 *     IppProcessAddSource @ 0x14017BEF0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14017C034 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14017C124 (IppProcessDropSource.c)
 *     IppProcessSetMulticastFilter @ 0x14017C204 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x14017C350 (IppProcessUnblockSource.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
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
