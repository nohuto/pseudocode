/*
 * XREFs of ??1GlobalRudeWindowNotifications@@UEAA@XZ @ 0x1802D3388
 * Callers:
 *     ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z @ 0x1802D33C0 (--_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180086014 (--1CGITRegistrationList@@QEAA@XZ.c)
 */

void __fastcall GlobalRudeWindowNotifications::~GlobalRudeWindowNotifications(GlobalRudeWindowNotifications *this)
{
  CGITRegistrationList::~CGITRegistrationList((GlobalRudeWindowNotifications *)((char *)this + 56));
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 5);
}
