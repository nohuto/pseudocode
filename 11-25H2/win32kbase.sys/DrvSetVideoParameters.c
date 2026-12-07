/*
 * XREFs of DrvSetVideoParameters
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     DrvGetDeviceFromName
 *     GreDeleteFastMutex
 *     PALLOCNOZ
 */

__int64 __fastcall DrvSetVideoParameters(PCUNICODE_STRING String1, __int64 a2, _OWORD *a3, int a4, int a5)
{
  unsigned int v9; // esi
  __int64 DeviceFromName; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _OWORD *v15; // rbx
  _OWORD *v16; // rcx
  _OWORD *v17; // rax
  __int64 v18; // r15
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // eax
  _OWORD *v22; // rax
  unsigned int v23; // [rsp+80h] [rbp+8h] BYREF

  v9 = -5;
  DeviceFromName = 0LL;
  WdLogSingleEntry2(4LL, (__int64)String1, a2);
  WdLogGlobalForLineNumber = 27359;
  if ( !String1 )
  {
    if ( a2 )
    {
      DeviceFromName = *(_QWORD *)(a2 + 2568);
    }
    if ( !DeviceFromName )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 27384;
      return v9;
    }
LABEL_8:
    if ( DeviceFromName == -4 )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 27392;
      return v9;
    }
    if ( DeviceFromName )
    {
      if ( !a3 )
      {
        return v9;
      }
      if ( a5 && (*(_DWORD *)(DeviceFromName + 160) & 0x800000) == 0 )
      {
        return 0xFFFFFFFFLL;
      }
      v23 = 0;
      v15 = PALLOCNOZ(0x2C8uLL, 1936876615LL, v12);
      if ( !v15 )
      {
        WdLogSingleEntry0(5LL);
        WdLogGlobalForLineNumber = 27413;
        return 0xFFFFFFFFLL;
      }
      v16 = v15;
      v17 = a3;
      v18 = 2LL;
      v19 = 2LL;
      do
      {
        *v16 = *v17;
        v16[1] = v17[1];
        v16[2] = v17[2];
        v16[3] = v17[3];
        v16[4] = v17[4];
        v16[5] = v17[5];
        v16[6] = v17[6];
        v16 += 8;
        *(v16 - 1) = v17[7];
        v17 += 8;
        --v19;
      }
      while ( v19 );
      *v16 = *v17;
      v16[1] = v17[1];
      v16[2] = v17[2];
      v16[3] = v17[3];
      v16[4] = v17[4];
      v16[5] = v17[5];
      *((_DWORD *)v16 + 24) = *((_DWORD *)v17 + 24);
      if ( a4 )
      {
        v20 = *((_DWORD *)v15 + 5);
        if ( v20 != 1
          && (v20 != 2
           || ((*((_DWORD *)v15 + 6) & 0x100) == 0 || *((_DWORD *)v15 + 21) != 2)
           && ((*((_DWORD *)v15 + 6) & 0x100) == 0 || *((_DWORD *)v15 + 21) != 4 || *((_DWORD *)v15 + 24))) )
        {
          GreDeleteFastMutex((char *)v15);
          return v9;
        }
      }
      v21 = GreDeviceIoControlImpl(
              *(PDEVICE_OBJECT *)(DeviceFromName + 136),
              0x230020u,
              v15,
              0x164u,
              v15,
              0x164u,
              &v23,
              0,
              1);
      if ( v21 )
      {
        v21 = -5;
      }
      v9 = v21;
      v22 = v15;
      do
      {
        *a3 = *v22;
        a3[1] = v22[1];
        a3[2] = v22[2];
        a3[3] = v22[3];
        a3[4] = v22[4];
        a3[5] = v22[5];
        a3[6] = v22[6];
        a3 += 8;
        *(a3 - 1) = v22[7];
        v22 += 8;
        --v18;
      }
      while ( v18 );
      *a3 = *v22;
      a3[1] = v22[1];
      a3[2] = v22[2];
      a3[3] = v22[3];
      a3[4] = v22[4];
      a3[5] = v22[5];
      *((_DWORD *)a3 + 24) = *((_DWORD *)v22 + 24);
      GreDeleteFastMutex((char *)v15);
    }
    WdLogSingleEntry1(5LL, (int)v9);
    WdLogGlobalForLineNumber = 27482;
    return v9;
  }
  DeviceFromName = DrvGetDeviceFromName(String1, v11, v12, v13);
  if ( DeviceFromName )
  {
    goto LABEL_8;
  }
  WdLogSingleEntry0(5LL);
  WdLogGlobalForLineNumber = 27368;
  return v9;
}
