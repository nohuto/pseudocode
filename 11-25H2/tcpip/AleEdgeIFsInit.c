/*
 * XREFs of AleEdgeIFsInit @ 0x140124B0C
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleEdgeIFsInit(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 result; // rax

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = a3;
  if ( a4 == 1 )
  {
    *(_BYTE *)(a1 + 16) = 1;
    *(_BYTE *)(a1 + 17) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 17) = 1;
    *(_BYTE *)(a1 + 16) = 1;
  }
  *(_DWORD *)(a1 + 20) = a5;
  *(_DWORD *)(a1 + 28) = a5;
  result = *(unsigned int *)(a2 + 48);
  *(_DWORD *)(a1 + 32) = result;
  *(_BYTE *)(a1 + 24) |= 1u;
  return result;
}
