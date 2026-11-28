/*
 * XREFs of ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x18024FDD0
 * Callers:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x180250420 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18024ED8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

void __fastcall RaiseUiaPropertyChangedEvents(
        struct DirectUI::Element *a1,
        const struct UiaChangedProperty *a2,
        IRawElementProviderSimple *a3)
{
  HRESULT v5; // esi
  __int64 v6; // rbp
  IRawElementProviderSimple *v7; // rcx
  int v8; // eax
  PROPERTYID v9; // edx
  IRecordInfo *v10; // xmm1_8
  __int128 v11; // xmm0
  IRecordInfo *v12; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-48h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-28h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+80h] [rbp+18h] BYREF

  pProvider = a3;
  if ( DirectUI::EventManager::FWantAnyEvent(a1)
    && DirectUI::Element::GetAccessible(a1)
    && DirectUI::Element::GetVisible(a1) )
  {
    v5 = 0;
    pProvider = 0LL;
    v6 = 0LL;
    do
    {
      if ( v5 < 0 )
        break;
      if ( DirectUI::EventManager::WantPropertyEvent(*(_DWORD *)a2) )
      {
        v7 = pProvider;
        if ( !pProvider )
        {
          v8 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
                 (__int64)a1,
                 (__int64)&pProvider);
          v7 = pProvider;
          v5 = v8;
        }
        if ( v5 >= 0 )
        {
          v9 = *(_DWORD *)a2;
          v10 = (IRecordInfo *)*((_QWORD *)a2 + 6);
          *(_OWORD *)&newValue.vt = *((_OWORD *)a2 + 2);
          v11 = *(_OWORD *)((char *)a2 + 8);
          newValue.pRecInfo = v10;
          v12 = (IRecordInfo *)*((_QWORD *)a2 + 3);
          *(_OWORD *)&oldValue.vt = v11;
          oldValue.pRecInfo = v12;
          v5 = UiaRaiseAutomationPropertyChangedEvent(v7, v9, &oldValue, &newValue);
        }
      }
      ++v6;
      a2 = (const struct UiaChangedProperty *)((char *)a2 + 56);
    }
    while ( !v6 );
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
  }
}
