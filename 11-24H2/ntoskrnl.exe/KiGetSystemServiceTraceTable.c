/*
 * XREFs of KiGetSystemServiceTraceTable
 * Callers:
 *     KeSetSystemServiceCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiSystemServiceTraceTableCompareFunction
 *     RtlRbInsertNodeEx
 */

__int64 KiGetSystemServiceTraceTable()
{
  char *Pool2; // rax
  signed __int64 v1; // rdi
  unsigned __int64 *v2; // r14
  __int64 v3; // r12
  char *v4; // rsi
  unsigned __int64 v5; // r15
  signed __int64 v6; // rbx
  BOOLEAN v7; // r8
  int v8; // ebp
  unsigned __int64 v9; // rax

  if ( !KiSystemServiceTraceCallbackTable )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x7A90uLL, 'tTiK');
    v1 = (signed __int64)Pool2;
    if ( Pool2 )
    {
      v2 = (unsigned __int64 *)&off_140B5AD48;
      v3 = 490LL;
      v4 = Pool2 + 40;
      do
      {
        *((_DWORD *)v4 + 3) = *((_DWORD *)v2 - 2);
        v5 = *v2;
        *(_QWORD *)v4 = *v2;
        *((_DWORD *)v4 + 2) = *((_DWORD *)v2 - 1);
        v6 = *(_QWORD *)v1;
        if ( (*(_BYTE *)(v1 + 8) & 1) != 0 && v6 )
        {
          v6 ^= v1;
        }
        v7 = 0;
        v8 = *(_BYTE *)(v1 + 8) & 1;
        if ( v6 )
        {
          while ( 1 )
          {
            if ( (int)KiSystemServiceTraceTableCompareFunction(v5, v6) < 0 )
            {
              v9 = *(_QWORD *)v6;
              if ( v8 )
              {
                if ( !v9 )
                {
                  goto LABEL_19;
                }
                v9 ^= v6;
              }
              if ( !v9 )
              {
LABEL_19:
                v7 = 0;
                break;
              }
            }
            else
            {
              v9 = *(_QWORD *)(v6 + 8);
              if ( v8 )
              {
                if ( !v9 )
                {
                  goto LABEL_13;
                }
                v9 ^= v6;
              }
              if ( !v9 )
              {
LABEL_13:
                v7 = 1;
                break;
              }
            }
            v6 = v9;
          }
        }
        RtlRbInsertNodeEx((PRTL_RB_TREE)v1, (PRTL_BALANCED_NODE)v6, v7, (PRTL_BALANCED_NODE)v4 - 1);
        v4 += 64;
        v2 += 2;
        --v3;
      }
      while ( v3 );
      if ( _InterlockedCompareExchange64(&KiSystemServiceTraceCallbackTable, v1, 0LL) )
      {
        ExFreePoolWithTag((PVOID)v1, 'tTiK');
      }
    }
  }
  return KiSystemServiceTraceCallbackTable;
}
