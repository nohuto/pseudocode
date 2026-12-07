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
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( (dword_140EF0630 & 0x100000) != 0 )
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
    dword_140EF0630 &= 0xFFEFF7FD;
    qword_140EF06F0 = BgpAnimationRegionSave;
    qword_140EF06F8 = BgpTextRegionSave;
    qword_140EF05E0 = 0LL;
    BgInternal = 0LL;
    xmmword_140EF05D0 = 0LL;
    ResFwpPageOutBackground(v4, v3);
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
