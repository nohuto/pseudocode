/*
 * XREFs of PFF_bUnloadWorkhorseForDCOBJ
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?bInPrivatePFT@PFFOBJ@@QEBAHXZ
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 */

_BOOL8 __fastcall PFF_bUnloadWorkhorseForDCOBJ(struct PFF *a1)
{
  __int64 SessionState; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  BOOL v5; // eax
  struct PFF *v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF

  SessionState = W32GetSessionState(a1);
  GreAcquireSemaphore<17,>(*(_QWORD *)(SessionState + 96) + 4872LL);
  v3 = *((_QWORD *)a1 + 17);
  --*((_DWORD *)a1 + 16);
  v8[0] = v3;
  v7 = a1;
  v5 = PFFOBJ::bInPrivatePFT((PFFOBJ *)&v7, v4);
  return PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v8, a1, 0LL, v5 ? 64 : 32);
}
