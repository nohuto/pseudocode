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
  __int64 v7; // r8
  char *v8; // r9
  int v9; // edx
  int v10; // eax
  int v11; // r8d
  __int64 *v12; // r9
  struct DirectUI::Element *v13; // rcx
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
      v9 = *((_DWORD *)a3 + 9);
      *((_BYTE *)a3 + 16) = 1;
      if ( (_DWORD)v7 != 2 )
      {
        v8 = 0LL;
      }
      v10 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers(v6, v9, v7, (__int64)v8);
      CTileActivateBehavior::_FireTileActivatedEvent((__int64)this, v10, v11, v12);
      if ( (unsigned int)DirectUI::Element::GetAccRole(*(_QWORD *)a3) == 34 )
      {
        v13 = *(struct DirectUI::Element **)a3;
        pProvider = 0LL;
        if ( (int)DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v13, &pProvider) >= 0 )
        {
          UiaRaiseAutomationEvent(pProvider, 20009);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
      }
    }
  }
  return 0LL;
}
