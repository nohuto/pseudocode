/*
 * XREFs of PerfControlCpcHidden
 * Callers:
 *     <none>
 * Callees:
 *     PerformanceFromPercentage
 *     WriteGenAddrHiddenEx
 */

void __fastcall PerfControlCpcHidden(_BYTE *a1, __int64 a2, char a3, char a4)
{
  bool v6; // zf
  unsigned int v7; // r14d
  unsigned int v8; // ebp
  unsigned __int8 *v9; // rsi
  unsigned int v10; // ecx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax

  if ( a3 || a4 )
  {
    v6 = a1[125] == 0;
    v7 = *(_DWORD *)(a2 + 28);
    v8 = *(_DWORD *)(a2 + 24);
    v9 = (unsigned __int8 *)*((_QWORD *)a1 + 18);
    *((_QWORD *)a1 + 10) = *(_QWORD *)a2;
    if ( !v6 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)a1 + 84LL);
      if ( *(_BYTE *)(a2 + 48) )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = *(_QWORD *)a2;
      }
      WriteGenAddrHiddenEx(v10, v9 + 128, v11);
    }
    if ( a1[126] )
    {
      v12 = PerformanceFromPercentage((__int64)a1, v8);
      WriteGenAddrHiddenEx(*(_DWORD *)(*(_QWORD *)a1 + 84LL), v9 + 152, v12);
    }
    if ( a1[127] )
    {
      v13 = PerformanceFromPercentage((__int64)a1, v7);
      WriteGenAddrHiddenEx(*(_DWORD *)(*(_QWORD *)a1 + 84LL), v9 + 176, v13);
    }
    if ( a1[130] )
    {
      v14 = PerformanceFromPercentage((__int64)a1, *(_DWORD *)(a2 + 32));
      WriteGenAddrHiddenEx(*(_DWORD *)(*(_QWORD *)a1 + 84LL), v9 + 200, v14);
    }
    if ( a1[128] )
    {
      WriteGenAddrHiddenEx(*(_DWORD *)(*(_QWORD *)a1 + 84LL), v9 + 416, 255 * *(_DWORD *)(a2 + 36) / 0x64u);
    }
  }
}
