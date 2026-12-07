/*
 * XREFs of rimDoUpdateInputGlobalsWorkItem
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     LINPSourceFromPointerType
 *     RIMGetPointerInputType
 */

char __fastcall rimDoUpdateInputGlobalsWorkItem(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // eax

  v3 = *(_QWORD *)(a1 + 56);
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 1108LL);
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3056);
  v7 = v3 + 240;
  if ( !v3 )
  {
    v7 = 168LL;
  }
  v8 = v3 + 552;
  v9 = *(_DWORD *)v7;
  if ( !v3 )
  {
    v8 = 480LL;
  }
  v10 = RIMGetPointerInputType(*(_QWORD *)v8, v4, v6);
  v11 = LINPSourceFromPointerType(v10);
  return CInputGlobals::UpdateInputGlobals(
           v5,
           (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
          * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
           v11,
           0,
           0,
           (v9 & 0x2000 | 0x800u) >> 10);
}
