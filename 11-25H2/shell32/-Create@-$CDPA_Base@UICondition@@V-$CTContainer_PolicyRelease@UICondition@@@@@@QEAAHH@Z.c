/*
 * XREFs of ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x180149D30
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180149AC0 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(_QWORD *a1, int a2)
{
  int v4; // ebx
  HANDLE ProcessHeap; // rsi
  _QWORD *v6; // rax
  unsigned int v7; // r8d

  v4 = 8;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v7 = 0;
  if ( v6 )
  {
    v6[2] = ProcessHeap;
    if ( a2 >= 8 )
      v4 = a2;
    *((_DWORD *)v6 + 7) = v4;
  }
  else
  {
    v6 = 0LL;
  }
  LOBYTE(v7) = v6 != 0LL;
  *a1 = v6;
  return v7;
}
