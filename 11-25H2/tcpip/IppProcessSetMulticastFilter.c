/*
 * XREFs of IppProcessSetMulticastFilter @ 0x14017BFF4
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppValidateMulticastOptions @ 0x140048720 (IppValidateMulticastOptions.c)
 *     IppTraceSessionMulticastOp @ 0x140048808 (IppTraceSessionMulticastOp.c)
 *     IppFindMulticastSessionState @ 0x140048AE4 (IppFindMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x140049064 (IppCreateMulticastSessionState.c)
 *     IppSetMulticastSessionState @ 0x140049A78 (IppSetMulticastSessionState.c)
 */

__int64 __fastcall IppProcessSetMulticastFilter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        int a7,
        void *Src,
        __int64 a9,
        __int64 a10)
{
  int v13; // edi
  int v14; // ebx
  _QWORD *MulticastSessionState; // rax
  __int64 v16; // rcx

  v13 = 12;
  v14 = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a5, a7, (__int64)Src, 7);
  if ( v14 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    if ( MulticastSessionState )
    {
      v14 = IppSetMulticastSessionState(v16, (__int64)MulticastSessionState, a6, a7, Src);
      v13 = ((v14 >> 31) & 0xFFFFFFFD) + 12;
    }
    else if ( a6 || a7 )
    {
      v14 = IppCreateMulticastSessionState(a6, a2, a1, a5, a4, a6, a7, (int)Src, a9, a10);
      if ( v14 < 0 )
        v13 = 10;
    }
    else
    {
      v14 = 0;
    }
  }
  IppTraceSessionMulticastOp(7, v13, *(int **)(a1 + 40), (unsigned __int64)a5, 0LL, v14);
  return (unsigned int)v14;
}
