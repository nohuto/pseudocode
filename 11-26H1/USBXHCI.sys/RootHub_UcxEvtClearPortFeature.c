/*
 * XREFs of RootHub_UcxEvtClearPortFeature
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Controller_ReportFatalError
 *     Controller_SetControllerGone
 *     Debug_FreAssertMsg
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_DDDDDDDD
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_UcxEvtClearPortFeature(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // r12
  __int64 v6; // r14
  __int64 v7; // r8
  int Ulong; // eax
  unsigned int v9; // eax
  int v10; // r10d
  __int16 v11; // r11
  unsigned int v12; // ebx
  __int64 v13; // r8
  unsigned int *v14; // r13
  char v15; // dl
  int v16; // edx
  char v17; // si
  USHORT v18; // r9
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // eax
  int v28; // ebx
  int v29; // ebx
  int v30; // eax
  USHORT v31; // r9
  int v32; // eax
  int v33; // ebx
  int v34; // ebx
  int v35; // eax
  int v36; // ebx
  int v37; // ebx
  int v38; // eax
  int v39; // ebx
  int v40; // ebx
  int v41; // eax
  int v42; // ebx
  int v43; // ebx
  int v44; // eax
  int v45; // ebx
  int v46; // ebx
  int v47; // eax
  int v48; // ebx
  int v49; // ebx
  int v50; // eax
  int v51; // eax
  int v52; // ebx
  int v53; // ebx
  int v54; // eax
  __int64 v55; // rdx
  unsigned __int16 v56; // r9
  int v57; // eax
  int v58; // ebx
  __int64 v59; // r10
  int v60; // ebx
  USHORT v61; // r9
  void *v62; // rcx
  unsigned int *v63; // r13
  int v64; // eax
  int v65; // ebx
  unsigned int v66; // ebx
  int v67; // eax
  USHORT v68; // r9
  int v69; // eax
  int v70; // ebx
  int v71; // ebx
  int v72; // eax
  int v73; // ebx
  int v74; // ebx
  int v75; // eax
  int v76; // eax
  int v77; // eax
  int v78; // ebx
  __int64 v79; // rax
  int v80; // eax
  int v81; // ebx
  int v82; // ebx
  int v83; // eax
  int v84; // ebx
  int v85; // ebx
  int v86; // eax
  int v87; // eax
  int v88; // eax
  int v89; // ebx
  __int64 i; // rdx
  __int64 v91; // rax
  int v92; // eax
  int v93; // ebx
  int v94; // ebx
  int MessageGuid; // [rsp+20h] [rbp-D8h]
  char v97[8]; // [rsp+28h] [rbp-D0h]
  int v98; // [rsp+70h] [rbp-88h]
  int v99; // [rsp+70h] [rbp-88h]
  int v100; // [rsp+70h] [rbp-88h]
  char v101; // [rsp+74h] [rbp-84h]
  __int16 v102; // [rsp+76h] [rbp-82h]
  int v103; // [rsp+78h] [rbp-80h]
  int v104; // [rsp+78h] [rbp-80h]
  int v105; // [rsp+78h] [rbp-80h]
  __int64 v106; // [rsp+80h] [rbp-78h]
  __int128 v108; // [rsp+90h] [rbp-68h] BYREF
  __int128 v109; // [rsp+A0h] [rbp-58h]
  __int64 v110; // [rsp+B0h] [rbp-48h]

  v110 = 0LL;
  v108 = 0LL;
  v109 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 88);
  if ( *(_BYTE *)(v4 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
      1145LL);
  }
  v108 = 0LL;
  v110 = 0LL;
  v109 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x33 )
    {
      LOWORD(v108) = -1;
    }
    else
    {
      LOWORD(v108) = *(_WORD *)(WdfStructures + 408);
    }
  }
  else
  {
    LOWORD(v108) = 40;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v108);
  v6 = *((_QWORD *)&v108 + 1);
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x28u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
LABEL_12:
    *(_DWORD *)(v6 + 4) = -1073713152;
    v7 = 3221225486LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v7);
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
        0x29u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    Controller_SetControllerGone(*(__int64 **)(v3 + 8), 1, 6u);
    goto LABEL_12;
  }
  if ( (Ulong & 1) == 0 )
  {
    if ( *(_BYTE *)(v6 + 128) != 35
      || *(_BYTE *)(v6 + 129) != 1
      || (v9 = *(unsigned __int8 *)(v6 + 132), !(_BYTE)v9)
      || (v10 = *(unsigned __int8 *)(v6 + 132), v98 = v10, v9 > *(_DWORD *)(v3 + 16))
      || *(_WORD *)(v6 + 134) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *(_BYTE *)(v6 + 128);
        v18 = 43;
        goto LABEL_208;
      }
      goto LABEL_209;
    }
    v11 = *(_WORD *)(v6 + 130);
    v12 = v9 - 1;
    v13 = *(unsigned __int8 *)(v6 + 133);
    v14 = (unsigned int *)(*(_QWORD *)(v3 + 40) + 16LL * (v9 - 1));
    v102 = v11;
    v15 = *(_BYTE *)(120LL * (v9 - 1) + *(_QWORD *)(v3 + 48) + 13);
    v101 = *(_BYTE *)(v6 + 133);
    v106 = 120LL * (v9 - 1);
    if ( v15 == 2 )
    {
      v16 = *(unsigned __int16 *)(v6 + 130);
      v103 = v16;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x2Cu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(unsigned __int8 *)(v6 + 132),
          *(unsigned __int16 *)(v6 + 130),
          v13);
        v16 = v103;
        v11 = v103;
        v10 = v98;
        LOBYTE(v13) = v101;
      }
      if ( v11 != 22 && (_BYTE)v13 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = *(_BYTE *)(v6 + 128);
          v18 = 45;
LABEL_208:
          WPP_RECORDER_SF_DDDDDDDD(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            *(unsigned __int8 *)(v6 + 134),
            *(unsigned __int8 *)(v6 + 133),
            v18,
            MessageGuid,
            v17,
            *(_BYTE *)(v6 + 129),
            *(_BYTE *)(v6 + 130),
            *(_BYTE *)(v6 + 131));
          goto LABEL_209;
        }
        goto LABEL_209;
      }
      v19 = v16 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( !v20 )
        {
          v50 = RootHub_WaitForPendingU3TransitionCompletion((_QWORD *)v3, v10, 0);
          v7 = (unsigned int)v50;
          if ( v50 < 0 )
          {
LABEL_210:
            *(_DWORD *)(v6 + 4) = -1073741820;
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     v7);
          }
          RootHub_AcquireReadModifyWriteLock(v3, v12);
          v51 = XilRegister_ReadUlong(v5, v14);
          v52 = v51;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v97 = v51;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x33u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v97);
          }
          if ( ((v52 & 2) == 0 || (v52 & 0x1E0) != 0x60 && (v52 & 0x1E0) != 0x1E0)
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              2u,
              0xBu,
              0x34u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
          }
          v53 = v52 & 0xE00C200 | 0x101E0;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v97 = v53;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x35u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v97);
          }
          XilRegister_WriteUlong(v5, v14, v53);
          RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
          v54 = XilRegister_ReadUlong(v5, v14);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v97 = v54;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x36u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v97);
          }
          v55 = *(_QWORD *)(v3 + 48);
          v56 = 50;
          if ( *(int *)(v106 + v55 + 48) > 0 )
          {
            v56 = *(_WORD *)(v106 + v55 + 52);
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
            WdfDriverGlobals,
            *(_QWORD *)(v106 + v55 + 40),
            -10000LL * v56);
          goto LABEL_119;
        }
        v21 = v20 - 6;
        if ( v21 )
        {
          v22 = v21 - 8;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                v25 = v24 - 1;
                if ( v25 )
                {
                  v26 = v25 - 1;
                  if ( v26 )
                  {
                    if ( v26 != 2 )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        v17 = *(_BYTE *)(v6 + 128);
                        v18 = 77;
                        goto LABEL_208;
                      }
LABEL_209:
                      v7 = 3221225473LL;
                      goto LABEL_210;
                    }
                    if ( (unsigned __int8)v13 > 3u )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        v17 = *(_BYTE *)(v6 + 128);
                        v18 = 58;
                        goto LABEL_208;
                      }
                      goto LABEL_209;
                    }
                    RootHub_AcquireReadModifyWriteLock(v3, v12);
                    v27 = XilRegister_ReadUlong(v5, v14);
                    v28 = v27;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v97 = v27;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x3Bu,
                        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                        *(_QWORD *)v97);
                    }
                    v29 = v28 & 0xE000200;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v97 = v29;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x3Cu,
                        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                        *(_QWORD *)v97);
                    }
                    XilRegister_WriteUlong(v5, v14, v29);
                    RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
                    v30 = XilRegister_ReadUlong(v5, v14);
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      goto LABEL_119;
                    }
                    v31 = 61;
                  }
                  else
                  {
                    RootHub_AcquireReadModifyWriteLock(v3, v12);
                    v32 = XilRegister_ReadUlong(v5, v14);
                    v33 = v32;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v97 = v32;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x41u,
                        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                        *(_QWORD *)v97);
                    }
                    v34 = v33 & 0xE00C200 | 0x200000;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v97 = v34;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x42u,
                        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                        *(_QWORD *)v97);
                    }
                    XilRegister_WriteUlong(v5, v14, v34);
                    RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
                    v30 = XilRegister_ReadUlong(v5, v14);
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      goto LABEL_119;
                    }
                    v31 = 67;
                  }
                }
                else
                {
                  RootHub_AcquireReadModifyWriteLock(v3, v12);
                  v35 = XilRegister_ReadUlong(v5, v14);
                  v36 = v35;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v97 = v35;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x4Au,
                      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                      *(_QWORD *)v97);
                  }
                  v37 = v36 & 0xE00C200 | 0x100000;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v97 = v37;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x4Bu,
                      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                      *(_QWORD *)v97);
                  }
                  XilRegister_WriteUlong(v5, v14, v37);
                  RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
                  v30 = XilRegister_ReadUlong(v5, v14);
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_119;
                  }
                  v31 = 76;
                }
              }
              else
              {
                RootHub_AcquireReadModifyWriteLock(v3, v12);
                v38 = XilRegister_ReadUlong(v5, v14);
                v39 = v38;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v97 = v38;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x47u,
                    (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                    *(_QWORD *)v97);
                }
                v40 = v39 & 0xE00C200 | 0x400000;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v97 = v40;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x48u,
                    (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                    *(_QWORD *)v97);
                }
                XilRegister_WriteUlong(v5, v14, v40);
                RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
                v30 = XilRegister_ReadUlong(v5, v14);
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_119;
                }
                v31 = 73;
              }
            }
            else
            {
              RootHub_AcquireReadModifyWriteLock(v3, v12);
              v41 = XilRegister_ReadUlong(v5, v14);
              v42 = v41;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v97 = v41;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x44u,
                  (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                  *(_QWORD *)v97);
              }
              v43 = v42 & 0xE00C200 | 0x40000;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v97 = v43;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x45u,
                  (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                  *(_QWORD *)v97);
              }
              XilRegister_WriteUlong(v5, v14, v43);
              RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
              v30 = XilRegister_ReadUlong(v5, v14);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_119;
              }
              v31 = 70;
            }
          }
          else
          {
            RootHub_AcquireReadModifyWriteLock(v3, v12);
            v44 = XilRegister_ReadUlong(v5, v14);
            v45 = v44;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v97 = v44;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x3Eu,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                *(_QWORD *)v97);
            }
            v46 = v45 & 0xE00C200 | 0x20000;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v97 = v46;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x3Fu,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                *(_QWORD *)v97);
            }
            XilRegister_WriteUlong(v5, v14, v46);
            RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
            v30 = XilRegister_ReadUlong(v5, v14);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_119;
            }
            v31 = 64;
          }
        }
        else
        {
          RootHub_AcquireReadModifyWriteLock(v3, v12);
          v47 = XilRegister_ReadUlong(v5, v14);
          v48 = v47;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v97 = v47;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x37u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v97);
          }
          v49 = v48 & 0xE00C000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v97 = v49;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x38u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v97);
          }
          XilRegister_WriteUlong(v5, v14, v49);
          RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
          v30 = XilRegister_ReadUlong(v5, v14);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_119;
          }
          v31 = 57;
        }
        goto LABEL_118;
      }
      RootHub_AcquireReadModifyWriteLock(v3, v12);
      v57 = XilRegister_ReadUlong(v5, v14);
      v58 = v57;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v97 = v57;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x2Eu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v97);
      }
      v59 = *(_QWORD *)(v3 + 8);
      if ( (*(_DWORD *)(v59 + 736) & 0x2000000) != 0 )
      {
        if ( ((v58 & 2) == 0 || (v58 & 0x1E0u) >= 0x60)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v59 + 72),
            3u,
            0xBu,
            0x2Fu,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
        }
        v60 = v58 & 0xE00C200 | 0x10060;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_116;
        }
        v61 = 48;
        v62 = *(void **)(*(_QWORD *)(v3 + 8) + 72LL);
      }
      else
      {
        v60 = v58 & 0xE00C200 | 2;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_116:
          XilRegister_WriteUlong(v5, v14, v60);
          RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
          v30 = XilRegister_ReadUlong(v5, v14);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_119:
            *(_DWORD *)(v6 + 4) = 0;
LABEL_203:
            v7 = 0LL;
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     v7);
          }
          v31 = 50;
LABEL_118:
          *(_DWORD *)v97 = v30;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            v31,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
          goto LABEL_119;
        }
        v62 = *(void **)(v59 + 72);
        v61 = 49;
      }
      *(_DWORD *)v97 = v60;
      WPP_RECORDER_SF_D(v62, 4u, 0xBu, v61, (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids, *(_QWORD *)v97);
      goto LABEL_116;
    }
    if ( v15 != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(v6 + 134),
          v13,
          0x6Bu,
          MessageGuid,
          35,
          1,
          *(_BYTE *)(v6 + 130),
          *(_BYTE *)(v6 + 131));
      }
      goto LABEL_209;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x4Eu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(unsigned __int8 *)(v6 + 132),
        *(unsigned __int16 *)(v6 + 130),
        v13);
      LOBYTE(v13) = v101;
      v11 = v102;
    }
    if ( (_BYTE)v13 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *(_BYTE *)(v6 + 128);
        v18 = 79;
        goto LABEL_208;
      }
      goto LABEL_209;
    }
    switch ( v11 )
    {
      case 8:
        RootHub_AcquireReadModifyWriteLock(v3, v12);
        v92 = XilRegister_ReadUlong(v5, v14);
        v93 = v92;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v92;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x50u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        v94 = v93 & 0xE00C000;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v94;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x51u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        XilRegister_WriteUlong(v5, v14, v94);
        RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
        v67 = XilRegister_ReadUlong(v5, v14);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_202;
        }
        v68 = 82;
        break;
      case 16:
        RootHub_AcquireReadModifyWriteLock(v3, v12);
        v86 = XilRegister_ReadUlong(v5, v14);
        v100 = v86;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v86;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x53u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
          v86 = v100;
        }
        v87 = v86 & 0xE00C200 | 0x20000;
        v105 = v87;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v87;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x54u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
          v87 = v105;
        }
        XilRegister_WriteUlong(v5, v14, v87);
        RootHub_ReleaseReadModifyWriteLock(v3, v12);
        v88 = XilRegister_ReadUlong(v5, v14);
        v89 = v88;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v88;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x55u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        for ( i = 0LL; i != 2; ++i )
        {
          *(_BYTE *)(i + v106 + *(_QWORD *)(v3 + 48) + 21) = 0;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8) + 744LL) & 0x1000000) != 0 )
        {
          v91 = *(_QWORD *)(v3 + 48);
          if ( v100 == v89 )
          {
            ++*(_DWORD *)(v106 + v91 + 112);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                2u,
                0xBu,
                0x56u,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
            }
          }
          else
          {
            *(_DWORD *)(v106 + v91 + 112) = 0;
          }
          if ( *(_DWORD *)(v106 + *(_QWORD *)(v3 + 48) + 112) == 10 )
          {
            Controller_ReportFatalError(*(_QWORD *)(v3 + 8), 0x40u, 4144, 0LL, 0LL, 0LL, 0LL);
          }
        }
        goto LABEL_202;
      case 19:
        RootHub_AcquireReadModifyWriteLock(v3, v12);
        v83 = XilRegister_ReadUlong(v5, v14);
        v84 = v83;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v83;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x5Au,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        v85 = v84 & 0xE00C200 | 0x100000;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v85;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x5Bu,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        XilRegister_WriteUlong(v5, v14, v85);
        RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
        v67 = XilRegister_ReadUlong(v5, v14);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_202;
        }
        v68 = 92;
        break;
      case 20:
        RootHub_AcquireReadModifyWriteLock(v3, v12);
        v80 = XilRegister_ReadUlong(v5, v14);
        v81 = v80;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v80;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x57u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        v82 = v81 & 0xE00C200 | 0x200000;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v82;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x58u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        XilRegister_WriteUlong(v5, v14, v82);
        RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
        v67 = XilRegister_ReadUlong(v5, v14);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_202;
        }
        v68 = 89;
        break;
      case 25:
        RootHub_AcquireReadModifyWriteLock(v3, v12);
        v75 = XilRegister_ReadUlong(v5, v14);
        v99 = v75;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v75;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x5Du,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
          v75 = v99;
        }
        v76 = v75 & 0xE00C200 | 0x400000;
        v104 = v76;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v76;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x5Eu,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
          v76 = v104;
        }
        XilRegister_WriteUlong(v5, v14, v76);
        RootHub_ReleaseReadModifyWriteLock(v3, v12);
        v77 = XilRegister_ReadUlong(v5, v14);
        v78 = v77;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v77;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x5Fu,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8) + 744LL) & 0x1000000) != 0 )
        {
          v79 = *(_QWORD *)(v3 + 48);
          if ( v99 == v78 )
          {
            ++*(_DWORD *)(v106 + v79 + 112);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                2u,
                0xBu,
                0x60u,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
            }
          }
          else
          {
            *(_DWORD *)(v106 + v79 + 112) = 0;
          }
          if ( *(_DWORD *)(v106 + *(_QWORD *)(v3 + 48) + 112) == 10 )
          {
            Controller_ReportFatalError(*(_QWORD *)(v3 + 8), 0x40u, 4144, 0LL, 0LL, 0LL, 0LL);
          }
        }
        goto LABEL_202;
      case 26:
        RootHub_AcquireReadModifyWriteLock(v3, v12);
        v72 = XilRegister_ReadUlong(v5, v14);
        v73 = v72;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v72;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x61u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        v74 = v73 & 0xE00C200 | 0x800000;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v74;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x62u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        XilRegister_WriteUlong(v5, v14, v74);
        RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
        v67 = XilRegister_ReadUlong(v5, v14);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_202;
        }
        v68 = 99;
        break;
      case 29:
        RootHub_AcquireReadModifyWriteLock(v3, v12);
        v69 = XilRegister_ReadUlong(v5, v14);
        v70 = v69;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v69;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x64u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        v71 = v70 & 0xE00C200 | 0x80000;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v71;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x65u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        XilRegister_WriteUlong(v5, v14, v71);
        RootHub_ReleaseReadModifyWriteLock(v3, v98 - 1);
        v67 = XilRegister_ReadUlong(v5, v14);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_202;
        }
        v68 = 102;
        break;
      case 30:
        v63 = v14 + 1;
        v64 = XilRegister_ReadUlong(v5, v63);
        v65 = v64;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v64;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x67u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        v66 = v65 & 0xFFFEFFFF;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v97 = v66;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x68u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v97);
        }
        XilRegister_WriteUlong(v5, v63, v66);
        v67 = XilRegister_ReadUlong(v5, v63);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_202;
        }
        v68 = 105;
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = *(_BYTE *)(v6 + 128);
          v18 = 106;
          goto LABEL_208;
        }
        goto LABEL_209;
    }
    *(_DWORD *)v97 = v67;
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      v68,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      *(_QWORD *)v97);
LABEL_202:
    *(_DWORD *)(v6 + 4) = 0;
    goto LABEL_203;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      0x2Au,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
  }
  *(_DWORD *)(v6 + 4) = -1073741807;
  v7 = 3221225666LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}
