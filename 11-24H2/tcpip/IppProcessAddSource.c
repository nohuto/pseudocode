/*
 * XREFs of IppProcessAddSource @ 0x14017BEF0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppValidateMulticastOptions @ 0x140048680 (IppValidateMulticastOptions.c)
 *     IppTraceSessionMulticastOp @ 0x140048768 (IppTraceSessionMulticastOp.c)
 *     IppFindMulticastSessionState @ 0x140048A44 (IppFindMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x140048FC4 (IppCreateMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x1400494D0 (IppModifyMulticastSessionState.c)
 */

__int64 __fastcall IppProcessAddSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        void *a5,
        int *a6,
        __int64 a7,
        __int64 a8)
{
  int v11; // edi
  int v12; // ebx
  __int64 *MulticastSessionState; // rax
  __int64 v14; // rcx

  v11 = 12;
  v12 = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a5, 1u, (__int64)a6, 3);
  if ( v12 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    if ( MulticastSessionState )
    {
      if ( *((_DWORD *)MulticastSessionState + 6) == 1 )
      {
        v11 = 6;
        v12 = -1073741811;
      }
      else
      {
        v12 = IppModifyMulticastSessionState(v14, MulticastSessionState, 0, 0LL, 0, 1u, (__int64)a6);
        v11 = (v12 >> 31) + 12;
      }
    }
    else
    {
      v12 = IppCreateMulticastSessionState(v14, a2, a1, a5, a4, 0, 1, (int)a6, a7, a8);
      if ( v12 < 0 )
        v11 = 10;
    }
  }
  IppTraceSessionMulticastOp(3, v11, *(int **)(a1 + 40), (unsigned __int64)a5, a6, v12);
  return (unsigned int)v12;
}
