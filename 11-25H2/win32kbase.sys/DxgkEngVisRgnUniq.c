/*
 * XREFs of DxgkEngVisRgnUniq
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     EngAcquireSemaphoreShared
 */

__int64 __fastcall DxgkEngVisRgnUniq(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  _ERESOURCE *v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v5 = *(_ERESOURCE **)v4;
  EngAcquireSemaphoreShared((HSEMAPHORE)(*(_QWORD *)v4 + 832LL));
  GrepAcquireLockValidate<14>();
  v6 = *(_DWORD *)(v4 + 4240) + *(_DWORD *)(v4 + 4280);
  GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(v7, v5 + 8, v8);
  return v6;
}
