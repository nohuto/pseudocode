/*
 * XREFs of ApiSetEditionInternalSetCursorPos
 * Callers:
 *     ?EnsureValidCursorPosition@CCursorClip@@QEAAXXZ
 *     ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?SynchronizePendingCursorPosition@CMouseProcessor@@AEAAXPEAUtagPOINT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionInternalSetCursorPos(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 (*result)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9

  v4 = a3;
  v5 = a2;
  v6 = a1;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 7088LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 7096LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result)(v6, v5, v4);
      }
    }
  }
  return result;
}
