/*
 * XREFs of ?ForceForegroundChangeOnMinimize@@YA_NPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 */

bool __fastcall ForceForegroundChangeOnMinimize(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  bool result; // al

  v2 = *((_QWORD *)a1 + 2);
  result = (*(_DWORD *)(v2 + 1376) & 0x40000LL) != 0
        && *(struct tagWND **)(v2 + 1680) == a1
        && (v6 = *(_QWORD *)(W32GetUserSessionState(a1) + 20064), v7 = *(_QWORD *)(v2 + 472), v7 == v6)
        && *(struct tagWND **)(v7 + 144) == a1
        && *(_QWORD *)(v2 + 1688)
        && *(_QWORD *)(*(_QWORD *)(v2 + 1688) + 16LL) == *(_QWORD *)(W32GetUserSessionState(v5) + 20080)
        && *(_QWORD *)(*((_QWORD *)a2 + 2) + 472LL) != *(_QWORD *)(W32GetUserSessionState(v8) + 20064)
        && CanForceForeground(*(const struct tagPROCESSINFO **)(v2 + 464)) == 0;
  return result;
}
