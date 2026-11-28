/*
 * XREFs of ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18025BC30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18013617C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18024FC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18025BE7C (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x18025BF8C (-_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA-AW4TILE_ACTIVATION_TYPE@@I@Z.c)
 */

__int64 __fastcall CTileActivateBehavior::OnEvent(
        CTileActivateBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  char *v8; // r9
  __int64 v9; // rdx
  unsigned int v10; // eax
  __int64 v11; // rcx
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 28) && *((_DWORD *)a3 + 5) <= 1u )
  {
    if ( (v5 = (_QWORD *)((char *)a3 + 8),
          pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::Click,
          operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&pProvider))
      && (*((_BYTE *)this + 24) & 0x10) == 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::RightClick,
          operator==(v5, (__int64 (__fastcall **)(char *))&pProvider))
      && (*((_BYTE *)this + 24) & 4) != 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::MultipleClick,
          operator==(v5, (__int64 (__fastcall **)(char *))&pProvider))
      && (*((_BYTE *)this + 24) & 8) != 0 )
    {
      v7 = *((unsigned int *)a3 + 12);
      v8 = (char *)a3 + 40;
      v9 = *((unsigned int *)a3 + 9);
      *((_BYTE *)a3 + 16) = 1;
      if ( (_DWORD)v7 != 2 )
        v8 = 0LL;
      v10 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers(v6, v9, v7, v8);
      CTileActivateBehavior::_FireTileActivatedEvent(this, v10);
      if ( DirectUI::Element::GetAccRole(*(DirectUI::Element **)a3) == 34 )
      {
        v11 = *(_QWORD *)a3;
        pProvider = 0LL;
        if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v11, (__int64)&pProvider) >= 0 )
          UiaRaiseAutomationEvent(pProvider, 20009);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
      }
    }
  }
  return 0LL;
}
