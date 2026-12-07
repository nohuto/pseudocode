/*
 * XREFs of ResFwFreeContext
 * Callers:
 *     BgFreeContext
 * Callees:
 *     AnFwDisableBackgroundUpdateTimer
 *     AnFwFadeCompletion
 *     BgpFwReservePoolSwap
 *     BgpTxtCacheDestroy
 *     ExFreePoolWithTag
 *     LogFwReport
 *     MmFreePagesFromMdl
 *     ResFwpPageOutBackground
 */

void __fastcall ResFwFreeContext(__int64 a1)
{
  struct _MDL *v2; // rcx

  if ( (dword_140EF05F0 & 0x100000) != 0 )
  {
    BgpTxtCacheDestroy();
    AnFwDisableBackgroundUpdateTimer();
    AnFwFadeCompletion();
    LogFwReport();
    if ( *(_QWORD *)(a1 + 16) )
    {
      BgpFwReservePoolSwap(1, 0LL, 0, 0LL);
      MmFreePagesFromMdl(*(PMDL *)(a1 + 8));
      ExFreePoolWithTag(*(PVOID *)(a1 + 8), 0);
    }
    dword_140EF05F0 &= 0xFFEFF7FD;
    qword_140EF06B0 = BgpAnimationRegionSave;
    qword_140EF06B8 = BgpTextRegionSave;
    qword_140EF05A0 = 0LL;
    BgInternal = 0LL;
    xmmword_140EF0590 = 0LL;
    ResFwpPageOutBackground();
  }
  else
  {
    v2 = *(struct _MDL **)(a1 + 8);
    if ( v2 )
    {
      MmFreePagesFromMdl(v2);
      ExFreePoolWithTag(*(PVOID *)(a1 + 8), 0);
    }
  }
}
