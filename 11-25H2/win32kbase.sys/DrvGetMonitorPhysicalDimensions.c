/*
 * XREFs of DrvGetMonitorPhysicalDimensions
 * Callers:
 *     RIMGetMonitorPhysicalSize
 * Callees:
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DrvGetMonitorPhysicalDimensions(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        _DWORD *a4,
        _QWORD *a5)
{
  unsigned int v7; // edi
  __int64 v8; // rax
  struct tagGRAPHICS_DEVICE *v9; // rax
  struct tagGRAPHICS_DEVICE *v10; // rdx
  int v11; // r14d
  unsigned int i; // esi
  __int64 v13; // rbx
  int v14; // r13d
  __int64 DxgkWin32kInterface; // rax
  int v16; // r8d
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+40h] [rbp-C0h]
  unsigned int *v20; // [rsp+48h] [rbp-B8h]
  unsigned int *v21; // [rsp+50h] [rbp-B0h]
  char v22[8]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  _DWORD v25[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h]
  unsigned int v27; // [rsp+80h] [rbp-80h]
  _DWORD v28[231]; // [rsp+84h] [rbp-7Ch] BYREF

  v21 = a3;
  v20 = a2;
  v7 = 0;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( !a1 )
  {
    return 3221225473LL;
  }
  v9 = *(struct tagGRAPHICS_DEVICE **)(v8 + 1096);
  v10 = *(struct tagGRAPHICS_DEVICE **)(a1 + 2568);
  if ( !v9 || v9 != v10 )
  {
    return 3221225486LL;
  }
  v23 = 0;
  v24 = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v22, v10);
  v11 = 0;
  for ( i = 0; i < v23; ++i )
  {
    v19 = 0;
    v18 = 0LL;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v22, i, (struct tagVIDEO_MONITOR_DEVICE *)&v18);
    if ( (v18 & 2) != 0 && (v18 & 1) != 0 )
    {
      memset(v28, 0, sizeof(v28));
      v13 = *((_QWORD *)&v18 + 1);
      v14 = DWORD1(v18);
      v26 = *((_QWORD *)&v18 + 1);
      v25[0] = -7;
      v27 = DWORD1(v18);
      v25[1] = 944;
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, _QWORD, _QWORD))(DxgkWin32kInterface + 264))(
             v26,
             v27,
             v25,
             0LL,
             0LL) >= 0 )
      {
        v11 = 1;
        if ( v28[226] )
        {
          v16 = v28[227];
          if ( v28[227] )
          {
            *v20 = (v28[226] + 9) / 0xAu;
            *v21 = (v16 + 9) / 0xAu;
            if ( a4 )
            {
              *a4 = v14;
            }
            if ( a5 )
            {
              *a5 = v13;
            }
            goto LABEL_18;
          }
        }
      }
    }
  }
  v7 = -1073741810;
  if ( v11 )
  {
    v7 = -1073741823;
  }
LABEL_18:
  EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v22);
  return v7;
}
