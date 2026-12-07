/*
 * XREFs of PFF_bUnloadWorkhorseForDCOBJ
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?bInPrivatePFT@PFFOBJ@@QEBAHXZ
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 */

_BOOL8 __fastcall PFF_bUnloadWorkhorseForDCOBJ(struct PFF *a1, int a2)
{
  __int64 SessionState; // rax
  __int64 v4; // rax
  int v5; // edx
  BOOL v6; // eax
  struct PFF *v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  SessionState = W32GetSessionState((_DWORD)a1, a2);
  GreAcquireSemaphore<17,>(*(_QWORD *)(SessionState + 96) + 4872LL);
  v4 = *((_QWORD *)a1 + 17);
  --*((_DWORD *)a1 + 16);
  v9[0] = v4;
  v8 = a1;
  v6 = PFFOBJ::bInPrivatePFT((PFFOBJ *)&v8, v5);
  return PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v9, a1, 0LL, v6 ? 64 : 32);
}
