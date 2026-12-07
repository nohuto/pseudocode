/*
 * XREFs of ?Create@StepInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@HHH_N1PEAPEAVKeyframeInterpolation@@@Z
 * Callers:
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEBUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall StepInterpolation::Create(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        _QWORD *a7)
{
  int v7; // ebx
  unsigned __int8 v9; // di
  unsigned __int8 v10; // si
  int v11; // ebp
  int v12; // r15d
  HANDLE ProcessHeap; // rax
  char *v14; // rax
  char *v15; // r14
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 1;
  if ( a2 >= 1 )
  {
    v7 = a2;
  }
  if ( a3 < 0 )
  {
    a3 = 0;
  }
  else if ( v7 < a3 )
  {
    a3 = v7;
  }
  if ( a4 < a3 )
  {
    a4 = a3;
  }
  else if ( v7 < a4 )
  {
    a4 = v7;
  }
  v9 = a5;
  if ( a4 - a3 == 1 )
  {
    v10 = a6;
    if ( a5 && a6 )
    {
      v10 = 0;
    }
  }
  else if ( a4 == a3 )
  {
    if ( a5 || (v10 = a6) != 0 )
    {
      v9 = 0;
      v10 = 0;
    }
  }
  else
  {
    v10 = a6;
  }
  v11 = a3 + 1;
  v12 = a4 - 1;
  if ( !v9 )
  {
    v11 = a3;
  }
  if ( !v10 )
  {
    v12 = a4;
  }
  ProcessHeap = GetProcessHeap();
  v14 = (char *)HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v15 = v14;
  if ( !v14 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *(_QWORD *)(v14 + 12) = 0LL;
  *(_QWORD *)(v14 + 20) = 0LL;
  *(_QWORD *)(v14 + 28) = 0LL;
  *(_QWORD *)(v14 + 36) = 0LL;
  *((_DWORD *)v14 + 11) = 0;
  *((_DWORD *)v14 + 2) = 0;
  *(_QWORD *)v14 = &StepInterpolation::`vftable';
  ((void (__fastcall *)(char *))StepInterpolation::`vftable')(v14);
  *((_DWORD *)v15 + 9) = v9;
  *((_DWORD *)v15 + 10) = v10;
  *((float *)v15 + 11) = 1.0 / (float)(v12 - v11 + 1);
  *((_DWORD *)v15 + 6) = v7;
  *((_DWORD *)v15 + 7) = v11;
  *((_DWORD *)v15 + 4) = a1;
  *((_DWORD *)v15 + 8) = v12;
  *a7 = v15;
  return 0LL;
}
