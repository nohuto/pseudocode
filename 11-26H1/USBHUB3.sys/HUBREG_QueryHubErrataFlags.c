/*
 * XREFs of HUBREG_QueryHubErrataFlags
 * Callers:
 *     HUBFDO_QueryHubErrataFlags
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgWriteAgg
 *     HUBMISC_QueryKseDeviceFlags
 *     HUBREG_OpenCreateUsbflagsDeviceKey
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_QueryHubErrataFlags(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  char v5; // r13
  const CHAR *v6; // r12
  const CHAR *v7; // r15
  const CHAR *v8; // r14
  bool v10; // zf
  _WORD *v11; // rdx
  __int64 v12; // rbx
  USHORT v13; // r9
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v21[8]; // [rsp+28h] [rbp-D8h]
  PVOID v22; // [rsp+38h] [rbp-C8h]
  int v23; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  const CHAR *v36; // [rsp+100h] [rbp+0h]
  int v37; // [rsp+108h] [rbp+8h]
  int v38; // [rsp+10Ch] [rbp+Ch]
  const CHAR *v39; // [rsp+110h] [rbp+10h]
  int v40; // [rsp+118h] [rbp+18h]
  int v41; // [rsp+11Ch] [rbp+1Ch]
  const CHAR *v42; // [rsp+120h] [rbp+20h]
  int v43; // [rsp+128h] [rbp+28h]
  int v44; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]

  v4 = 0;
  v5 = *(_BYTE *)(a1 + 200);
  v6 = (const CHAR *)a4;
  v22 = *(PVOID *)(a1 + 2536);
  v7 = (const CHAR *)a3;
  v8 = (const CHAR *)a2;
  v24 = 0LL;
  HUBREG_OpenCreateUsbflagsDeviceKey(a2, a3, a4, 0x20019u, 0LL, &v24, 0, v22);
  v10 = *(_DWORD *)(a1 + 168) == 3;
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  if ( v10 && (v11 = *(_WORD **)(a1 + 176)) != 0LL )
  {
    HUBMISC_QueryKseDeviceFlags(
      0LL,
      (__int64)v8,
      (__int64)v7,
      (__int64)v6,
      v11,
      *(_WORD **)(a1 + 184),
      *(_WORD **)(a1 + 192),
      &v30,
      &v29,
      &v28,
      &v27,
      &v26,
      &v25,
      0LL,
      *(_BYTE *)(a1 + 240) == 0,
      *(PVOID *)(a1 + 2536));
  }
  else
  {
    HUBMISC_QueryKseDeviceFlags(
      0LL,
      (__int64)v8,
      (__int64)v7,
      (__int64)v6,
      0LL,
      0LL,
      0LL,
      &v30,
      &v29,
      &v28,
      &v27,
      &v26,
      &v25,
      0LL,
      *(_BYTE *)(a1 + 240) == 0,
      *(PVOID *)(a1 + 2536));
  }
  v12 = v30 | v29 | v28 | v27 | v26 | v25;
  v23 = 0;
  if ( !v24 )
  {
    goto LABEL_14;
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
         WdfDriverGlobals,
         v24,
         &g_ResetTTOnCancel,
         4LL,
         &v23,
         0LL,
         0LL);
  if ( v4 < 0 )
  {
    if ( v4 != -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_109;
      }
      v13 = 38;
      goto LABEL_12;
    }
    v4 = 0;
LABEL_14:
    if ( (v12 & 0x100) == 0 )
    {
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  v4 = 0;
  if ( v23 )
  {
LABEL_15:
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x800u);
  }
LABEL_16:
  v23 = 0;
  if ( !v24 )
  {
    goto LABEL_24;
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
         WdfDriverGlobals,
         v24,
         L".0",
         4LL,
         &v23,
         0LL,
         0LL);
  if ( v4 < 0 )
  {
    if ( v4 != -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_109;
      }
      v13 = 39;
      goto LABEL_12;
    }
    v4 = 0;
LABEL_24:
    if ( (v12 & 0x200) == 0 )
    {
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  v4 = 0;
  if ( v23 )
  {
LABEL_25:
    _InterlockedAnd((volatile signed __int32 *)(a1 + 40), 0xFFFFF7FF);
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x1000u);
  }
LABEL_26:
  if ( (v12 & 0x800) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x2000u);
  }
  v23 = 0;
  if ( v24 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
           WdfDriverGlobals,
           v24,
           &g_DisableLpm,
           4LL,
           &v23,
           0LL,
           0LL);
    if ( v4 >= 0 )
    {
      v4 = 0;
      if ( !v23 )
      {
        goto LABEL_38;
      }
      goto LABEL_37;
    }
    if ( v4 != -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_109;
      }
      v13 = 40;
LABEL_12:
      *(_DWORD *)v21 = v4;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        2u,
        3u,
        v13,
        &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
        *(_QWORD *)v21);
      goto LABEL_109;
    }
    v4 = 0;
  }
  if ( (v12 & 0x1000) != 0 )
  {
LABEL_37:
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x8000u);
  }
LABEL_38:
  if ( (v12 & 0x2000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x10000u);
  }
  if ( (v12 & 0x8000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x80000u);
  }
  if ( (v12 & 0x40000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x100000u);
  }
  if ( (v12 & 0x100000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x200000u);
  }
  if ( (v12 & 0x400000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x800000u);
  }
  if ( (v12 & 0x2000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x1000000u);
  }
  v14 = 1;
  if ( (v12 & 0x4000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2512), 1u);
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x8000u);
  }
  if ( (v12 & 0x40000000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2512), 4u);
    _InterlockedOr((volatile signed __int32 *)(a1 + 2512), 1u);
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x8000u);
  }
  if ( !*(_BYTE *)(a1 + 240) && (v12 & 0x10000) != 0 )
  {
    *(_DWORD *)(a1 + 2512) |= 1u;
  }
  if ( (v12 & 0x10000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x2000000u);
  }
  if ( (v12 & 0x8000000000LL) != 0 && v5 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 1u);
  }
  if ( (v12 & 0x20000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x10000000u);
  }
  if ( (v12 & 0x100000000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 8u);
  }
  if ( (v12 & 0x20000000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 4u);
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x40000000u);
  if ( (v12 & 8) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 40), 0xBFFFFFFF);
  }
  if ( (v12 & 0x800000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x80000000);
  }
  if ( (v12 & 0x10000000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 2u);
  }
  if ( (v12 & 0x200000000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 0x10u);
  }
  if ( (v12 & 0x400000000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 0x40u);
  }
  if ( (v12 & 0x1000000000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 0x80u);
  }
  if ( (v12 & 0x2000000000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 0x400u);
  }
  if ( (v12 & 0x4000000000000LL) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 0x800u);
  }
  if ( *(_WORD *)(a1 + 2480) == 8457 && *(_WORD *)(a1 + 2482) == 2064 && (unsigned __int8)*(_WORD *)(a1 + 2484) < 0x89u )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x800000u);
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x800000) != 0 )
  {
    if ( (unsigned int)dword_14006C280 > 5
      && (qword_14006C290 & 0x200000000004LL) != 0
      && (qword_14006C298 & 0x200000000004LL) == qword_14006C298 )
    {
      v31 = 1LL;
      v34 = &v31;
      v15 = -1LL;
      v35 = 8LL;
      if ( v8 )
      {
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( v8[v16] );
        v17 = v16 + 1;
      }
      else
      {
        v8 = File;
        v17 = 1;
      }
      v36 = v8;
      v37 = v17;
      v38 = 0;
      if ( v7 )
      {
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( v7[v18] );
        v19 = (unsigned int)(v18 + 1);
      }
      else
      {
        v7 = File;
        v19 = 1LL;
      }
      v39 = v7;
      v40 = v19;
      v41 = 0;
      if ( v6 )
      {
        do
        {
          ++v15;
        }
        while ( v6[v15] );
        v14 = v15 + 1;
      }
      else
      {
        v6 = File;
      }
      v43 = v14;
      v45 = &v32;
      v46 = 8LL;
      v42 = v6;
      v44 = 0;
      v32 = 16779264LL;
      tlgWriteAgg(v19, byte_140067EBE, (__int64)File, 7u, &v33);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 4u, 3u, 0x29u, &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids);
    }
  }
LABEL_109:
  if ( v24 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return (unsigned int)v4;
}
