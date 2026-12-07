/*
 * XREFs of ??1GlobalRudeWindowNotifications@@UEAA@XZ
 * Callers:
 *     ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall GlobalRudeWindowNotifications::~GlobalRudeWindowNotifications(GlobalRudeWindowNotifications *this)
{
  volatile int *v2; // rdx

  CGITRegistrationList::~CGITRegistrationList((GlobalRudeWindowNotifications *)((char *)this + 56));
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 5, v2);
}
