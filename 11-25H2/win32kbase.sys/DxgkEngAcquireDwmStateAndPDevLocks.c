/*
 * XREFs of ?DxgkEngAcquireDwmStateAndPDevLocks@@YAXQEBXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$06$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 */

void __fastcall DxgkEngAcquireDwmStateAndPDevLocks(const void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 SessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  HDEV i; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  GreAcquireSemaphore<7,>(*(_ERESOURCE ***)(SessionState + 88), v7, v8);
  for ( i = 0LL; ; i = (HDEV)v14 )
  {
    v13 = hdevEnumerate<1>(i, v9, v10, v11);
    v14 = v13;
    if ( !v13 )
    {
      break;
    }
    v16 = v13;
    v15 = *(_QWORD *)(v13 + 2568);
    if ( v15
      && (*(_DWORD *)(v14 + 40) & 0x20400) == 0
      && *(const void **)(v15 + 232) == a1
      && *(_DWORD *)(v15 + 248) < v4 )
    {
      GreAcquireSemaphore<8,PDEVOBJ>(v14, v9, v10);
      PDEVOBJ::vSync(
        (PDEVOBJ *)&v16,
        (struct _SURFOBJ *)((*(_QWORD *)(v14 + 2544) + 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(v14 + 2544) >> 64)),
        0LL,
        0xEu);
    }
  }
}
