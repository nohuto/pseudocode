/*
 * XREFs of RootHub_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Feature_3664927035__private_IsEnabledDeviceUsageNoInline
 *     Register_FindFirstExtendedCapability
 *     Register_FindNextExtendedCapability
 *     RootHub_DumpPortData
 *     RootHub_InitializeReadModifyWriteLock
 *     RootHub_PopulatePortFlagsFromRegistry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_cccc
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dddd
 *     XilRegister_GetOperationalRegisters
 *     XilRegister_ReadBufferUlong
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_PrepareHardware(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 v5; // rcx
  unsigned int *FirstExtendedCapability; // rax
  PVOID Pool2; // rax
  unsigned int v8; // edi
  unsigned int i; // edx
  __int64 v10; // rcx
  unsigned int *NextExtendedCapability; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // edi
  unsigned int v15; // eax
  int v16; // r10d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r9d
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rdi
  char v28; // eax^2
  unsigned int v29; // edx
  int Ulong; // edx
  unsigned int v31; // eax
  char v32; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int *v34; // rdx
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // r15d
  int v38; // eax
  USHORT v39; // r9
  __int64 v40; // rcx
  char IsSecureDevice; // al
  int v42; // r9d
  int v43; // ecx
  __int64 v44; // r9
  int v45; // eax
  unsigned int *v46; // rdi
  __int64 v47; // rcx
  char v48; // al
  int v49; // r9d
  int v50; // ecx
  __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  USHORT v55; // r9
  unsigned int j; // esi
  __int64 v57; // r14
  int MessageGuid; // [rsp+28h] [rbp-A9h]
  char v60; // [rsp+58h] [rbp-79h]
  unsigned int v61; // [rsp+5Ch] [rbp-75h] BYREF
  unsigned int v62; // [rsp+60h] [rbp-71h]
  int v63; // [rsp+64h] [rbp-6Dh]
  __int128 v64; // [rsp+68h] [rbp-69h] BYREF
  __int128 v65; // [rsp+78h] [rbp-59h]
  __int64 v66; // [rsp+88h] [rbp-49h]
  __int128 v67; // [rsp+90h] [rbp-41h] BYREF
  __int128 v68; // [rsp+A0h] [rbp-31h]
  __int128 v69; // [rsp+B0h] [rbp-21h]
  void *v70; // [rsp+C0h] [rbp-11h]
  int v71; // [rsp+C8h] [rbp-9h]
  unsigned int v72; // [rsp+CCh] [rbp-5h]
  unsigned int *v73; // [rsp+D0h] [rbp-1h]
  unsigned int *v74; // [rsp+D8h] [rbp+7h]
  unsigned int v75; // [rsp+E0h] [rbp+Fh]
  char v76[16]; // [rsp+E8h] [rbp+17h] BYREF

  LODWORD(v70) = 0;
  LODWORD(v66) = 0;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v67 = 0LL;
  v60 = 0;
  v68 = 0LL;
  v69 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v4 = *(_QWORD *)(v3 + 88);
  *(_OWORD *)v76 = 0LL;
  *(_DWORD *)(a1 + 16) = *(unsigned __int8 *)(v4 + 87);
  *(_DWORD *)(a1 + 20) = 0;
  *(_WORD *)(a1 + 24) = (unsigned __int8)*(_WORD *)(v4 + 100);
  *(_WORD *)(a1 + 26) = *(_WORD *)(v4 + 102);
  *(_QWORD *)(a1 + 32) = XilRegister_GetOperationalRegisters(v4);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v4 + 32) + 1024LL;
  if ( Register_FindFirstExtendedCapability(v5, 10) )
  {
    *(_BYTE *)(a1 + 56) = 1;
  }
  v61 = 0;
  FirstExtendedCapability = Register_FindFirstExtendedCapability(v4, 18);
  if ( FirstExtendedCapability )
  {
    XilRegister_ReadBufferUlong(v4, (__int64)FirstExtendedCapability, &v61, 1u);
    if ( (v61 & 0x10000) != 0 )
    {
      *(_BYTE *)(a1 + 58) = 1;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 120LL * *(unsigned int *)(a1 + 16), 'ICHX');
  *(_QWORD *)(a1 + 48) = Pool2;
  if ( Pool2 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 16); *(_DWORD *)(v10 + 8) = i )
    {
      v10 = *(_QWORD *)(a1 + 48) + 120LL * i++;
      *(_QWORD *)v10 = a1;
    }
    NextExtendedCapability = Register_FindFirstExtendedCapability(v4, 2);
    v74 = NextExtendedCapability;
    if ( NextExtendedCapability )
    {
      do
      {
        XilRegister_ReadBufferUlong(v4, (__int64)NextExtendedCapability, v76, 4u);
        if ( *(_DWORD *)&v76[4] == 541217621 )
        {
          v75 = *(_DWORD *)v76;
          if ( (unsigned int)(unsigned __int8)v76[3] - 2 <= 1 )
          {
            v14 = *(_DWORD *)&v76[8];
            v15 = (unsigned __int8)v76[9];
            v16 = (unsigned __int8)v76[8];
            v61 = (unsigned __int8)v76[9];
            v62 = *(_DWORD *)&v76[8];
            v71 = (unsigned __int8)v76[8];
            if ( v76[3] == 3 )
            {
              *(_DWORD *)(v4 + 140) = (unsigned __int8)v76[8];
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dddd(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                4u,
                0xBu,
                0x15u,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
              v16 = v71;
              v15 = v61;
            }
            if ( !v16 || !v15 || v16 + v15 - 1 > *(_DWORD *)(a1 + 16) )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_120;
              }
              v39 = 22;
              goto LABEL_119;
            }
            v60 = 1;
            v73 = 0LL;
            LOWORD(v63) = 0;
            if ( (unsigned int)Feature_3664927035__private_IsEnabledDeviceUsageNoInline() )
            {
              v17 = v14;
              v2 = 0;
              v18 = v17 >> 28;
              if ( v18 )
              {
                v19 = *(_QWORD *)(v4 + 24);
                v20 = *(unsigned int *)(v4 + 20);
                v21 = (_DWORD)v74 + 16 - *(_DWORD *)(v4 + 24);
                v73 = v74 + 4;
                LOWORD(v63) = v18;
                if ( !v19 || !(_DWORD)v20 )
                {
                  goto LABEL_32;
                }
                v22 = ((v19 + v20 - 1) | 0xFFF) + 1;
                if ( v22 < v19 )
                {
                  v22 = v19;
                }
                v23 = v22 - v19;
                if ( v21 >= v23 || 4 * v18 > v23 - v21 )
                {
LABEL_32:
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_d(
                      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                      2u,
                      0xBu,
                      0x17u,
                      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
                  }
                  v73 = 0LL;
                  v63 = 0;
                }
              }
            }
            else
            {
              v2 = 0;
            }
            v24 = 0;
            v72 = 0;
            if ( v61 )
            {
              v25 = v62;
              while ( 1 )
              {
                v26 = v24 + v71 - 1;
                v27 = *(_QWORD *)(a1 + 48) + 120 * v26;
                if ( *(_BYTE *)(v27 + 13) )
                {
                  break;
                }
                v28 = BYTE2(v75);
                v29 = HIBYTE(v75);
                if ( HIBYTE(v75) == 2 )
                {
                  ++*(_WORD *)(a1 + 20);
                }
                else
                {
                  ++*(_WORD *)(a1 + 22);
                }
                *(_BYTE *)(v27 + 12) = v28;
                *(_BYTE *)(v27 + 13) = v29;
                *(_BYTE *)(v27 + 15) = (v25 & 0x20000) != 0;
                *(_BYTE *)(v27 + 16) = (v25 & 0x40000) != 0;
                Ulong = XilRegister_ReadUlong(v4, (unsigned int *)(*(_QWORD *)(a1 + 40) + 16 * v26));
                *(_BYTE *)(v27 + 19) = 0;
                v31 = v62;
                v32 = 0;
                if ( (v62 & 0x80000) != 0 )
                {
                  *(_BYTE *)(v27 + 19) = 1;
                  v32 = 1;
                }
                if ( (v31 & 0x100000) != 0 )
                {
                  *(_BYTE *)(v27 + 19) = v32 | 2;
                }
                if ( (Ulong & 0x40000000) == 0 )
                {
                  *(_BYTE *)(v27 + 17) = 1;
                }
                *(_BYTE *)(v27 + 14) = (v31 >> 25) & 7;
                IsEnabledDeviceUsageNoInline = Feature_3664927035__private_IsEnabledDeviceUsageNoInline();
                v25 = v62;
                if ( IsEnabledDeviceUsageNoInline )
                {
                  v34 = v73;
                  LOWORD(v35) = v63;
                }
                else
                {
                  v34 = v74 + 4;
                  v35 = v62 >> 28;
                }
                *(_WORD *)(v27 + 54) = v35;
                *(_QWORD *)(v27 + 56) = v34;
                v24 = v72 + 1;
                v72 = v24;
                if ( v24 >= v61 )
                {
                  v2 = 0;
                  goto LABEL_55;
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v39 = 24;
                goto LABEL_119;
              }
              goto LABEL_120;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dd(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              0xBu,
              0x19u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_cccc(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), *(unsigned int *)&v76[4], v12, v13, MessageGuid);
        }
LABEL_55:
        NextExtendedCapability = Register_FindNextExtendedCapability(v4, v74);
        v74 = NextExtendedCapability;
      }
      while ( NextExtendedCapability );
      if ( !v60 )
      {
        goto LABEL_117;
      }
      v36 = *(_DWORD *)(a1 + 16);
      if ( v36 )
      {
        do
        {
          RootHub_DumpPortData((unsigned int *)(*(_QWORD *)(a1 + 40) + 16LL * v2), *(_QWORD *)(a1 + 8));
          v36 = *(_DWORD *)(a1 + 16);
          ++v2;
        }
        while ( v2 < v36 );
      }
      v8 = 0;
      v37 = 0;
      if ( !v36 )
      {
LABEL_107:
        RootHub_PopulatePortFlagsFromRegistry(a1);
        return v8;
      }
      while ( 1 )
      {
        v38 = RootHub_InitializeReadModifyWriteLock((__int64 *)a1, v37);
        v8 = v38;
        if ( v38 < 0 )
        {
          break;
        }
        v66 = 0LL;
        v64 = 0LL;
        v65 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x37 )
          {
            LODWORD(v64) = -1;
          }
          else
          {
            LODWORD(v64) = *(_DWORD *)(WdfStructures + 440);
          }
        }
        else
        {
          LODWORD(v64) = 40;
        }
        LODWORD(v65) = 0;
        *((_QWORD *)&v64 + 1) = RootHub_WdfEvtTimerPortOperationPendingTimerDpc;
        BYTE4(v65) = 1;
        DWORD2(v65) = 0;
        LOBYTE(v66) = 1;
        v70 = 0LL;
        v67 = 0LL;
        v68 = 0LL;
        v69 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x26 )
          {
            LODWORD(v67) = -1;
          }
          else
          {
            LODWORD(v67) = *(_DWORD *)(WdfStructures + 304);
          }
        }
        else
        {
          LODWORD(v67) = 56;
        }
        v40 = *(_QWORD *)(a1 + 8);
        v70 = off_1400712E8;
        *(_QWORD *)&v69 = *(_QWORD *)a1;
        *((_QWORD *)&v68 + 1) = 0x100000001LL;
        IsSecureDevice = Controller_IsSecureDevice(v40);
        v43 = v42;
        if ( IsSecureDevice )
        {
          v43 = 2;
        }
        v44 = *(_QWORD *)(a1 + 48) + 72LL;
        DWORD2(v68) = v43;
        v73 = (unsigned int *)(120LL * v37);
        v45 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, char *))(WdfFunctions_01033 + 2544))(
                WdfDriverGlobals,
                &v64,
                &v67,
                (char *)v73 + v44);
        v8 = v45;
        if ( v45 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_121;
          }
          v55 = 29;
          goto LABEL_114;
        }
        v46 = v73;
        *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)((char *)v73 + *(_QWORD *)(a1 + 48) + 72),
                     off_1400712E8) = (char *)v46 + *(_QWORD *)(a1 + 48);
        v66 = 0LL;
        v64 = 0LL;
        v65 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x37 )
          {
            LODWORD(v64) = -1;
          }
          else
          {
            LODWORD(v64) = *(_DWORD *)(WdfStructures + 440);
          }
        }
        else
        {
          LODWORD(v64) = 40;
        }
        LODWORD(v65) = 0;
        *((_QWORD *)&v64 + 1) = RootHub_WdfEvtTimerPortOperationRecoveryTimerDpc;
        BYTE4(v65) = 1;
        DWORD2(v65) = 0;
        LOBYTE(v66) = 1;
        v70 = 0LL;
        v67 = 0LL;
        v68 = 0LL;
        v69 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x26 )
          {
            LODWORD(v67) = -1;
          }
          else
          {
            LODWORD(v67) = *(_DWORD *)(WdfStructures + 304);
          }
        }
        else
        {
          LODWORD(v67) = 56;
        }
        v47 = *(_QWORD *)(a1 + 8);
        v70 = off_1400712E8;
        *(_QWORD *)&v69 = *(_QWORD *)a1;
        *((_QWORD *)&v68 + 1) = 0x100000001LL;
        v48 = Controller_IsSecureDevice(v47);
        v50 = v49;
        if ( v48 )
        {
          v50 = 2;
        }
        v51 = *(_QWORD *)(a1 + 48) + 80LL;
        DWORD2(v68) = v50;
        v45 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
                WdfDriverGlobals,
                &v64,
                &v67,
                120LL * v37 + v51);
        v8 = v45;
        if ( v45 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_121;
          }
          v55 = 30;
          goto LABEL_114;
        }
        *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)(120LL * v37 + *(_QWORD *)(a1 + 48) + 80),
                     off_1400712E8) = *(_QWORD *)(a1 + 48) + 120LL * v37;
        if ( *(_BYTE *)(120LL * v37 + *(_QWORD *)(a1 + 48) + 13) == 2 )
        {
          v66 = 0LL;
          v64 = 0LL;
          v65 = 0LL;
          if ( WdfClientVersionHigherThanFramework )
          {
            if ( (unsigned int)WdfStructureCount <= 0x37 )
            {
              LODWORD(v64) = -1;
            }
            else
            {
              LODWORD(v64) = *(_DWORD *)(WdfStructures + 440);
            }
          }
          else
          {
            LODWORD(v64) = 40;
          }
          LODWORD(v65) = 0;
          *((_QWORD *)&v64 + 1) = RootHub_WdfEvtTimer20PortResumeCompleteDpc;
          BYTE4(v65) = 1;
          DWORD2(v65) = 0;
          LOBYTE(v66) = 1;
          v70 = 0LL;
          v67 = 0LL;
          v68 = 0LL;
          v69 = 0LL;
          if ( WdfClientVersionHigherThanFramework )
          {
            if ( (unsigned int)WdfStructureCount <= 0x26 )
            {
              LODWORD(v67) = -1;
            }
            else
            {
              LODWORD(v67) = *(_DWORD *)(WdfStructures + 304);
            }
          }
          else
          {
            LODWORD(v67) = 56;
          }
          v52 = *(_QWORD *)(a1 + 8);
          v70 = off_1400712E8;
          *(_QWORD *)&v69 = *(_QWORD *)a1;
          *((_QWORD *)&v68 + 1) = 0x100000001LL;
          if ( Controller_IsSecureDevice(v52) )
          {
            DWORD2(v68) = 2;
            v53 = v54;
          }
          v45 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033
                                                                                                + 2544))(
                  WdfDriverGlobals,
                  &v64,
                  &v67,
                  120LL * v37 + v53 + 40);
          v8 = v45;
          if ( v45 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_121;
            }
            v55 = 31;
LABEL_114:
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              0xBu,
              v55,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              v45);
            goto LABEL_121;
          }
          *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                       WdfDriverGlobals,
                       *(_QWORD *)(120LL * v37 + *(_QWORD *)(a1 + 48) + 40),
                       off_1400712E8) = *(_QWORD *)(a1 + 48) + 120LL * v37;
        }
        if ( ++v37 >= *(_DWORD *)(a1 + 16) )
        {
          goto LABEL_107;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          0xBu,
          0x1Cu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          v38,
          v37);
      }
    }
    else
    {
LABEL_117:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = 27;
LABEL_119:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          0xBu,
          v39,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
      }
LABEL_120:
      v8 = -1073741811;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xBu,
        0x14u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    v8 = -1073741670;
  }
LABEL_121:
  if ( *(_QWORD *)(a1 + 48) )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 16); ++j )
    {
      v57 = 120LL * j;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 48) + v57 + 72) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
        *(_QWORD *)(v57 + *(_QWORD *)(a1 + 48) + 72) = 0LL;
      }
      if ( *(_QWORD *)(v57 + *(_QWORD *)(a1 + 48) + 80) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
        *(_QWORD *)(v57 + *(_QWORD *)(a1 + 48) + 80) = 0LL;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 48), 'ICHX');
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return v8;
}
