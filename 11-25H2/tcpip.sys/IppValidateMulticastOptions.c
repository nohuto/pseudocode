/*
 * XREFs of IppValidateMulticastOptions
 * Callers:
 *     IppProcessAddSource
 *     IppProcessBlockSource
 *     IppProcessDropSource
 *     IppProcessJoinRequest
 *     IppProcessLeaveRequest
 *     IppProcessSetMulticastFilter
 *     IppProcessUnblockSource
 * Callees:
 *     _guard_dispatch_icall
 *     IppTraceSessionMulticastOp
 */

__int64 __fastcall IppValidateMulticastOptions(__int64 a1, unsigned __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  __int64 v10; // r14
  unsigned int v11; // edi
  unsigned int i; // esi
  int v14; // [rsp+60h] [rbp+8h]

  v5 = 0;
  v10 = 0LL;
  v11 = 12;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 19696) == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(unsigned __int64))(a1 + 176))(a2) == 3 )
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
  IppTraceSessionMulticastOp(a5, v11, (int *)a1, a2, v10, v5);
  return v5;
}
