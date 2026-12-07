/*
 * XREFs of ?OnUpdatedVailInkReceived@CSuperWetInkManager@@AEAAXPEAVCSuperWetSource@@@Z
 * Callers:
 *     ?OnUpdatedInkReceived@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@$$V@?$vector@UVailSuperWetStroke@CSuperWetInkManager@@V?$allocator@UVailSuperWetStroke@CSuperWetInkManager@@@std@@@std@@AEAAPEAUVailSuperWetStroke@CSuperWetInkManager@@QEAU23@@Z
 *     ?SetActiveSource@CSuperWetInkManager@@AEAAXAEBUVailSuperWetStroke@1@@Z
 *     ?TryLookupVailDataForSource@CSuperWetInkManager@@AEAAPEAUVailSuperWetStroke@1@PEAVCSuperWetSource@@@Z
 *     memset_0
 */

void __fastcall CSuperWetInkManager::OnUpdatedVailInkReceived(char **this, struct CSuperWetSource *a2)
{
  char *v4; // rdx
  __int64 v5; // rcx
  struct CComposition *v6; // rax
  bool v7; // r14
  __int64 v8; // rbx

  v4 = (char *)CSuperWetInkManager::TryLookupVailDataForSource((CSuperWetInkManager *)this, a2);
  if ( v4 )
  {
    v6 = g_pComposition;
    v7 = *((_QWORD *)g_pComposition + 116) - *((_QWORD *)v4 + 13) >= 0xAuLL;
  }
  else
  {
    v8 = *(_QWORD *)(v5 + 64);
    v7 = 1;
    if ( v8 == *(_QWORD *)(v5 + 72) )
    {
      v4 = std::vector<CSuperWetInkManager::VailSuperWetStroke>::_Emplace_reallocate<>(
             (const void **)(v5 + 56),
             *(_BYTE **)(v5 + 64));
    }
    else
    {
      memset_0(*(void **)(v5 + 64), 0, 0x78uLL);
      *(_QWORD *)(v8 + 24) = -1LL;
      *(_DWORD *)(v8 + 88) = 0;
      *(_DWORD *)(v8 + 92) = 0;
      *(_DWORD *)(v8 + 96) = 0;
      *(_DWORD *)(v8 + 100) = 0;
      *(_QWORD *)(v8 + 104) = 0LL;
      *(_BYTE *)(v8 + 112) = 0;
      v4 = this[8];
      this[8] = v4 + 120;
    }
    v6 = g_pComposition;
    *(_QWORD *)v4 = a2;
  }
  *((_QWORD *)v4 + 13) = *((_QWORD *)v6 + 116);
  if ( !*this || a2 == (struct CSuperWetSource *)*this || v7 )
  {
    CSuperWetInkManager::SetActiveSource(
      (CSuperWetInkManager *)this,
      (const struct CSuperWetInkManager::VailSuperWetStroke *)v4);
  }
}
