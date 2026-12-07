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

void __fastcall DxgkEngAcquireDwmStateAndPDevLocks(const void *a1, unsigned int a2)
{
  __int64 SessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  HDEV i; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  SessionState = W32GetSessionState(a1);
  GreAcquireSemaphore<7,>(*(_ERESOURCE ***)(SessionState + 88), v5, v6);
  for ( i = 0LL; ; i = (HDEV)v11 )
  {
    v8 = hdevEnumerate<1>(i);
    v11 = v8;
    if ( !v8 )
    {
      break;
    }
    v13 = v8;
    v12 = *(_QWORD *)(v8 + 2568);
    if ( v12
      && (*(_DWORD *)(v11 + 40) & 0x20400) == 0
      && *(const void **)(v12 + 232) == a1
      && *(_DWORD *)(v12 + 248) < a2 )
    {
      GreAcquireSemaphore<8,PDEVOBJ>(v11, v9, v10);
      PDEVOBJ::vSync(
        (PDEVOBJ *)&v13,
        (struct _SURFOBJ *)((*(_QWORD *)(v11 + 2544) + 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(v11 + 2544) >> 64)),
        0LL,
        0xEu);
    }
  }
}
