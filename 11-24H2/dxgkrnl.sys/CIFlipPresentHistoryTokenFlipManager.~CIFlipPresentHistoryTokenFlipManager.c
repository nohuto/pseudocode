/*
 * XREFs of ??1CIFlipPresentHistoryTokenFlipManager@@UEAA@XZ
 * Callers:
 *     ??_GCIFlipPresentHistoryTokenFlipManager@@UEAAPEAXI@Z
 * Callees:
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 */

void __fastcall CIFlipPresentHistoryTokenFlipManager::~CIFlipPresentHistoryTokenFlipManager(CFlipManagerToken **this)
{
  *this = (CFlipManagerToken *)&CIFlipPresentHistoryTokenFlipManager::`vftable';
  CFlipManagerToken::UnlockAndRelease(this[1]);
  *this = (CFlipManagerToken *)&CIFlipPresentHistoryTokenData::`vftable';
}
