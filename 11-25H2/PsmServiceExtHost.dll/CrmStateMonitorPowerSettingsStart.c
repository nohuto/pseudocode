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
  const void *v4; // rbx
  unsigned int v8; // eax
  signed __int32 v9; // eax
  unsigned int v10; // ebx
  HPOWERNOTIFY v11; // rcx
  _QWORD Recipient[3]; // [rsp+20h] [rbp-18h] BYREF
  HPOWERNOTIFY RegistrationHandle; // [rsp+40h] [rbp+8h] BYREF

  RegistrationHandle = 0LL;
  v4 = (const void *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = -1;
  *(_QWORD *)(a1 + 40) = a1 + 56;
  v8 = CrmStateMonitorStateSizeGet(*(_DWORD *)a1);
  memcpy_0(a4, v4, v8);
  Recipient[1] = a1;
  Recipient[0] = CrmStateMonitorPowerSettingsCallback;
  v9 = PowerSettingRegisterNotification(a2, 2u, Recipient, &RegistrationHandle);
  v10 = v9;
  if ( v9 )
  {
    v11 = RegistrationHandle;
    if ( v9 > 0 )
    {
      v10 = (unsigned __int16)v9 | 0xC0070000;
    }
  }
  else
  {
    v11 = 0LL;
    *(_QWORD *)(a1 + 64) = RegistrationHandle;
    v10 = 0;
    RegistrationHandle = 0LL;
  }
  if ( v11 )
  {
    PowerSettingUnregisterNotification(v11);
  }
  return v10;
}
