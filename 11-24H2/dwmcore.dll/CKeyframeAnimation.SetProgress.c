/*
 * XREFs of ?SetProgress@CKeyframeAnimation@@AEAAXM@Z
 * Callers:
 *     ?SetProperty@CKeyframeAnimation@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

void __fastcall CKeyframeAnimation::SetProgress(CKeyframeAnimation *this, float a2)
{
  __int64 v3; // rax
  __int64 v4; // r14
  _RTL_GENERIC_TABLE *v5; // rcx
  unsigned int v6; // ebx
  char *v7; // rsi
  char *v8; // rax
  void *v9; // rbp
  char *v10; // rdx
  HANDLE ProcessHeap; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int Buffer; // [rsp+20h] [rbp-38h] BYREF
  LPVOID lpMem[2]; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  int v17; // [rsp+40h] [rbp-18h]

  if ( *((float *)this + 123) != a2 )
  {
    v3 = *((_QWORD *)this + 3);
    *((_BYTE *)this + 544) |= 4u;
    *((float *)this + 123) = fminf(1.0, fmaxf(a2, 0.0));
    v4 = *(_QWORD *)(v3 + 928);
    if ( v4 == *(_QWORD *)(v3 + 936) )
    {
      v13 = v4 + 1;
      v4 = 1LL;
      if ( v13 )
      {
        v4 = v13;
      }
    }
    v5 = (_RTL_GENERIC_TABLE *)*((_QWORD *)this + 6);
    v6 = 0;
    v7 = 0LL;
    if ( v5 )
    {
      *(_OWORD *)lpMem = 0LL;
      v16 = 0LL;
      v17 = 0;
      Buffer = 32;
      v8 = (char *)RtlLookupElementGenericTable(v5, &Buffer);
      v9 = lpMem[0];
      v7 = v8;
      if ( lpMem[0] != lpMem[1] )
      {
        if ( lpMem[0] )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v9);
        }
        lpMem[0] = 0LL;
      }
    }
    v10 = v7 + 8;
    if ( !v7 )
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      if ( *((_DWORD *)v10 + 6) )
      {
        do
        {
          v12 = v6++;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 8 * v12) + 232LL) = v4;
        }
        while ( v6 < *((_DWORD *)v10 + 6) );
      }
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
      CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 8u);
    }
  }
}
