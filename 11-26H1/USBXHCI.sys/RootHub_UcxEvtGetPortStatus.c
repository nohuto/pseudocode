/*
 * XREFs of RootHub_UcxEvtGetPortStatus
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_SetControllerGone
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_UcxEvtGetPortStatus(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r13
  __int16 v6; // ax
  __int64 v7; // r15
  __int64 v8; // rbx
  int v9; // r9d
  int v10; // ecx
  char v11; // di
  unsigned int v12; // eax
  int v13; // ebp
  __int64 v14; // rsi
  unsigned int Ulong; // eax
  unsigned int v16; // r15d
  __int64 v17; // r13
  char v18; // dl
  unsigned int v19; // edi
  int v20; // eax
  unsigned __int16 *v22; // rsi
  __int16 v23; // cx
  unsigned __int16 v24; // dx
  __int16 v25; // ax
  __int16 v26; // cx
  unsigned __int16 v27; // dx
  int v28; // eax
  __int16 v29; // cx
  __int16 v30; // r8
  __int16 v31; // r8
  __int16 v32; // ax
  unsigned __int16 v33; // cx
  __int64 v34; // rdx
  __int16 v35; // cx
  __int16 v36; // ax
  __int16 v37; // cx
  __int16 v38; // dx
  __int16 v39; // cx
  __int16 v40; // ax
  unsigned __int16 v41; // dx
  __int16 v42; // cx
  __int16 v43; // ax
  __int16 v44; // cx
  __int16 v45; // ax
  __int16 v46; // cx
  unsigned __int16 v47; // ax
  unsigned int v48; // eax
  int v49; // r15d
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  unsigned __int16 v53; // cx
  int MessageGuid; // [rsp+20h] [rbp-C8h]
  char v55[8]; // [rsp+28h] [rbp-C0h]
  __int64 v56; // [rsp+30h] [rbp-B8h]
  __int64 v57; // [rsp+70h] [rbp-78h]
  __int64 v58; // [rsp+78h] [rbp-70h]
  __int128 v59; // [rsp+80h] [rbp-68h] BYREF
  __int128 v60; // [rsp+90h] [rbp-58h]
  __int64 v61; // [rsp+A0h] [rbp-48h]

  v61 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 88);
  v58 = v5;
  if ( *(_BYTE *)(v4 + 1161) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v50,
        v51,
        v52,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        1,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v59 = 0LL;
  v61 = 0LL;
  v60 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v59) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_5;
    }
    v6 = -1;
  }
  else
  {
    v6 = 40;
  }
  LOWORD(v59) = v6;
LABEL_5:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v59);
  v7 = *(_QWORD *)(v3 + 8);
  v8 = *((_QWORD *)&v59 + 1);
  if ( !*(_BYTE *)(*(_QWORD *)(v7 + 88) + 16LL) || *(_BYTE *)(v7 + 797) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v56) = *(unsigned __int8 *)(v7 + 797);
      *(_DWORD *)v55 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 88) + 16LL);
      WPP_RECORDER_SF_DD(
        *(PVOID *)(v7 + 72),
        2u,
        4u,
        0x115u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)v55,
        v56);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          2u,
          0xBu,
          0x6Du,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
      }
    }
    goto LABEL_100;
  }
  v9 = *(unsigned __int16 *)(*((_QWORD *)&v59 + 1) + 130LL);
  v10 = 8;
  v11 = *(_BYTE *)(*((_QWORD *)&v59 + 1) + 128LL);
  if ( v9 != 2 )
  {
    v10 = 4;
  }
  if ( v11 != -93
    || *(_BYTE *)(*((_QWORD *)&v59 + 1) + 129LL)
    || (v9 & 0xFFFD) != 0
    || (v12 = *(unsigned __int16 *)(*((_QWORD *)&v59 + 1) + 132LL), !(_WORD)v12)
    || (v13 = *(unsigned __int16 *)(*((_QWORD *)&v59 + 1) + 132LL), v12 > *(_DWORD *)(v3 + 16))
    || *(unsigned __int16 *)(*((_QWORD *)&v59 + 1) + 134LL) != v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(v7 + 72),
        *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 133LL),
        *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 132LL),
        0x6Eu,
        MessageGuid,
        v11,
        *(_BYTE *)(*((_QWORD *)&v59 + 1) + 129LL),
        v9,
        SBYTE1(v9));
      v20 = -1073741820;
      v19 = -1073741823;
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  v14 = 16LL * (v12 - 1);
  Ulong = XilRegister_ReadUlong(v5, (unsigned int *)(v14 + *(_QWORD *)(v3 + 40)));
  v16 = Ulong;
  v17 = 120LL * (unsigned int)(v13 - 1);
  v18 = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v17 + 13);
  if ( v18 != 2 )
  {
    if ( v18 != 3 )
    {
      goto LABEL_17;
    }
    if ( Ulong != -1 )
    {
      v19 = 0;
      v57 = *(_QWORD *)(v8 + 40);
      *(_DWORD *)v57 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v56) = Ulong;
        *(_DWORD *)v55 = v13;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x76u,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v55,
          v56);
      }
      if ( RootHub_HideInvalidDebugPortStatusAndChange(v3, v13) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v55 = v13;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x77u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v55);
        }
        v53 = *(_WORD *)v57 & 0xFC04 | 0x2A0;
        *(_WORD *)(v57 + 2) &= 0xFF06u;
        *(_WORD *)v57 = v53;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v56) = *(unsigned __int16 *)(v57 + 2);
          *(_DWORD *)v55 = v53;
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x78u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v55,
            v56);
        }
      }
      else
      {
        v35 = *(_WORD *)v57 ^ ((unsigned __int8)*(_WORD *)v57 ^ (unsigned __int8)v16) & 1;
        v36 = v35 ^ ((unsigned __int8)v35 ^ (unsigned __int8)(2 * (v16 >> 1))) & 2;
        v37 = v36 ^ ((unsigned __int8)v36 ^ v16 & 0xF8) & 8;
        v38 = v37 ^ ((unsigned __int8)v37 ^ v16 & 0xF0) & 0x10;
        v39 = v38 ^ (v38 ^ (32 * (v16 >> 5))) & 0x1E0;
        *(_WORD *)v57 = v39;
        if ( ((v16 >> 5) & 0xF) == 0xF )
        {
          v39 = v39 & 0xFE1F | 0x100;
          *(_WORD *)v57 = v39;
        }
        if ( (v16 & 0x1000000) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x79u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
          }
          v39 = *(_WORD *)v57 & 0xFE1F | 0x140;
        }
        v40 = *(_WORD *)(v57 + 2);
        v41 = v39 ^ (v39 ^ v16 & 0xFE00) & 0x200;
        *(_WORD *)v57 = v41;
        v42 = v40 ^ ((unsigned __int8)v40 ^ (unsigned __int8)(v16 >> 17)) & 1;
        v43 = v42 ^ ((unsigned __int8)v42 ^ (unsigned __int8)(8 * (v16 >> 20))) & 8;
        v44 = v43 ^ ((unsigned __int8)v43 ^ (unsigned __int8)(16 * (v16 >> 21))) & 0x10;
        v45 = v44 ^ ((unsigned __int8)v44 ^ (unsigned __int8)(32 * (v16 >> 19))) & 0x20;
        v46 = v45 ^ ((unsigned __int8)v45 ^ (unsigned __int8)((unsigned __int8)(v16 >> 22) << 6)) & 0x40;
        v47 = v46 ^ (v46 ^ (v16 >> 23 << 7)) & 0x80;
        *(_WORD *)(v57 + 2) = v47;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v56) = v47;
          *(_DWORD *)v55 = v41;
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x7Au,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v55,
            v56);
        }
        if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + v17 + 108) && (v16 & 0x1E0) == 0xC0 && (v16 & 0x400000) != 0 )
        {
          *(_WORD *)(v57 + 2) |= 0x80u;
        }
        if ( *(_WORD *)(v8 + 130) == 2 )
        {
          v48 = XilRegister_ReadUlong(v58, (unsigned int *)(*(_QWORD *)(v3 + 40) + (v14 | 8)));
          *(_DWORD *)(v57 + 4) = 0;
          if ( *(_WORD *)(*(_QWORD *)(v3 + 48) + v17 + 54) || (v16 & 0x3C00) != 0x400 )
          {
            v49 = (v16 >> 10) & 0xF | (v16 >> 6) & 0xF0;
          }
          else
          {
            v49 = 68;
          }
          *(_DWORD *)(v57 + 4) = v49 | (v48 >> 8) & 0xFF00;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v55 = v49 | (v48 >> 8) & 0xFF00;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x7Bu,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v55);
          }
        }
      }
      goto LABEL_41;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x75u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    Controller_SetControllerGone(*(__int64 **)(v3 + 8), 1, 8u);
LABEL_100:
    v19 = -1073741810;
    v20 = -1073713152;
    goto LABEL_20;
  }
  if ( *(_WORD *)(v8 + 130) )
  {
LABEL_17:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(v8 + 134),
        *(unsigned __int8 *)(v8 + 133),
        0x7Cu,
        MessageGuid,
        *(_BYTE *)(v8 + 128),
        *(_BYTE *)(v8 + 129),
        *(_BYTE *)(v8 + 130),
        *(_BYTE *)(v8 + 131));
    }
LABEL_19:
    v19 = -1073741823;
    v20 = -1073741820;
    goto LABEL_20;
  }
  if ( Ulong == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x6Fu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    Controller_SetControllerGone(*(__int64 **)(v3 + 8), 1, 7u);
    goto LABEL_100;
  }
  v22 = *(unsigned __int16 **)(v8 + 40);
  v19 = 0;
  *(_DWORD *)v22 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v56) = Ulong;
    *(_DWORD *)v55 = v13;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0x70u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      *(_QWORD *)v55,
      v56);
  }
  v23 = *v22 ^ ((unsigned __int8)*v22 ^ (unsigned __int8)v16) & 1;
  v24 = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(2 * (v16 >> 1))) & 2;
  switch ( (v16 >> 5) & 0xF )
  {
    case 2u:
      v24 |= 0x20u;
      break;
    case 3u:
LABEL_69:
      v24 |= 4u;
      break;
    case 0xBu:
      v24 |= 0x800u;
      *v22 = v24;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v55 = v13;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          2u,
          0xBu,
          0x71u,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v55);
        v24 = *v22;
      }
      break;
    case 0xFu:
      goto LABEL_69;
    default:
      break;
  }
  v25 = v24 ^ ((unsigned __int8)v24 ^ v16 & 0xF8) & 8;
  v26 = v25 ^ ((unsigned __int8)v25 ^ v16 & 0xF0) & 0x10;
  v27 = v26 ^ (v26 ^ ((unsigned __int16)(v16 >> 9) << 8)) & 0x100;
  v28 = v16 & 0x3C00;
  *v22 = v27;
  if ( v28 == 2048 )
  {
    v27 |= 0x200u;
  }
  else
  {
    if ( v28 != 3072 )
    {
      goto LABEL_33;
    }
    v27 |= 0x400u;
  }
  *v22 = v27;
LABEL_33:
  if ( (v16 & 0xC000) != 0 )
  {
    v27 |= 0x1000u;
    *v22 = v27;
  }
  v29 = v22[1] ^ ((unsigned __int8)v22[1] ^ (unsigned __int8)(v16 >> 17)) & 1;
  v30 = v29 ^ ((unsigned __int8)v29 ^ (unsigned __int8)(2 * (v16 >> 18))) & 2;
  if ( (v16 & 0x1E0) == 0x1E0 )
  {
    v31 = v30 & 0xFFFB;
  }
  else
  {
    v31 = ((unsigned __int8)v30 ^ (unsigned __int8)(4 * (v16 >> 22))) & 4 ^ v30;
  }
  v32 = v31 ^ ((unsigned __int8)v31 ^ (unsigned __int8)(8 * (v16 >> 20))) & 8;
  v33 = v32 ^ ((unsigned __int8)v32 ^ (unsigned __int8)(16 * (v16 >> 21))) & 0x10;
  v22[1] = v33;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v56) = v33;
    *(_DWORD *)v55 = v27;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0x72u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      *(_QWORD *)v55,
      v56);
  }
  v34 = v17 + *(_QWORD *)(v3 + 48);
  if ( (v16 & 0x1E0) == 0x1E0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v34 + 64), 1u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)(v3 + 48) + v17 + 80),
      -100000000LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)(v3 + 48) + v17 + 72),
      -10000000LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v56) = v16;
      *(_DWORD *)v55 = v13;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x73u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_QWORD *)v55,
        v56);
    }
    v20 = 1;
  }
  else
  {
    _m_prefetchw((const void *)(v34 + 64));
    if ( (_InterlockedAnd((volatile signed __int32 *)(v34 + 64), 0xFFFFFFFE) & 1) == 0 )
    {
LABEL_41:
      v20 = 0;
      goto LABEL_20;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v56) = v16;
      *(_DWORD *)v55 = v13;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x74u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_QWORD *)v55,
        v56);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)(v3 + 48) + v17 + 80),
      0LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)(v3 + 48) + v17 + 72),
      0LL);
    v20 = 0;
  }
LABEL_20:
  *(_DWORD *)(v8 + 4) = v20;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v19);
}
