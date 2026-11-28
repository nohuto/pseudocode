/*
 * XREFs of ?SetDxpAction@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800AD92C
 * Callers:
 *     ?SetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800AD8B0 (-SetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::SetDxpAction(HSTRING *this, int a2)
{
  LSTATUS v4; // eax
  int v5; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = 0LL;
  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[28], 0LL);
    v5 = SHRegSetDWORD(hKey, StringRawBuffer, L"DXPDeviceCPLDefault", a2);
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
