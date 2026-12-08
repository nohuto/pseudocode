/*
 * XREFs of ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CTileActivateBehavior::OnEvent(
        CTileActivateBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  int v7; // edx
  int v8; // eax
  int v9; // r8d
  __int64 *v10; // r9
  struct DirectUI::Element *v11; // rcx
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
      v7 = *((_DWORD *)a3 + 9);
      *((_BYTE *)a3 + 16) = 1;
      v8 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers(v6, v7);
      CTileActivateBehavior::_FireTileActivatedEvent((__int64)this, v8, v9, v10);
      if ( (unsigned int)DirectUI::Element::GetAccRole(*(_QWORD *)a3) == 34 )
      {
        v11 = *(struct DirectUI::Element **)a3;
        pProvider = 0LL;
        if ( (int)DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v11, &pProvider) >= 0 )
        {
          UiaRaiseAutomationEvent(pProvider, 20009);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
      }
    }
  }
  return 0LL;
}
