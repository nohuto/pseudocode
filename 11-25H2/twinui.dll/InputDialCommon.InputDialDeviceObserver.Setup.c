/*
 * XREFs of ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     __security_check_cookie
 */

__int64 __fastcall InputDialCommon::InputDialDeviceObserver::Setup(InputDialCommon::InputDialDeviceObserver *this)
{
  unsigned int ObjectQuery; // ebx
  __int64 v3; // [rsp+20h] [rbp-E0h]
  int v4; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v5[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v6; // [rsp+6Ch] [rbp-94h]
  __int128 v7; // [rsp+7Ch] [rbp-84h]
  __int64 v8; // [rsp+8Ch] [rbp-74h]
  int v9; // [rsp+94h] [rbp-6Ch]
  int v10; // [rsp+98h] [rbp-68h]
  DEVPROPKEY v11; // [rsp+A0h] [rbp-60h]
  int v12; // [rsp+B4h] [rbp-4Ch]
  __int64 v13; // [rsp+B8h] [rbp-48h]
  int v14; // [rsp+C0h] [rbp-40h]
  int v15; // [rsp+C4h] [rbp-3Ch]
  const wchar_t *v16; // [rsp+C8h] [rbp-38h]
  int v17; // [rsp+D0h] [rbp-30h]
  __int128 v18; // [rsp+D8h] [rbp-28h]
  int v19; // [rsp+E8h] [rbp-18h]
  int v20; // [rsp+ECh] [rbp-14h]
  __int64 v21; // [rsp+F0h] [rbp-10h]
  int v22; // [rsp+F8h] [rbp-8h]
  int v23; // [rsp+FCh] [rbp-4h]
  int *v24; // [rsp+100h] [rbp+0h]
  int v25; // [rsp+108h] [rbp+8h]
  int v26; // [rsp+110h] [rbp+10h]
  __int128 v27; // [rsp+114h] [rbp+14h]
  __int128 v28; // [rsp+124h] [rbp+24h]
  __int64 v29; // [rsp+134h] [rbp+34h]
  int v30; // [rsp+13Ch] [rbp+3Ch]

  ObjectQuery = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    v8 = 0LL;
    v9 = 0;
    v11 = DEVPKEY_Device_HardwareIds;
    v16 = L"HID_DEVICE_UP:0001_U:000E";
    v19 = 1;
    v6 = 0LL;
    v24 = &v4;
    v7 = 0LL;
    v29 = 0LL;
    v30 = 0;
    LODWORD(v3) = 4;
    v18 = DEVPKEY_InteractiveControl_DeviceType;
    v23 = 4;
    v4 = 1;
    v5[0] = 0x100000;
    v5[2] = 0;
    v10 = 4096;
    v12 = 0;
    v13 = 0LL;
    v14 = 18;
    v15 = 52;
    v17 = 2;
    v20 = 0;
    v21 = 0LL;
    v22 = 7;
    v25 = 0x200000;
    v26 = 0;
    v27 = 0LL;
    v28 = 0LL;
    ObjectQuery = DevCreateObjectQuery(
                    3LL,
                    1LL,
                    0LL,
                    0LL,
                    v3,
                    (__int64)v5,
                    (__int64)InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback,
                    (__int64)this,
                    (__int64)this + 8);
  }
  InputDial::InputDialTraceProvider::Info(
    "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
    "na",
    388,
    "InputDialDeviceObserver::Setup: hr=0x%08x",
    ObjectQuery);
  return ObjectQuery;
}
