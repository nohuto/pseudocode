/*
 * XREFs of Simulator_Free_Arguments
 * Callers:
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 *     AMLIRegEventHandler
 *     Simulator_AsyncEvalObjectCallBack
 * Callees:
 *     FreeObjData
 *     HeapFree
 */

__int64 __fastcall Simulator_Free_Arguments(int a1, _QWORD *a2, void *a3)
{
  __int64 v4; // rsi
  __int64 v5; // rbp
  _QWORD *i; // rdi
  unsigned int v7; // ecx
  bool v8; // zf
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx

  if ( a1 > 0 && a2 )
  {
    v4 = (__int64)a2;
    v5 = (unsigned int)a1;
    for ( i = a2 + 4; ; i += 5 )
    {
      v7 = *((unsigned __int16 *)i - 15);
      if ( v7 > 0x82 )
      {
        if ( v7 - 131 <= 1 )
        {
          goto LABEL_17;
        }
      }
      else
      {
        if ( v7 == 130 )
        {
          goto LABEL_17;
        }
        if ( v7 > 8 )
        {
          v9 = v7 - 9;
          v8 = v9 == 0;
        }
        else
        {
          if ( v7 == 8 )
          {
            goto LABEL_17;
          }
          v9 = v7 - 2;
          v8 = v9 == 0;
        }
        if ( v8 || (v10 = v9 - 1) == 0 || (v11 = v10 - 1) == 0 || (v12 = v11 - 1) == 0 || v12 == 2 )
        {
LABEL_17:
          if ( *i )
          {
            FreeObjData(v4, (__int64)a2, a3);
          }
        }
      }
      v4 += 40LL;
      if ( !--v5 )
      {
        HeapFree(a2, (DWORD)a2, a3);
        return 0LL;
      }
    }
  }
  return 0LL;
}
