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

void __fastcall DxgkEngReleasePDevAndDwmStateLocks(const void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  HDEV i; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  HDEV v9; // rbx
  bool v10; // zf
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 SessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  for ( i = 0LL; ; i = v9 )
  {
    v7 = hdevEnumerate<1>(i, a2, a3, a4);
    v9 = (HDEV)v7;
    if ( !v7 )
    {
      break;
    }
    v10 = (*(_DWORD *)(v7 + 40) & 0x20400) == 0;
    v16 = v7;
    if ( v10 )
    {
      v11 = *(_QWORD *)(v7 + 2568);
      if ( *(const void **)(v11 + 232) == a1 && *(_DWORD *)(v11 + 248) < v5 )
      {
        PDEVOBJ::vSync(
          (PDEVOBJ *)&v16,
          (struct _SURFOBJ *)((*((_QWORD *)v9 + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v9
                                                                                              + 318) >> 64)),
          0LL,
          2u);
        GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          *((_QWORD *)v9 + 6),
          v12);
      }
    }
  }
  SessionState = W32GetSessionState(v8, a2, a3, a4);
  GreReleaseSemaphoreExclusive<7,>(*(_ERESOURCE ***)(SessionState + 88), v14, v15);
}
