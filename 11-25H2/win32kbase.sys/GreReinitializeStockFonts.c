/*
 * XREFs of GreReinitializeStockFonts
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreReinitializeStockFonts(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int (*v10)(void); // rax
  __int64 result; // rax
  void (__fastcall *v12)(_QWORD); // rax

  v4 = a2;
  v5 = a1;
  v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24);
  v10 = *(int (**)(void))(v8 + 864);
  if ( v10 )
  {
    if ( v10() >= 0 )
    {
      v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 24);
      v12 = *(void (__fastcall **)(_QWORD))(v7 + 872);
      if ( v12 )
      {
        v12(v5);
      }
    }
  }
  result = W32GetSessionState(v7, v6, v8, v9);
  if ( v4 )
  {
    *(_DWORD *)(*(_QWORD *)(result + 88) + 1116LL) = 1;
  }
  return result;
}
