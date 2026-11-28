/*
 * XREFs of WfpCopyTriggerTimeEntryList @ 0x140165DCC
 * Callers:
 *     WfpSetVpnTriggerFilePaths @ 0x140166AA8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall WfpCopyTriggerTimeEntryList(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v5; // rbx
  _QWORD *v6; // rbp
  __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0LL;
  while ( v2 != a1 )
  {
    v6 = v2;
    v2 = (_QWORD *)*v2;
    if ( *((int *)v6 + 6) > 0 )
    {
      v11 = 0LL;
      v7 = WfpPoolAllocNonPaged(32LL, 0x6E707641u, &v11);
      v5 = v7;
      if ( v7 )
      {
        WfpReportError(v7, (int)"WfpCopyTriggerTimeEntry");
        WfpReportError(v5, (int)"WfpCopyTriggerTimeEntryList");
        return v5;
      }
      v8 = (_QWORD *)v11;
      *(_DWORD *)(v11 + 24) = *((_DWORD *)v6 + 6);
      v8[2] = v6[2];
      v9 = *(_QWORD **)(a2 + 8);
      if ( *v9 != a2 )
        __fastfail(3u);
      *v8 = a2;
      v8[1] = v9;
      *v9 = v8;
      *(_QWORD *)(a2 + 8) = v8;
    }
  }
  return v5;
}
