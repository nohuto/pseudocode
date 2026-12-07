/*
 * XREFs of WfpAleInitializeWaitRef
 * Callers:
 *     WfpAleEndpointCreationHandler
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 * Callees:
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall WfpAleInitializeWaitRef(__int64 a1, char a2, char a3, __int64 a4, __int64 a5)
{
  bool v5; // zf
  _QWORD *v6; // rbx
  __int64 result; // rax

  v5 = gAleDebugEnabled == 0;
  v6 = (_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 16) = a5;
  *(_DWORD *)a1 = 1;
  *(_BYTE *)(a1 + 4) = a2;
  *(_BYTE *)(a1 + 5) = a3;
  *(_QWORD *)(a1 + 8) = a4;
  if ( v5 || (result = WfpPoolAllocNonPaged(0x50uLL, 'refA', (_QWORD *)(a1 + 24))) != 0 )
  {
    result = 0xBADBADFABADBADFAuLL;
    *v6 = 0xBADBADFABADBADFAuLL;
  }
  return result;
}
