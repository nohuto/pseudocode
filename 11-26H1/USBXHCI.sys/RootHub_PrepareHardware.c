/*
 * XREFs of RootHub_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Feature_3463600443__private_IsEnabledDeviceUsageNoInline
 *     Register_FindFirstExtendedCapability
 *     Register_FindNextExtendedCapability
 *     RootHub_DumpPortData
 *     RootHub_InitializeReadModifyWriteLock
 *     RootHub_PopulatePortFlagsFromRegistry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_cccc
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dddd
 *     XilRegister_GetOperationalRegisters
 *     XilRegister_ReadBufferUlong
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_PrepareHardware(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned int *FirstExtendedCapability; // rax
  PVOID Pool2; // rax
  unsigned int v7; // edi
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int *v11; // r15
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r10d
  unsigned int v15; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v17; // ecx
  unsigned __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r9
  unsigned int v23; // edx
  __int64 v24; // r12
  __int64 v25; // r9
  __int64 v26; // r15
  char v27; // edx^2
  unsigned int v28; // r8d
  int Ulong; // r8d
  char v30; // dl
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // r15d
  int v36; // eax
  USHORT v37; // r9
  __int64 v38; // rcx
  char IsSecureDevice; // al
  int v40; // r8d
  int v41; // ecx
  __int64 v42; // r9
  int v43; // eax
  __int64 v44; // rdi
  __int64 v45; // rcx
  char v46; // al
  int v47; // r8d
  int v48; // ecx
  __int64 v49; // r9
  __int64 v50; // rcx
  char v51; // al
  __int64 v52; // r8
  __int64 v53; // r9
  int v54; // r10d
  int v55; // ecx
  _QWORD *v56; // rax
  USHORT v57; // r9
  unsigned int j; // esi
  __int64 v59; // r14
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  char i; // [rsp+50h] [rbp-B0h]
  unsigned int v63; // [rsp+54h] [rbp-ACh]
  unsigned int v64; // [rsp+58h] [rbp-A8h] BYREF
  int v65; // [rsp+5Ch] [rbp-A4h]
  __int64 v66; // [rsp+60h] [rbp-A0h]
  __int128 v67; // [rsp+68h] [rbp-98h] BYREF
  __int128 v68; // [rsp+78h] [rbp-88h]
  __int64 v69; // [rsp+88h] [rbp-78h]
  __int128 v70; // [rsp+90h] [rbp-70h] BYREF
  __int128 v71; // [rsp+A0h] [rbp-60h]
  __int128 v72; // [rsp+B0h] [rbp-50h]
  void *v73; // [rsp+C0h] [rbp-40h]
  int v74; // [rsp+C8h] [rbp-38h]
  unsigned int v75; // [rsp+CCh] [rbp-34h]
  unsigned int v76; // [rsp+D0h] [rbp-30h]
  unsigned int *NextExtendedCapability; // [rsp+D8h] [rbp-28h]
  unsigned int *v78; // [rsp+E0h] [rbp-20h]
  char v79[16]; // [rsp+E8h] [rbp-18h] BYREF

  LODWORD(v73) = 0;
  LODWORD(v69) = 0;
  v2 = *(_QWORD *)(a1 + 8);
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v3 = *(_QWORD *)(v2 + 88);
  *(_OWORD *)v79 = 0LL;
  *(_DWORD *)(a1 + 16) = HIBYTE(*(_DWORD *)(v3 + 84));
  *(_DWORD *)(a1 + 20) = 0;
  *(_WORD *)(a1 + 24) = (unsigned __int8)*(_WORD *)(v3 + 100);
  *(_WORD *)(a1 + 26) = HIWORD(*(_DWORD *)(v3 + 100));
  *(_QWORD *)(a1 + 32) = XilRegister_GetOperationalRegisters(v3);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v3 + 32) + 1024LL;
  if ( Register_FindFirstExtendedCapability(v4, 10) )
  {
    *(_BYTE *)(a1 + 56) = 1;
  }
  v64 = 0;
  FirstExtendedCapability = Register_FindFirstExtendedCapability(v3, 18);
  if ( FirstExtendedCapability )
  {
    XilRegister_ReadBufferUlong(v3, (__int64)FirstExtendedCapability, &v64, 1u);
    if ( (v64 & 0x10000) != 0 )
    {
      *(_BYTE *)(a1 + 58) = 1;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 120LL * *(unsigned int *)(a1 + 16), 'ICHX');
  *(_QWORD *)(a1 + 48) = Pool2;
  if ( Pool2 )
  {
    v8 = 0;
    for ( i = 0; v8 < *(_DWORD *)(a1 + 16); *(_DWORD *)(v10 + v9 + 8) = v8 )
    {
      v9 = 120LL * v8;
      v10 = *(_QWORD *)(a1 + 48);
      ++v8;
      *(_QWORD *)(v10 + v9) = a1;
    }
    NextExtendedCapability = Register_FindFirstExtendedCapability(v3, 2);
    v11 = NextExtendedCapability;
    if ( NextExtendedCapability )
    {
      do
      {
        XilRegister_ReadBufferUlong(v3, (__int64)v11, v79, 4u);
        if ( *(_DWORD *)&v79[4] == 541217621 )
        {
          v76 = *(_DWORD *)v79;
          if ( (unsigned int)(unsigned __int8)v79[3] - 2 <= 1 )
          {
            v14 = (unsigned __int8)v79[8];
            v63 = *(_DWORD *)&v79[8];
            v15 = (unsigned __int8)v79[9];
            v64 = (unsigned __int8)v79[9];
            v74 = (unsigned __int8)v79[8];
            if ( v79[3] == 3 )
            {
              *(_DWORD *)(v3 + 140) = (unsigned __int8)v79[8];
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dddd(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                4u,
                0xBu,
                0x15u,
                (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
              v14 = v74;
              v15 = v64;
            }
            if ( !v14 || !v15 || v14 + v15 - 1 > *(_DWORD *)(a1 + 16) )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_120;
              }
              v37 = 22;
              goto LABEL_119;
            }
            i = 1;
            v66 = 0LL;
            v65 = 0;
            IsEnabledDeviceUsageNoInline = Feature_3463600443__private_IsEnabledDeviceUsageNoInline();
            v17 = v63;
            if ( IsEnabledDeviceUsageNoInline && v63 >> 28 )
            {
              v18 = *(_QWORD *)(v3 + 24);
              if ( !v18 )
              {
                goto LABEL_32;
              }
              v19 = *(unsigned int *)(v3 + 20);
              if ( !(_DWORD)v19 )
              {
                goto LABEL_32;
              }
              v20 = *(_QWORD *)(v3 + 24);
              v66 = (__int64)(v11 + 4);
              if ( ((v18 + v19 - 1) | 0xFFF) + 1 >= v18 )
              {
                v20 = ((v18 + v19 - 1) | 0xFFF) + 1;
              }
              v21 = v20 - v18;
              v22 = (unsigned int)((_DWORD)v11 + 16 - *(_DWORD *)(v3 + 24));
              if ( v22 >= v21 || (LOWORD(v65) = v63 >> 28, 4 * (v63 >> 28) > v21 - v22) )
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
                v66 = 0LL;
                LOWORD(v65) = 0;
              }
              v17 = v63;
            }
            if ( v64 )
            {
              v23 = 0;
              v75 = 0;
              v78 = v11 + 4;
              while ( 1 )
              {
                v24 = *(_QWORD *)(a1 + 48);
                v25 = v23 + v74 - 1;
                v26 = 120 * v25;
                if ( *(_BYTE *)(120 * v25 + v24 + 13) )
                {
                  break;
                }
                v27 = BYTE2(v76);
                v28 = HIBYTE(v76);
                if ( HIBYTE(v76) == 2 )
                {
                  ++*(_WORD *)(a1 + 20);
                }
                else
                {
                  ++*(_WORD *)(a1 + 22);
                }
                *(_BYTE *)(v26 + v24 + 12) = v27;
                *(_BYTE *)(v26 + v24 + 13) = v28;
                *(_BYTE *)(v26 + v24 + 15) = (v17 & 0x20000) != 0;
                *(_BYTE *)(v26 + v24 + 16) = (v17 & 0x40000) != 0;
                Ulong = XilRegister_ReadUlong(v3, (unsigned int *)(*(_QWORD *)(a1 + 40) + 16 * v25));
                *(_BYTE *)(v26 + v24 + 19) = 0;
                v30 = 0;
                if ( (v63 & 0x80000) != 0 )
                {
                  *(_BYTE *)(v26 + v24 + 19) = 1;
                  v30 = 1;
                }
                if ( (v63 & 0x100000) != 0 )
                {
                  *(_BYTE *)(v26 + v24 + 19) = v30 | 2;
                }
                if ( (Ulong & 0x40000000) == 0 )
                {
                  *(_BYTE *)(v26 + v24 + 17) = 1;
                }
                *(_BYTE *)(v26 + v24 + 14) = (v63 >> 25) & 7;
                v31 = Feature_3463600443__private_IsEnabledDeviceUsageNoInline();
                v17 = v63;
                if ( v31 )
                {
                  v32 = v66;
                  LOWORD(v33) = v65;
                }
                else
                {
                  v32 = (__int64)v78;
                  v33 = v63 >> 28;
                }
                *(_WORD *)(v26 + v24 + 54) = v33;
                *(_QWORD *)(v26 + v24 + 56) = v32;
                v23 = v75 + 1;
                v75 = v23;
                if ( v23 >= v64 )
                {
                  v11 = NextExtendedCapability;
                  goto LABEL_55;
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_(
                  *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                  2u,
                  0xBu,
                  0x18u,
                  (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
              }
              goto LABEL_120;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DD(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              0xBu,
              0x19u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_cccc(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), *(unsigned int *)&v79[4], v12, v13, MessageGuid);
        }
LABEL_55:
        NextExtendedCapability = Register_FindNextExtendedCapability(v3, v11);
        v11 = NextExtendedCapability;
      }
      while ( NextExtendedCapability );
      if ( !i )
      {
        goto LABEL_117;
      }
      v7 = 0;
      if ( !*(_DWORD *)(a1 + 16) )
      {
        goto LABEL_107;
      }
      do
      {
        RootHub_DumpPortData((unsigned int *)(*(_QWORD *)(a1 + 40) + 16LL * v7), *(_QWORD *)(a1 + 8));
        v34 = *(_DWORD *)(a1 + 16);
        ++v7;
      }
      while ( v7 < v34 );
      v7 = 0;
      v35 = 0;
      if ( !v34 )
      {
LABEL_107:
        RootHub_PopulatePortFlagsFromRegistry(a1);
        return v7;
      }
      while ( 1 )
      {
        v36 = RootHub_InitializeReadModifyWriteLock((__int64 *)a1, v35);
        v7 = v36;
        if ( v36 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DD(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              0xBu,
              0x1Cu,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              v36,
              v35);
          }
          goto LABEL_121;
        }
        v69 = 0LL;
        v67 = 0LL;
        v68 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x37 )
          {
            LODWORD(v67) = -1;
          }
          else
          {
            LODWORD(v67) = *(_DWORD *)(WdfStructures + 440);
          }
        }
        else
        {
          LODWORD(v67) = 40;
        }
        LODWORD(v68) = 0;
        *((_QWORD *)&v67 + 1) = RootHub_WdfEvtTimerPortOperationPendingTimerDpc;
        BYTE4(v68) = 1;
        DWORD2(v68) = 0;
        LOBYTE(v69) = 1;
        v73 = 0LL;
        v70 = 0LL;
        v71 = 0LL;
        v72 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x26 )
          {
            LODWORD(v70) = -1;
          }
          else
          {
            LODWORD(v70) = *(_DWORD *)(WdfStructures + 304);
          }
        }
        else
        {
          LODWORD(v70) = 56;
        }
        v38 = *(_QWORD *)(a1 + 8);
        v73 = off_1400702E8;
        *(_QWORD *)&v72 = *(_QWORD *)a1;
        *((_QWORD *)&v71 + 1) = 0x100000001LL;
        IsSecureDevice = Controller_IsSecureDevice(v38);
        v41 = v40;
        if ( IsSecureDevice )
        {
          v41 = 2;
        }
        v42 = *(_QWORD *)(a1 + 48) + 72LL;
        DWORD2(v71) = v41;
        v66 = 120LL * v35;
        v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
                WdfDriverGlobals,
                &v67,
                &v70,
                v66 + v42);
        v7 = v43;
        if ( v43 < 0 )
        {
          break;
        }
        v44 = v66;
        *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)(v66 + *(_QWORD *)(a1 + 48) + 72),
                     off_1400702E8) = v44 + *(_QWORD *)(a1 + 48);
        v69 = 0LL;
        v67 = 0LL;
        v68 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x37 )
          {
            LODWORD(v67) = -1;
          }
          else
          {
            LODWORD(v67) = *(_DWORD *)(WdfStructures + 440);
          }
        }
        else
        {
          LODWORD(v67) = 40;
        }
        LODWORD(v68) = 0;
        *((_QWORD *)&v67 + 1) = RootHub_WdfEvtTimerPortOperationRecoveryTimerDpc;
        BYTE4(v68) = 1;
        DWORD2(v68) = 0;
        LOBYTE(v69) = 1;
        v73 = 0LL;
        v70 = 0LL;
        v71 = 0LL;
        v72 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x26 )
          {
            LODWORD(v70) = -1;
          }
          else
          {
            LODWORD(v70) = *(_DWORD *)(WdfStructures + 304);
          }
        }
        else
        {
          LODWORD(v70) = 56;
        }
        v45 = *(_QWORD *)(a1 + 8);
        v73 = off_1400702E8;
        *(_QWORD *)&v72 = *(_QWORD *)a1;
        *((_QWORD *)&v71 + 1) = 0x100000001LL;
        v46 = Controller_IsSecureDevice(v45);
        v48 = v47;
        if ( v46 )
        {
          v48 = 2;
        }
        v49 = *(_QWORD *)(a1 + 48) + 80LL;
        DWORD2(v71) = v48;
        v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
                WdfDriverGlobals,
                &v67,
                &v70,
                120LL * v35 + v49);
        v7 = v43;
        if ( v43 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v57 = 30;
LABEL_110:
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              0xBu,
              v57,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              v43);
            goto LABEL_121;
          }
          goto LABEL_121;
        }
        *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)(120LL * v35 + *(_QWORD *)(a1 + 48) + 80),
                     off_1400702E8) = *(_QWORD *)(a1 + 48) + 120LL * v35;
        if ( *(_BYTE *)(120LL * v35 + *(_QWORD *)(a1 + 48) + 13) == 2 )
        {
          v69 = 0LL;
          v67 = 0LL;
          v68 = 0LL;
          if ( WdfClientVersionHigherThanFramework )
          {
            if ( (unsigned int)WdfStructureCount <= 0x37 )
            {
              LODWORD(v67) = -1;
            }
            else
            {
              LODWORD(v67) = *(_DWORD *)(WdfStructures + 440);
            }
          }
          else
          {
            LODWORD(v67) = 40;
          }
          LODWORD(v68) = 0;
          *((_QWORD *)&v67 + 1) = RootHub_WdfEvtTimer20PortResumeCompleteDpc;
          BYTE4(v68) = 1;
          DWORD2(v68) = 0;
          LOBYTE(v69) = 1;
          v73 = 0LL;
          v70 = 0LL;
          v71 = 0LL;
          v72 = 0LL;
          if ( WdfClientVersionHigherThanFramework )
          {
            if ( (unsigned int)WdfStructureCount <= 0x26 )
            {
              LODWORD(v70) = -1;
            }
            else
            {
              LODWORD(v70) = *(_DWORD *)(WdfStructures + 304);
            }
          }
          else
          {
            LODWORD(v70) = 56;
          }
          v50 = *(_QWORD *)(a1 + 8);
          v73 = off_1400702E8;
          *(_QWORD *)&v72 = *(_QWORD *)a1;
          *((_QWORD *)&v71 + 1) = 0x100000001LL;
          v51 = Controller_IsSecureDevice(v50);
          v55 = v54;
          if ( v51 )
          {
            v55 = 2;
          }
          DWORD2(v71) = v55;
          v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033
                                                                                                + 2544))(
                  WdfDriverGlobals,
                  &v67,
                  &v70,
                  v52 + v53 + 40);
          v7 = v43;
          if ( v43 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_121;
            }
            v57 = 31;
            goto LABEL_110;
          }
          v56 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                            WdfDriverGlobals,
                            *(_QWORD *)(v66 + *(_QWORD *)(a1 + 48) + 40),
                            off_1400702E8);
          *v56 = *(_QWORD *)(a1 + 48) + v66;
        }
        if ( ++v35 >= *(_DWORD *)(a1 + 16) )
        {
          goto LABEL_107;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v57 = 29;
        goto LABEL_110;
      }
    }
    else
    {
LABEL_117:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v37 = 27;
LABEL_119:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          0xBu,
          v37,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
      }
LABEL_120:
      v7 = -1073741811;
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
    v7 = -1073741670;
  }
LABEL_121:
  if ( *(_QWORD *)(a1 + 48) )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 16); ++j )
    {
      v59 = 120LL * j;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 48) + v59 + 72) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
        *(_QWORD *)(*(_QWORD *)(a1 + 48) + v59 + 72) = 0LL;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 48) + v59 + 80) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
        *(_QWORD *)(*(_QWORD *)(a1 + 48) + v59 + 80) = 0LL;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 48), 'ICHX');
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return v7;
}
