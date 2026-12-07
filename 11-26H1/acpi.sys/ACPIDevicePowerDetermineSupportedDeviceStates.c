/*
 * XREFs of ACPIDevicePowerDetermineSupportedDeviceStates
 * Callers:
 *     ACPISystemPowerUpdateDeviceCapabilities
 * Callees:
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIDevicePowerDetermineSupportedDeviceStates(ULONG_PTR BugCheckParameter2, int *a2, int *a3)
{
  int v3; // edi
  unsigned __int8 v4; // cf
  int v8; // esi
  __int64 v9; // r14
  int i; // ebp
  __int64 v11; // r14
  int j; // ebp
  char v13; // al
  __int64 v14; // rdx
  const char *v15; // rax
  const char *v16; // r8
  __int64 v17; // rdx
  const char *v18; // rax
  const char *v19; // r8
  __int64 v20; // rdx
  const char *v21; // rax
  const char *v22; // r8
  _DWORD v24[4]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD v25[18]; // [rsp+50h] [rbp-48h] BYREF

  v3 = 0;
  qmemcpy(v24, "_PR0_PR1_PR2", 12);
  v4 = _bittest64((const signed __int64 *)(BugCheckParameter2 + 8), 0x33u);
  qmemcpy(v25, "_PS0_PS1_PS2_PS3", 16);
  *a2 = 0;
  *a3 = 0;
  if ( v4 )
  {
    v8 = 18;
LABEL_38:
    *a2 = v3;
    *a3 = v8;
    return 0LL;
  }
  v8 = 0;
  v9 = 0LL;
  for ( i = 1; i <= 4; ++i )
  {
    if ( AMLIIsNamedChildPresent(*(__int64 **)(BugCheckParameter2 + 760), v25[v9]) )
    {
      v8 |= 1 << i;
    }
    v9 = (unsigned int)(v9 + 1);
  }
  v11 = 0LL;
  for ( j = 1; j <= 3; ++j )
  {
    if ( AMLIIsNamedChildPresent(*(__int64 **)(BugCheckParameter2 + 760), v24[v11]) )
    {
      v3 |= (1 << j) | 0x10;
    }
    v11 = (unsigned int)(v11 + 1);
  }
  v13 = v3 | v8;
  if ( v3 | v8 )
  {
    if ( (v13 & 2) == 0 )
    {
      v14 = *(_QWORD *)(BugCheckParameter2 + 8);
      v15 = byte_140073290;
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(BugCheckParameter2 + 608);
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v15 = *(const char **)(BugCheckParameter2 + 616);
        }
      }
      else
      {
        v16 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x25u,
          (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
          BugCheckParameter2,
          v16,
          v15);
      }
      KeBugCheckEx(0xA5u, 0xDuLL, BugCheckParameter2, (-(__int64)(v3 != 0) & 0xFFFFFFFFFFFF0000uLL) + 810766431, 0LL);
    }
    if ( (v13 & 0x10) == 0 )
    {
      v17 = *(_QWORD *)(BugCheckParameter2 + 8);
      v18 = byte_140073290;
      if ( (v17 & 0x200000000000LL) != 0 )
      {
        v19 = *(const char **)(BugCheckParameter2 + 608);
        if ( (v17 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(BugCheckParameter2 + 616);
        }
      }
      else
      {
        v19 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x26u,
          (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
          BugCheckParameter2,
          v19,
          v18);
      }
      KeBugCheckEx(0xA5u, 0xDuLL, BugCheckParameter2, 0x3353505FuLL, 0LL);
    }
    if ( v3 && v8 && v3 != v8 )
    {
      v20 = *(_QWORD *)(BugCheckParameter2 + 8);
      v21 = byte_140073290;
      if ( (v20 & 0x200000000000LL) != 0 )
      {
        v22 = *(const char **)(BugCheckParameter2 + 608);
        if ( (v20 & 0x400000000000LL) != 0 )
        {
          v21 = *(const char **)(BugCheckParameter2 + 616);
        }
      }
      else
      {
        v22 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x27u,
          (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
          BugCheckParameter2,
          v22,
          v21);
      }
      v3 &= v8;
      v8 = v3;
    }
    goto LABEL_38;
  }
  return 0LL;
}
