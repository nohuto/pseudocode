/*
 * XREFs of ApiSetEditionIsGpqForegroundAccessibleExplicit
 * Callers:
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     ProcessKeyboardInjectedInputViaRim
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall
 *     EditionIsGpqForegroundAccessibleExplicit
 */

__int64 __fastcall ApiSetEditionIsGpqForegroundAccessibleExplicit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  int (*v9)(void); // rax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v7 = a1;
  v8 = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5152LL);
  if ( v9 && v9() >= 0 )
  {
    v10 = *(_DWORD *)(a3 + 8);
    v12 = *(_QWORD *)a3;
    LODWORD(v13) = v10;
    return (unsigned int)EditionIsGpqForegroundAccessibleExplicit(v7, a2, &v12, v4, v12, v13);
  }
  return v8;
}
