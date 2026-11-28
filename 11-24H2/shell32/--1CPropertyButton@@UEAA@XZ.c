/*
 * XREFs of ??1CPropertyButton@@UEAA@XZ @ 0x1803739F8
 * Callers:
 *     ??_ECPropertyButton@@UEAAPEAXI@Z @ 0x180373CA0 (--_ECPropertyButton@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyButton::~CPropertyButton(LPVOID *this)
{
  CoTaskMemFree(this[26]);
  DirectUI::Button::~Button((DirectUI::Button *)this);
}
