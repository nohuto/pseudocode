/*
 * XREFs of ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     DrvEnumDisplaySettings
 * Callees:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memset
 *     PALLOCMEM
 */

__int64 __fastcall DrvGetPreferredMode(struct _devicemodeW *a1, struct tagGRAPHICS_DEVICE *a2, __int64 a3)
{
  struct _devicemodeW *v4; // r15
  unsigned int v5; // r13d
  int v6; // edi
  unsigned int v7; // r12d
  __int64 v8; // r14
  unsigned int i; // r15d
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  int DeviceInfoInternal; // edi
  int v15; // eax
  __int64 DxgkWin32kInterface; // rax
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v20; // [rsp+20h] [rbp-918h]
  __int128 v21; // [rsp+28h] [rbp-910h] BYREF
  int v22; // [rsp+38h] [rbp-900h]
  _BYTE v23[8]; // [rsp+40h] [rbp-8F8h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-8F0h]
  PVOID P; // [rsp+50h] [rbp-8E8h]
  struct tagGRAPHICS_DEVICE *v26; // [rsp+58h] [rbp-8E0h]
  struct _devicemodeW *v27; // [rsp+60h] [rbp-8D8h]
  _OWORD v28[5]; // [rsp+70h] [rbp-8C8h] BYREF
  _BYTE v29[944]; // [rsp+C0h] [rbp-878h] BYREF
  _OWORD v30[14]; // [rsp+470h] [rbp-4C8h] BYREF
  _BYTE v31[32]; // [rsp+550h] [rbp-3E8h] BYREF
  __int128 v32; // [rsp+570h] [rbp-3C8h]
  __m128i v33; // [rsp+580h] [rbp-3B8h]
  __int128 v34; // [rsp+590h] [rbp-3A8h]
  __int64 v35; // [rsp+8E4h] [rbp-54h]

  v26 = a2;
  v4 = a1;
  v27 = a1;
  if ( (*((_DWORD *)a2 + 40) & 0x800000) == 0 )
  {
    return 3221225711LL;
  }
  v5 = 0x7FFF;
  v6 = 0x7FFF;
  v20 = 0x7FFF;
  v7 = 0x7FFF;
  v8 = PALLOCMEM(0x100DBuLL, 1986356295LL, a3);
  if ( !v8 )
  {
    return 3221225495LL;
  }
  v24 = 0;
  P = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v23, a2);
  if ( !v24 )
  {
    goto LABEL_17;
  }
  for ( i = 0; i < v24; ++i )
  {
    v21 = 0LL;
    v22 = 0;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v23, i, (struct tagVIDEO_MONITOR_DEVICE *)&v21);
    if ( (v21 & 3) != 3 )
    {
      continue;
    }
    memset(v29, 0, sizeof(v29));
    v10 = v31;
    v11 = v29;
    v12 = 7LL;
    do
    {
      *v10 = *v11;
      v10[1] = v11[1];
      v10[2] = v11[2];
      v10[3] = v11[3];
      v10[4] = v11[4];
      v10[5] = v11[5];
      v10[6] = v11[6];
      v10 += 8;
      *(v10 - 1) = v11[7];
      v11 += 8;
      --v12;
    }
    while ( v12 );
    *v10 = *v11;
    v10[1] = v11[1];
    v10[2] = v11[2];
    *(_DWORD *)v31 = -7;
    *(_DWORD *)&v31[4] = 944;
    v13 = *((_QWORD *)&v21 + 1);
    *(_QWORD *)&v31[8] = *((_QWORD *)&v21 + 1);
    *(_DWORD *)&v31[16] = DWORD1(v21);
    DeviceInfoInternal = DrvDisplayConfigGetDeviceInfoInternal((struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)v31, 0);
    memset(v30, 0, 0xD8uLL);
    *(_QWORD *)&v30[1] = *((_QWORD *)v26 + 30);
    DWORD2(v30[1]) = *((_DWORD *)v26 + 62);
    HIDWORD(v30[1]) = DWORD1(v21);
    if ( DeviceInfoInternal < 0 )
    {
      memset(v28, 0, sizeof(v28));
      *(_OWORD *)&v31[16] = v28[1];
      v32 = v28[2];
      v33 = (__m128i)v28[3];
      v34 = v28[4];
      *(_DWORD *)v31 = 3;
      *(_DWORD *)&v31[4] = 80;
      *(_QWORD *)&v31[8] = v13;
      *(_DWORD *)&v31[16] = DWORD1(v21);
      if ( (int)DrvDisplayConfigGetDeviceInfoInternal((struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)v31, 0) < 0 )
      {
        goto LABEL_24;
      }
      v30[2] = v32;
      v30[3] = v33;
      v30[4] = v34;
      *(_QWORD *)((char *)&v30[12] + 4) = v33.m128i_i64[0];
      *((_QWORD *)&v30[5] + 1) = __PAIR64__(
                                   _mm_cvtsi128_si32(_mm_srli_si128(v33, 12)),
                                   _mm_cvtsi128_si32(_mm_srli_si128(v33, 8)));
      HIDWORD(v30[7]) = *(_DWORD *)&v31[20];
      v15 = *(_DWORD *)&v31[24];
    }
    else
    {
      *((_QWORD *)&v30[3] + 1) = v35;
      v15 = HIDWORD(v35);
      *(_QWORD *)&v30[3] = 0xFFFFFFFEFFFFFFFEuLL;
      *(_QWORD *)((char *)&v30[12] + 4) = 0xFFFFFFFEFFFFFFFEuLL;
      HIDWORD(v30[4]) = 1;
      *((_QWORD *)&v30[5] + 1) = v35;
      HIDWORD(v30[7]) = v35;
    }
    LODWORD(v30[8]) = v15;
    DWORD1(v30[13]) = 1;
    *(_QWORD *)&v30[0] = 0x700001030387LL;
    LODWORD(v30[7]) = 1;
    DWORD2(v30[6]) = 1;
    LODWORD(v30[6]) = 21;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
    if ( (*(int (__fastcall **)(_OWORD *, __int64))(DxgkWin32kInterface + 688))(v30, v8) >= 0 )
    {
      v17 = *(_DWORD *)(v8 + 184);
      if ( v17 >= v7 )
      {
        v17 = v7;
      }
      v7 = v17;
      if ( *(_DWORD *)(v8 + 172) <= v5 )
      {
        v5 = *(_DWORD *)(v8 + 172);
        v6 = *(_DWORD *)(v8 + 176);
        v20 = v6;
        continue;
      }
    }
LABEL_24:
    v6 = v20;
  }
  v4 = v27;
LABEL_17:
  GreDeleteFastMutex((char *)v8);
  v18 = -1073741583;
  if ( v5 != 0x7FFF )
  {
    v18 = 0;
  }
  v4->dmDisplayFrequency = v7;
  v4->dmPelsWidth = v5;
  v4->dmPelsHeight = v6;
  v4->dmFields = 5767168;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v18;
}
