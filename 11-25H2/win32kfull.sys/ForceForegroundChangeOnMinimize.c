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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  bool result; // al

  v2 = *((_QWORD *)a1 + 2);
  result = (*(_DWORD *)(v2 + 1376) & 0x40000LL) != 0
        && *(struct tagWND **)(v2 + 1680) == a1
        && (v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064), v8 = *(_QWORD *)(v2 + 472), v8 == v7)
        && *(struct tagWND **)(v8 + 144) == a1
        && *(_QWORD *)(v2 + 1688)
        && (v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20080), *(_QWORD *)(*(_QWORD *)(v2 + 1688) + 16LL) == v9)
        && (v11 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20064), *(_QWORD *)(*((_QWORD *)a2 + 2) + 472LL) != v11)
        && CanForceForeground(*(const struct tagPROCESSINFO **)(v2 + 464), v11) == 0;
  return result;
}
