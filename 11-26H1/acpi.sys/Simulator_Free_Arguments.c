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

__int64 __fastcall Simulator_Free_Arguments(int a1, unsigned __int64 a2)
{
  char *v2; // rbx
  __int64 v4; // rdi
  char *v5; // r8
  unsigned int v6; // eax
  bool v7; // zf
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx

  v2 = (char *)a2;
  if ( a1 > 0 && a2 )
  {
    v4 = 0LL;
    while ( 1 )
    {
      v5 = &v2[40 * v4];
      v6 = *((unsigned __int16 *)v5 + 1);
      if ( (unsigned __int16)v6 > 0x82u )
      {
        a2 = v6 - 131;
        if ( v6 == 131 || v6 == 132 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        if ( (_WORD)v6 == 130 )
        {
          goto LABEL_18;
        }
        if ( v6 > 8 )
        {
          v7 = v6 == 9;
          v8 = v6 - 9;
        }
        else
        {
          if ( v6 == 8 )
          {
            goto LABEL_18;
          }
          v7 = v6 == 2;
          v8 = v6 - 2;
        }
        if ( v7 || (v9 = v8 - 1) == 0 || (v10 = v9 - 1) == 0 || (v11 = v10 - 1) == 0 || v11 == 2 )
        {
LABEL_18:
          if ( *((_QWORD *)v5 + 4) )
          {
            FreeObjData((__int64)&v2[40 * v4], a2, v5);
          }
        }
      }
      v4 = (unsigned int)(v4 + 1);
      if ( (int)v4 >= a1 )
      {
        HeapFree(v2, a2, v5);
        return 0LL;
      }
    }
  }
  return 0LL;
}
