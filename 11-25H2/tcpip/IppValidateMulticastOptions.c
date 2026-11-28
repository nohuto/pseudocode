/*
 * XREFs of IppValidateMulticastOptions @ 0x140048720
 * Callers:
 *     IppProcessJoinRequest @ 0x14004850C (IppProcessJoinRequest.c)
 *     IppProcessLeaveRequest @ 0x140116048 (IppProcessLeaveRequest.c)
 *     IppProcessAddSource @ 0x14017BCE0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14017BE24 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14017BF14 (IppProcessDropSource.c)
 *     IppProcessSetMulticastFilter @ 0x14017BFF4 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x14017C140 (IppProcessUnblockSource.c)
 * Callees:
 *     IppTraceSessionMulticastOp @ 0x140048808 (IppTraceSessionMulticastOp.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppValidateMulticastOptions(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  int v8; // r15d
  __int64 v10; // r14
  int v11; // edi
  unsigned int i; // esi
  int v14; // [rsp+60h] [rbp+8h]

  v5 = 0;
  v8 = a2;
  v10 = 0LL;
  v11 = 12;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 19696) == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a2) == 3 )
    {
      for ( i = 0; i < a3; ++i )
      {
        v10 = a4 + i * v14;
        if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(v10) != 1 )
        {
          v11 = 3;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v11 = 2;
LABEL_8:
      v5 = -1073741503;
    }
  }
  else
  {
    v11 = 1;
    v5 = -1073741637;
  }
  IppTraceSessionMulticastOp(a5, v11, a1, v8, v10, v5);
  return v5;
}
