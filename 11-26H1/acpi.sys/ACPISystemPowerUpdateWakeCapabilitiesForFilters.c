/*
 * XREFs of ACPISystemPowerUpdateWakeCapabilitiesForFilters
 * Callers:
 *     ACPISystemPowerUpdateWakeCapabilities
 * Callees:
 *     AcpiGetIdleWakeInfo
 *     ACPISystemPowerDetermineSupportedDeviceWakeState
 *     ACPISystemPowerGetDeviceWake
 */

__int64 __fastcall ACPISystemPowerUpdateWakeCapabilitiesForFilters(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        int *a5,
        _DWORD *a6,
        signed int *a7,
        signed int *a8)
{
  int *v8; // r14
  int v9; // eax
  int v10; // edx
  signed int v12; // edi
  __int64 v13; // rbx
  char v14; // r13
  int DeviceWake; // eax
  int v16; // eax
  signed int v17; // ecx
  int v18; // eax
  signed int v20; // ecx
  int v21; // eax
  int v22; // r12d
  KIRQL v23; // r9
  int IdleWakeInfo; // eax
  bool v25; // zf
  int v26; // esi
  unsigned int v27; // ecx
  int v28; // eax
  int v29; // eax
  __m128i si128; // [rsp+20h] [rbp-20h]
  int v31; // [rsp+30h] [rbp-10h]
  int v32; // [rsp+34h] [rbp-Ch]
  __int64 v33; // [rsp+88h] [rbp+48h] BYREF
  __int64 v34; // [rsp+98h] [rbp+58h]

  v34 = a4;
  v33 = a2;
  v8 = a5;
  v9 = 0;
  v10 = a3[1];
  v12 = a3[12];
  LODWORD(v33) = 0;
  *a5 = 0;
  if ( (v10 & 0x400) != 0 )
  {
    v9 = 2;
    *v8 = 2;
  }
  if ( (v10 & 0x800) != 0 )
  {
    v9 |= 4u;
    *v8 = v9;
  }
  if ( (v10 & 0x1000) != 0 )
  {
    v9 |= 8u;
    *v8 = v9;
  }
  if ( (v10 & 0x2000) != 0 )
  {
    *v8 = v9 | 0x10;
  }
  if ( v12 && (v13 = (unsigned int)a3[11], (_DWORD)v13) )
  {
    v14 = 0;
  }
  else
  {
    v12 = 0;
    v14 = 1;
    v13 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x10000) != 0 )
  {
    KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
    v22 = *(_DWORD *)(a1 + 536);
    LODWORD(a5) = ACPISystemPowerDetermineSupportedDeviceWakeState(a1);
    KeReleaseSpinLock(&AcpiPowerLock, v23);
    if ( v22 < (int)v13 || v14 )
    {
      v13 = (unsigned int)v22;
    }
    if ( !(_DWORD)v13 )
    {
      if ( (*(_QWORD *)(a1 + 1008) & 0x400000000LL) != 0 )
      {
        if ( (AcpiSupportedSystemStates & 0x20) != 0 )
        {
          v13 = 5LL;
        }
        else
        {
          v13 = (AcpiSupportedSystemStates & 0x10) != 0 ? 4 : 1;
        }
      }
      else if ( (*(_QWORD *)(a1 + 1008) & 0x100000000LL) != 0 )
      {
        v13 = 1LL;
      }
    }
    if ( (_DWORD)a5 )
    {
      v12 = (int)a5;
    }
    IdleWakeInfo = AcpiGetIdleWakeInfo(a1, v22, &v33);
    if ( IdleWakeInfo == -1073741275 )
    {
      IdleWakeInfo = AcpiGetIdleWakeInfo(a1, v13, &v33);
      if ( IdleWakeInfo == -1073741275 )
      {
        IdleWakeInfo = ACPISystemPowerGetDeviceWake((__int64 *)a1, &v33);
      }
    }
    if ( IdleWakeInfo >= 0
      && ((si128 = _mm_load_si128((const __m128i *)&_xmm), v31 = 4, v32 = 4, (unsigned int)v33 <= 5)
        ? (v27 = si128.m128i_u32[(int)v33])
        : (v27 = 0),
          v28 = *v8,
          _bittest(&v28, v27)) )
    {
      v12 = v27;
    }
    else if ( !(_DWORD)a5 )
    {
      if ( (unsigned int)v13 > 6 )
      {
        v13 = 0LL;
      }
      v12 = *(_DWORD *)(v34 + 4 * v13);
      if ( !v12 )
      {
        v12 = 4;
      }
    }
    if ( v14 )
    {
LABEL_45:
      v25 = v12 == 5;
    }
    else
    {
      v25 = v12 == 5;
      if ( v12 < 5 )
      {
        while ( 1 )
        {
          v29 = *v8;
          if ( _bittest(&v29, v12) )
          {
            break;
          }
          if ( ++v12 >= 5 )
          {
            goto LABEL_45;
          }
        }
LABEL_74:
        if ( v12 )
        {
          v26 = 1 << v12;
          goto LABEL_48;
        }
LABEL_47:
        v12 = 0;
        LODWORD(v13) = 0;
        v26 = 0;
LABEL_48:
        *v8 = v26;
        goto LABEL_24;
      }
    }
    if ( v25 )
    {
      goto LABEL_47;
    }
    goto LABEL_74;
  }
  DeviceWake = AcpiGetIdleWakeInfo(a1, v13, &v33);
  if ( DeviceWake == -1073741275 )
  {
    DeviceWake = ACPISystemPowerGetDeviceWake((__int64 *)a1, &v33);
  }
  if ( DeviceWake >= 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v31 = 4;
    v32 = 4;
    if ( (unsigned int)v33 <= 5 )
    {
      v20 = si128.m128i_i32[(int)v33];
    }
    else
    {
      v20 = 0;
    }
    while ( 1 )
    {
      if ( v20 <= 0 )
      {
        goto LABEL_16;
      }
      v21 = *v8;
      if ( _bittest(&v21, v20) )
      {
        break;
      }
      --v20;
    }
    v12 = v20;
  }
LABEL_16:
  while ( (int)v13 > 0 )
  {
    v16 = AcpiSupportedSystemStates;
    if ( _bittest(&v16, v13) )
    {
      v17 = *(_DWORD *)(v34 + 4LL * (int)v13);
      if ( v17 )
      {
        if ( v17 <= v12 )
        {
          goto LABEL_24;
        }
        v18 = *v8;
        if ( _bittest(&v18, v17) )
        {
          v12 = *(_DWORD *)(v34 + 4LL * (int)v13);
          goto LABEL_24;
        }
      }
    }
    LODWORD(v13) = v13 - 1;
  }
  if ( !(_DWORD)v13 )
  {
    v12 = 0;
    *v8 = 0;
  }
LABEL_24:
  if ( a6 )
  {
    *a6 = v13;
  }
  if ( a7 )
  {
    *a7 = v12;
  }
  if ( a8 )
  {
    *a8 = v12;
  }
  return 0LL;
}
