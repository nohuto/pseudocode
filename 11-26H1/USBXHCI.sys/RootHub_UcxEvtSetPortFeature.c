/*
 * XREFs of RootHub_UcxEvtSetPortFeature
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Controller_SetControllerGone
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ForceU0AndWait
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_UcxEvtSetPortFeature(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r12
  __int16 v6; // ax
  __int64 v7; // rbp
  int Ulong; // eax
  __int64 v9; // r8
  unsigned int v11; // eax
  int v12; // r10d
  unsigned int v13; // r8d
  unsigned int v14; // r9d
  int v15; // r13d
  int v16; // ebx
  unsigned int *v17; // rdi
  unsigned int *v18; // rdx
  char v19; // al
  int v20; // ecx
  int v21; // eax
  __int16 v22; // di
  int v23; // edi
  int v24; // ebx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // ebx
  int v32; // ebx
  USHORT v33; // r9
  int v34; // eax
  int v35; // ebx
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  int v41; // ebx
  int v42; // ebx
  int v43; // eax
  int v44; // ebx
  unsigned int v45; // ebx
  int v46; // eax
  char v47; // si
  USHORT v48; // r9
  int v49; // eax
  int v50; // edi
  unsigned int v51; // edi
  int v52; // eax
  int v53; // edi
  int v54; // eax
  int v55; // eax
  char v56; // r13
  int v57; // eax
  int v58; // ebx
  int v59; // r13d
  int v60; // eax
  int v61; // edi
  int v62; // edi
  int v63; // ebx
  unsigned int v64; // ebx
  int v65; // ebx
  unsigned int v66; // ebx
  int v67; // eax
  int v68; // ebx
  int v69; // ebx
  int v70; // eax
  int v71; // ebx
  int v72; // ebx
  int v73; // eax
  int v74; // edi
  int v75; // edi
  int v76; // r13d
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // ebx
  int v81; // ebx
  int MessageGuid; // [rsp+20h] [rbp-F8h]
  char v83[8]; // [rsp+28h] [rbp-F0h]
  __int64 v84; // [rsp+30h] [rbp-E8h]
  char v85[8]; // [rsp+38h] [rbp-E0h]
  unsigned int v86; // [rsp+70h] [rbp-A8h]
  unsigned __int16 v87; // [rsp+74h] [rbp-A4h]
  int v88; // [rsp+78h] [rbp-A0h]
  unsigned int *v89; // [rsp+80h] [rbp-98h]
  __int64 v90; // [rsp+88h] [rbp-90h]
  unsigned int *v91; // [rsp+90h] [rbp-88h]
  int v92; // [rsp+90h] [rbp-88h]
  __int64 v93; // [rsp+98h] [rbp-80h]
  unsigned int *v94; // [rsp+98h] [rbp-80h]
  __int64 v95; // [rsp+A0h] [rbp-78h]
  __int128 v97; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v98; // [rsp+C0h] [rbp-58h]
  __int64 v99; // [rsp+D0h] [rbp-48h]

  v99 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 88);
  if ( *(_BYTE *)(v4 + 1161) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v37,
        v38,
        v39,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        7,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v97 = 0LL;
  v99 = 0LL;
  v98 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v6 = 40;
LABEL_4:
    LOWORD(v97) = v6;
    goto LABEL_5;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v6 = -1;
    goto LABEL_4;
  }
  LOWORD(v97) = *(_WORD *)(WdfStructures + 408);
LABEL_5:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v97);
  v7 = *((_QWORD *)&v97 + 1);
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x7Du,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    goto LABEL_10;
  }
  Ulong = XilRegister_ReadUlong(v5, (unsigned int *)(*(_QWORD *)(v3 + 32) + 4LL));
  if ( Ulong == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x7Eu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    Controller_SetControllerGone(*(__int64 **)(v3 + 8), 1, 9u);
LABEL_10:
    *(_DWORD *)(v7 + 4) = -1073713152;
    v9 = 3221225486LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v9);
  }
  if ( (Ulong & 1) == 0 )
  {
    if ( *(_BYTE *)(v7 + 128) != 35
      || *(_BYTE *)(v7 + 129) != 3
      || (v11 = *(unsigned __int8 *)(v7 + 132), !(_BYTE)v11)
      || (v12 = *(unsigned __int8 *)(v7 + 132), v88 = v12, v11 > *(_DWORD *)(v3 + 16))
      || *(_WORD *)(v7 + 134) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = *(_BYTE *)(v7 + 128);
        v48 = 128;
        goto LABEL_114;
      }
      goto LABEL_90;
    }
    v13 = v11 - 1;
    v14 = *(unsigned __int16 *)(v7 + 130);
    v15 = 2;
    v16 = *(unsigned __int8 *)(v7 + 133);
    v95 = 16LL * (v11 - 1);
    v93 = *(_QWORD *)(v3 + 40);
    v87 = *(_WORD *)(v7 + 130);
    v17 = (unsigned int *)(v95 + v93);
    v86 = v11 - 1;
    v91 = (unsigned int *)(v95 + v93);
    v18 = (unsigned int *)((v95 | 4) + v93);
    v90 = 120LL * (v11 - 1);
    v89 = v18;
    v19 = *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 13);
    if ( v19 == 2 )
    {
      v26 = *(unsigned __int16 *)(v7 + 130);
      v92 = v26;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v85 = *(unsigned __int8 *)(v7 + 133);
        LODWORD(v84) = *(unsigned __int16 *)(v7 + 130);
        *(_DWORD *)v83 = *(unsigned __int8 *)(v7 + 132);
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x81u,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v83,
          v84,
          *(_QWORD *)v85);
        v26 = v92;
        v18 = (unsigned int *)((v95 | 4) + v93);
        LOWORD(v14) = v92;
        v13 = v86;
        v12 = v88;
      }
      if ( (unsigned __int16)(v14 - 21) > 1u && (_BYTE)v16 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v47 = *(_BYTE *)(v7 + 128);
          v48 = 130;
          goto LABEL_114;
        }
LABEL_90:
        v9 = 3221225473LL;
LABEL_91:
        *(_DWORD *)(v7 + 4) = -1073741820;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 v9);
      }
      v27 = v26 - 2;
      if ( v27 )
      {
        v28 = v27 - 2;
        if ( v28 )
        {
          v29 = v28 - 4;
          if ( v29 )
          {
            v55 = v29 - 13;
            if ( v55 )
            {
              if ( v55 != 1 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_90;
                }
                v47 = *(_BYTE *)(v7 + 128);
                v48 = 153;
                goto LABEL_114;
              }
              if ( (unsigned __int8)v16 > 3u )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_90;
                }
                v47 = *(_BYTE *)(v7 + 128);
                v48 = 149;
                goto LABEL_114;
              }
              v56 = 0;
              if ( (_BYTE)v16 != 3 )
              {
                v56 = v16;
              }
              RootHub_AcquireReadModifyWriteLock(v3, v13);
              v57 = XilRegister_ReadUlong(v5, v17);
              v58 = v57;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v57;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x96u,
                  (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                  *(_QWORD *)v83);
              }
              v59 = v58 & 0xE000200 | ((v56 & 3) << 14);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v59;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x97u,
                  (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                  *(_QWORD *)v83);
              }
              XilRegister_WriteUlong(v5, v17, v59);
              RootHub_ReleaseReadModifyWriteLock(v3, v86);
              v25 = XilRegister_ReadUlong(v5, v17);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_38;
              }
              v33 = 152;
            }
            else
            {
              if ( (unsigned __int8)v16 > 5u )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_90;
                }
                v47 = *(_BYTE *)(v7 + 128);
                v48 = 145;
                goto LABEL_114;
              }
              v60 = XilRegister_ReadUlong(v5, v18);
              v61 = v60;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v60;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x92u,
                  (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                  *(_QWORD *)v83);
              }
              v62 = (v16 << 28) | v61 & 0xFFFFFFF;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v62;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x93u,
                  (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                  *(_QWORD *)v83);
              }
              XilRegister_WriteUlong(v5, v89, v62);
              v25 = XilRegister_ReadUlong(v5, v89);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_38;
              }
              v33 = 148;
            }
          }
          else
          {
            RootHub_AcquireReadModifyWriteLock(v3, v13);
            v30 = XilRegister_ReadUlong(v5, v17);
            v31 = v30;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v30;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x8Eu,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                *(_QWORD *)v83);
            }
            v32 = v31 & 0xE00C000 | 0x200;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v32;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x8Fu,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                *(_QWORD *)v83);
            }
            XilRegister_WriteUlong(v5, v17, v32);
            RootHub_ReleaseReadModifyWriteLock(v3, v86);
            v25 = XilRegister_ReadUlong(v5, v17);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_38;
            }
            v33 = 144;
          }
        }
        else
        {
          RootHub_AcquireReadModifyWriteLock(v3, v13);
          if ( *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 20) )
          {
            v94 = (unsigned int *)(v93 + (v95 | 0xC));
            v63 = XilRegister_ReadUlong(v5, v89);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v63;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x83u,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                *(_QWORD *)v83);
            }
            v64 = v63 & 0xFFFE0007;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v64;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x84u,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                *(_QWORD *)v83);
            }
            XilRegister_WriteUlong(v5, v89, v64);
            v65 = XilRegister_ReadUlong(v5, v94);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v65;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x85u,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                *(_QWORD *)v83);
            }
            v66 = v65 & 0xFFFFC000;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v66;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x86u,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                *(_QWORD *)v83);
            }
            XilRegister_WriteUlong(v5, v94, v66);
            *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 20) = 0;
          }
          v40 = XilRegister_ReadUlong(v5, v17);
          v41 = v40;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v40;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x87u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          v42 = v41 & 0xE00C200 | 0x10;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v42;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x88u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v17, v42);
          RootHub_ReleaseReadModifyWriteLock(v3, v86);
          v25 = XilRegister_ReadUlong(v5, v17);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_38;
          }
          v33 = 137;
        }
      }
      else
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8) + 736LL) & 0x8000000) != 0 )
        {
          v46 = RootHub_ForceU0AndWait((_QWORD *)v3, v12);
          v9 = (unsigned int)v46;
          if ( v46 < 0 )
          {
            goto LABEL_91;
          }
        }
        RootHub_AcquireReadModifyWriteLock(v3, v86);
        *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 18) = 0;
        v34 = XilRegister_ReadUlong(v5, v17);
        v35 = v34;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v83 = v34;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x8Au,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v83);
        }
        if ( ((v35 & 2) == 0 || (v35 & 0x1E0u) >= 0x60)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            3u,
            0xBu,
            0x8Bu,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
        }
        v36 = v35 & 0xE00C200 | 0x10060;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v83 = v36;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x8Cu,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v83);
        }
        XilRegister_WriteUlong(v5, v17, v36);
        RootHub_ReleaseReadModifyWriteLock(v3, v86);
        v25 = XilRegister_ReadUlong(v5, v17);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_38;
        }
        v33 = 141;
      }
      goto LABEL_63;
    }
    if ( v19 != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(v7 + 134),
          *(unsigned __int8 *)(v7 + 131),
          0xB8u,
          MessageGuid,
          35,
          3,
          *(_BYTE *)(v7 + 130),
          *(_BYTE *)(v7 + 131));
      }
      goto LABEL_90;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v85 = *(unsigned __int8 *)(v7 + 133);
      LODWORD(v84) = *(unsigned __int16 *)(v7 + 130);
      *(_DWORD *)v83 = *(unsigned __int8 *)(v7 + 132);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x9Au,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_QWORD *)v83,
        v84,
        *(_QWORD *)v85);
      v18 = (unsigned int *)((v95 | 4) + v93);
      v13 = v86;
      v12 = v88;
      v14 = v87;
    }
    if ( (unsigned __int16)v14 > 0x1Bu || (v20 = 159383584, !_bittest(&v20, v14)) )
    {
      if ( (_BYTE)v16 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v47 = *(_BYTE *)(v7 + 128);
          v48 = 155;
LABEL_114:
          WPP_RECORDER_SF_DDDDDDDD(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            *(unsigned __int8 *)(v7 + 134),
            *(unsigned __int8 *)(v7 + 133),
            v48,
            MessageGuid,
            v47,
            *(_BYTE *)(v7 + 129),
            *(_BYTE *)(v7 + 130),
            *(_BYTE *)(v7 + 131));
          goto LABEL_90;
        }
        goto LABEL_90;
      }
    }
    if ( (unsigned __int16)v14 == 4 )
    {
      RootHub_AcquireReadModifyWriteLock(v3, v13);
      v79 = XilRegister_ReadUlong(v5, v17);
      v80 = v79;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v83 = v79;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x9Cu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v83);
      }
      v81 = v80 & 0xE00C200 | 0x10;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v83 = v81;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x9Du,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v83);
      }
      XilRegister_WriteUlong(v5, v17, v81);
      RootHub_ReleaseReadModifyWriteLock(v3, v86);
      v25 = XilRegister_ReadUlong(v5, v17);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v33 = 158;
      goto LABEL_63;
    }
    if ( (unsigned __int16)v14 != 5 )
    {
      switch ( (unsigned __int16)v14 )
      {
        case 8u:
          RootHub_AcquireReadModifyWriteLock(v3, v13);
          v70 = XilRegister_ReadUlong(v5, v17);
          v71 = v70;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v70;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA2u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          v72 = v71 & 0xE00C000 | 0x200;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v72;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA3u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v17, v72);
          RootHub_ReleaseReadModifyWriteLock(v3, v86);
          v25 = XilRegister_ReadUlong(v5, v17);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_38;
          }
          v33 = 164;
          break;
        case 0x17u:
          v49 = XilRegister_ReadUlong(v5, v18);
          v50 = v49;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v49;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA6u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          v51 = v16 | v50 & 0xFFFFFF00;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v51;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA7u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v89, v51);
          v52 = XilRegister_ReadUlong(v5, v89);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v52;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA8u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 21) = v16;
          goto LABEL_38;
        case 0x18u:
          v53 = XilRegister_ReadUlong(v5, v18);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v53;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA9u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v53 & 0xFFFF00FF | (v16 << 8);
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xAAu,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v89, v53 & 0xFFFF00FF | (v16 << 8));
          v54 = XilRegister_ReadUlong(v5, v89);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v54;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xABu,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 22) = v16;
          goto LABEL_38;
        case 0x1Bu:
          if ( (unsigned __int8)v16 >= 8u )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_90;
            }
            v47 = *(_BYTE *)(v7 + 128);
            v48 = 176;
            goto LABEL_114;
          }
          RootHub_AcquireReadModifyWriteLock(v3, v13);
          v21 = XilRegister_ReadUlong(v5, v17);
          v22 = v21;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v21;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xB1u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          v23 = v22 & 0xC200;
          if ( (*(_DWORD *)(v90 + *(_QWORD *)(v3 + 48) + 64) & 2) != 0 )
          {
            v24 = v23;
          }
          else
          {
            v24 = v23 | ((v16 & 7) << 25);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v24;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xB2u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v91, v24);
          RootHub_ReleaseReadModifyWriteLock(v3, v86);
          v25 = XilRegister_ReadUlong(v5, v91);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_38:
            *(_DWORD *)(v7 + 4) = 0;
            v9 = 0LL;
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     v9);
          }
          v33 = 179;
          break;
        case 0x1Cu:
          RootHub_AcquireReadModifyWriteLock(v3, v13);
          v43 = XilRegister_ReadUlong(v5, v17);
          v44 = v43;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v43;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x9Fu,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          v45 = v44 & 0xE00C200 | 0x80000000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v45;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA0u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v17, v45);
          RootHub_ReleaseReadModifyWriteLock(v3, v86);
          v25 = XilRegister_ReadUlong(v5, v17);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_38;
          }
          v33 = 161;
          break;
        case 0x1Eu:
          v67 = XilRegister_ReadUlong(v5, v18);
          v68 = v67;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v67;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xB4u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          v69 = v68 | 0x10000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v69;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xB5u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v89, v69);
          v25 = XilRegister_ReadUlong(v5, v89);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_38;
          }
          v33 = 182;
          break;
        default:
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_90;
          }
          v47 = *(_BYTE *)(v7 + 128);
          v48 = 183;
          goto LABEL_114;
      }
LABEL_63:
      *(_DWORD *)v83 = v25;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        v33,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_QWORD *)v83);
      goto LABEL_38;
    }
    if ( (unsigned __int8)v16 > 5u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = *(_BYTE *)(v7 + 128);
        v48 = 172;
        goto LABEL_114;
      }
      goto LABEL_90;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8) + 736LL) & 0x80000) != 0 )
    {
      if ( (_BYTE)v16 )
      {
        v73 = RootHub_ForceU0AndWait((_QWORD *)v3, v12);
        goto LABEL_176;
      }
    }
    else if ( (_BYTE)v16 )
    {
LABEL_179:
      RootHub_AcquireReadModifyWriteLock(v3, v86);
      if ( (_BYTE)v16 == 3 )
      {
        *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 18) = 0;
      }
      v74 = XilRegister_ReadUlong(v5, v17);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v83 = v74;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xADu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v83);
      }
      v75 = v74 & 0xE00C200;
      if ( (_BYTE)v16 != 4 )
      {
        v15 = 32 * (v16 & 0xF | 0x800);
      }
      v76 = v75 | v15;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v83 = v76;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xAEu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v83);
      }
      XilRegister_WriteUlong(v5, v91, v76);
      RootHub_ReleaseReadModifyWriteLock(v3, v86);
      v77 = XilRegister_ReadUlong(v5, v91);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v83 = v77;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xAFu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v83);
      }
      if ( (_BYTE)v16 == 3 && (*(_DWORD *)(*(_QWORD *)(v3 + 8) + 736LL) & 0x4000000) != 0 )
      {
        v78 = RootHub_WaitForPendingU3TransitionCompletion((_QWORD *)v3, v88, 1);
        v9 = (unsigned int)v78;
        if ( v78 < 0 )
        {
          goto LABEL_91;
        }
      }
      goto LABEL_38;
    }
    v73 = RootHub_WaitForPendingU3TransitionCompletion((_QWORD *)v3, v12, 0);
LABEL_176:
    v9 = (unsigned int)v73;
    if ( v73 < 0 )
    {
      goto LABEL_91;
    }
    goto LABEL_179;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      0x7Fu,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
  }
  *(_DWORD *)(v7 + 4) = -1073741807;
  v9 = 3221225666LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v9);
}
