/*
 * XREFs of ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x180172C4C
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1800B8DC4 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x180172EF8 (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C34C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAutoplayUIData::Initialize(CAutoplayUIData *this, char *a2)
{
  int v4; // eax
  char v5; // r11
  unsigned int v6; // ebx
  HDEVINFO DeviceInfoList; // rax
  void *v8; // rdi
  int LastError; // eax

  v4 = StringCchCopyW((char *)this + 8, 260LL, a2);
  *((_BYTE *)this + 564) = v5;
  v6 = v4;
  if ( v4 >= 0 && !v5 )
  {
    DeviceInfoList = SetupDiCreateDeviceInfoList(0LL, 0LL);
    v8 = DeviceInfoList;
    if ( DeviceInfoList == (HDEVINFO)-1LL )
      return (unsigned int)ResultFromKnownLastError();
    *((_DWORD *)this + 144) = 32;
    if ( SetupDiOpenDeviceInterfaceW(DeviceInfoList, (PCWSTR)a2, 0, (PSP_DEVICE_INTERFACE_DATA)this + 18) )
    {
      *((_DWORD *)this + 132) = 32;
      if ( SetupDiGetDeviceInterfaceDetailW(
             v8,
             (PSP_DEVICE_INTERFACE_DATA)this + 18,
             0LL,
             0,
             0LL,
             (PSP_DEVINFO_DATA)((char *)this + 528)) )
      {
        goto LABEL_11;
      }
      LastError = GetLastError();
      if ( LastError == 122 )
        goto LABEL_11;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
LABEL_11:
        SetupDiDestroyDeviceInfoList(v8);
        return v6;
      }
    }
    else
    {
      LastError = ResultFromKnownLastError();
    }
    v6 = LastError;
    goto LABEL_11;
  }
  return v6;
}
