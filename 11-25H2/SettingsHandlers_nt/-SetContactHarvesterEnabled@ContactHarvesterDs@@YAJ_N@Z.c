/*
 * XREFs of ?SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z @ 0x180130724
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x180130878 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     ?CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z @ 0x1802AFD4C (-CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z.c)
 */

__int64 __fastcall ContactHarvesterDs::SetContactHarvesterEnabled(
        ContactHarvesterDs *this,
        HKEY *a2,
        __int64 a3,
        bool *a4)
{
  int v4; // edi
  signed int v5; // ebx
  LSTATUS v6; // eax
  int Data; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v4 = (unsigned __int8)this;
  LOBYTE(Data) = 0;
  v5 = ContactHarvesterDs::CreateContactHarvesterEnabledRegKey(&hKey, a2, (bool)&Data, a4);
  if ( v5 >= 0 )
  {
    Data = v4;
    v6 = RegSetValueExW(hKey, L"HarvestContacts", 0, 4u, (const BYTE *)&Data, 4u);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
