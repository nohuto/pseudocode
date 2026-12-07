/*
 * XREFs of Simulator_Copy_Arguments
 * Callers:
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 * Callees:
 *     DupObjData
 *     HeapAlloc
 */

__int64 __fastcall Simulator_Copy_Arguments(int a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  LPVOID v7; // rbp
  __int64 v8; // rdi

  v3 = a1;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( a2 && a1 > 0 )
  {
    v7 = HeapAlloc(gpheapGlobal, 0x54414448u, (unsigned int)(40 * a1));
    if ( !v7 )
    {
      return 3221225495LL;
    }
    v8 = 0LL;
    do
    {
      if ( 40 * v8 > (unsigned __int64)(40 * v3) )
      {
        break;
      }
      if ( (unsigned int)DupObjData(gpheapGlobal, (__int64)v7 + 40 * v8, 40 * v8 + a2) )
      {
        break;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (int)v8 < (int)v3 );
    *a3 = v7;
  }
  return 0LL;
}
