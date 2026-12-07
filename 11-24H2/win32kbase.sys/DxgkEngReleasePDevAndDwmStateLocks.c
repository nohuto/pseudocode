/*
 * XREFs of ?DxgkEngReleasePDevAndDwmStateLocks@@YAXPEBXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$06$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 */

void __fastcall DxgkEngReleasePDevAndDwmStateLocks(const void *a1, unsigned int a2)
{
  HDEV i; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  HDEV v7; // rbx
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 SessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  for ( i = 0LL; ; i = v7 )
  {
    v5 = hdevEnumerate<1>(i);
    v7 = (HDEV)v5;
    if ( !v5 )
    {
      break;
    }
    v8 = (*(_DWORD *)(v5 + 40) & 0x20400) == 0;
    v14 = v5;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v5 + 2568);
      if ( *(const void **)(v9 + 232) == a1 && *(_DWORD *)(v9 + 248) < a2 )
      {
        PDEVOBJ::vSync(
          (PDEVOBJ *)&v14,
          (struct _SURFOBJ *)((*((_QWORD *)v7 + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v7
                                                                                              + 318) >> 64)),
          0LL,
          2u);
        GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          *((_QWORD *)v7 + 6),
          v10);
      }
    }
  }
  SessionState = W32GetSessionState(v6);
  GreReleaseSemaphoreExclusive<7,>(*(_ERESOURCE ***)(SessionState + 88), v12, v13);
}
