/*
 * XREFs of Interrupter_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     Interrupter_CmResList_GetInterrupterCountAndType
 *     Interrupter_CreateInterrupter
 *     Interrupter_PopulateInterrupterLookupTable
 *     Interrupter_PrepareInterrupter
 *     Interrupter_SetSecondaryInterrupterCount
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_Dd
 */

__int64 __fastcall Interrupter_PrepareHardware(PHYSICAL_ADDRESS *a1, __int64 a2, __int64 a3)
{
  __int64 QuadPart; // rsi
  PHYSICAL_ADDRESS *v4; // r14
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  USHORT v9; // r9
  unsigned int v10; // ecx
  unsigned int LowPart; // edx
  int v12; // ebx
  int v13; // r12d
  bool v14; // cc
  int v15; // r15d
  unsigned int v16; // ecx
  PVOID Pool2; // rax
  __int64 v18; // rdx
  unsigned __int8 v19; // r8
  USHORT v20; // r9
  PHYSICAL_ADDRESS v21; // rax
  PHYSICAL_ADDRESS *v22; // rcx
  __int64 v23; // rbp
  unsigned int i; // r14d
  _BYTE *v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r15
  USHORT v30; // r9
  __int64 v31; // r14
  char v33[8]; // [rsp+28h] [rbp-50h]
  char v34[8]; // [rsp+30h] [rbp-48h]
  unsigned int v35; // [rsp+80h] [rbp+8h] BYREF
  __int64 v36; // [rsp+88h] [rbp+10h]
  __int64 v37; // [rsp+98h] [rbp+20h] BYREF

  v36 = a2;
  QuadPart = a1[1].QuadPart;
  v4 = a1 + 2;
  v37 = 0LL;
  v35 = 0;
  Interrupter_CmResList_GetInterrupterCountAndType((__int64)a1, a2, &v35, (int *)&a1[2]);
  v7 = v35;
  if ( !v35 )
  {
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v8;
    }
    v9 = 17;
LABEL_4:
    WPP_RECORDER_SF_(*(PVOID *)(QuadPart + 72), 2u, 9u, v9, (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
    return v8;
  }
  if ( *(_DWORD *)(QuadPart + 1204) == 1 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(QuadPart + 88) + 84LL);
    if ( (v10 & 0x7FE00) == 0 )
    {
      v8 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v8;
      }
      v9 = 18;
      goto LABEL_4;
    }
    if ( (*(_DWORD *)(QuadPart + 736) & 0x1000LL) != 0 )
    {
      v8 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v8;
      }
      v9 = 19;
      goto LABEL_4;
    }
    LowPart = a1[8].LowPart;
    if ( LowPart == -1 )
    {
      if ( g_ReservedMessageForOffloadMode == -1 )
      {
        g_ReservedMessageForOffloadMode = ((*(_DWORD *)(*(_QWORD *)(QuadPart + 88) + 84LL) >> 8) & 0x7FF) - 1;
      }
    }
    else
    {
      v16 = (v10 >> 8) & 0x7FF;
      if ( LowPart >= v16 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(QuadPart + 72),
            2u,
            9u,
            0x14u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            a1[8].LowPart,
            v16);
        }
        *(_DWORD *)(QuadPart + 1204) = 0;
        return (unsigned int)-1073741823;
      }
    }
    if ( g_ReservedMessageForOffloadMode >= ((*(_DWORD *)(*(_QWORD *)(QuadPart + 88) + 84LL) >> 8) & 0x7FFu) )
    {
      g_ReservedMessageForOffloadMode = ((*(_DWORD *)(*(_QWORD *)(QuadPart + 88) + 84LL) >> 8) & 0x7FF) - 1;
    }
    v12 = g_ReservedMessageForOffloadMode;
    v13 = 1;
    v14 = v35 <= g_ReservedMessageForOffloadMode;
    a1[8].LowPart = g_ReservedMessageForOffloadMode;
    v15 = 2;
    if ( !v14 )
    {
      v12 = v7;
    }
  }
  else
  {
    v13 = 0;
    v12 = v35 - 1;
    v15 = 1;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v12 + 8), 'ICHX');
  a1[4].QuadPart = (__int64)Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v8;
    }
    v9 = 21;
    goto LABEL_4;
  }
  v18 = a1[5].QuadPart;
  v19 = v4->LowPart != 0;
  a1[11].HighPart = v12 + 1;
  v8 = Interrupter_PrepareInterrupter(a1, v18, v19);
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v8;
    }
    v20 = 22;
    goto LABEL_66;
  }
  v21 = a1[5];
  v22 = (PHYSICAL_ADDRESS *)a1[4].QuadPart;
  a1[3].LowPart = v15;
  *v22 = v21;
  if ( (*(_DWORD *)(QuadPart + 736) & 0x1000LL) != 0 )
  {
    Interrupter_SetSecondaryInterrupterCount((__int64)a1, 0);
  }
  if ( a1[2].HighPart && v7 > 1 && v4->LowPart == 2 )
  {
    LODWORD(v23) = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2432))(
                  WdfDriverGlobals,
                  a3) )
      {
        a1[3].LowPart += a1[2].HighPart;
        break;
      }
      v25 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
                       WdfDriverGlobals,
                       a3,
                       i);
      if ( *v25 == 2 && (v25[2] & 3) == 3 )
      {
        if ( (_DWORD)v23 )
        {
          if ( (_DWORD)v23 == a1[8].LowPart )
          {
            Debug_FreAssertMsg(
              "Message number reserved for software offload mode is visible to Windows",
              0LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\interrupter.c",
              534LL);
          }
          else
          {
            v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
                    WdfDriverGlobals,
                    a3,
                    i);
            v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
                    WdfDriverGlobals,
                    v36,
                    i);
            v8 = Interrupter_CreateInterrupter(a1->QuadPart, QuadPart, v23, v27, v26, &v37, 0LL);
            if ( (v8 & 0x80000000) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                return v8;
              }
              v30 = 23;
LABEL_53:
              *(_DWORD *)v34 = v8;
              *(_DWORD *)v33 = v23;
              WPP_RECORDER_SF_Dd(
                *(PVOID *)(QuadPart + 72),
                v28,
                9u,
                v30,
                (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
                *(_QWORD *)v33,
                *(_QWORD *)v34);
              return v8;
            }
            v29 = v37;
            v8 = Interrupter_PrepareInterrupter(a1, v37, 1u);
            if ( (v8 & 0x80000000) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                return v8;
              }
              v30 = 24;
              goto LABEL_53;
            }
            *(_QWORD *)(a1[4].QuadPart + 8LL * (unsigned int)v23) = v29;
          }
          LODWORD(v23) = v23 + 1;
        }
        else
        {
          LODWORD(v23) = 1;
        }
      }
    }
  }
  if ( v13 != 1 )
  {
LABEL_63:
    v8 = Interrupter_PopulateInterrupterLookupTable((__int64)a1);
    if ( (v8 & 0x80000000) == 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v8;
    }
    v20 = 27;
LABEL_66:
    *(_DWORD *)v33 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(QuadPart + 72),
      2u,
      9u,
      v20,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
      *(_QWORD *)v33);
    return v8;
  }
  v23 = a1[8].LowPart;
  v8 = Interrupter_CreateInterrupter(a1->QuadPart, QuadPart, a1[8].LowPart, 0LL, 0LL, &v37, 0LL);
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = 25;
      goto LABEL_53;
    }
    return v8;
  }
  v31 = v37;
  v8 = Interrupter_PrepareInterrupter(a1, v37, 1u);
  if ( (v8 & 0x80000000) == 0 )
  {
    *(_QWORD *)(a1[4].QuadPart + 8 * v23) = v31;
    a1[9].QuadPart = v31;
    goto LABEL_63;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v30 = 26;
    goto LABEL_53;
  }
  return v8;
}
