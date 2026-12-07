/*
 * XREFs of CrmStateMonitorPowerSettingsStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorPowerSettingsStart(__int64 a1, const GUID *a2, __int64 a3, void *a4)
{
  _DWORD *v4; // rbx
  int v6; // ecx
  unsigned int v9; // eax
  signed __int32 v10; // eax
  unsigned int v11; // ebx
  HPOWERNOTIFY v12; // rcx
  _QWORD Recipient[3]; // [rsp+20h] [rbp-18h] BYREF
  HPOWERNOTIFY RegistrationHandle; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_DWORD *)(a1 + 56);
  RegistrationHandle = 0LL;
  *(_QWORD *)(a1 + 40) = a1 + 56;
  v6 = *(_DWORD *)a1;
  *v4 = -1;
  v9 = CrmStateMonitorStateSizeGet(v6);
  memcpy_0(a4, v4, v9);
  Recipient[1] = a1;
  Recipient[0] = CrmStateMonitorPowerSettingsCallback;
  v10 = PowerSettingRegisterNotification(a2, 2u, Recipient, &RegistrationHandle);
  v11 = v10;
  if ( v10 )
  {
    v12 = RegistrationHandle;
    if ( v10 > 0 )
    {
      v11 = (unsigned __int16)v10 | 0xC0070000;
    }
  }
  else
  {
    v12 = 0LL;
    *(_QWORD *)(a1 + 64) = RegistrationHandle;
    v11 = 0;
    RegistrationHandle = 0LL;
  }
  if ( v12 )
  {
    PowerSettingUnregisterNotification(v12);
  }
  return v11;
}
