/*
 * XREFs of IrqArbAddAllocation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPIInternalInterruptPolarityCacheGetPolarity
 *     AcpiIrqTranslateSecondaryInterruptToNtResources
 *     IcAddPossibleReference
 *     IcGetPossibleInput
 *     IcIsInterruptTypeSecondary
 *     IcRemovePossibleReference
 *     IcSetPossibleInput
 *     IrqArbGetDeviceIrql
 *     IrqArbGsivFromIrq
 *     IrqArbpLookupIsaOverrideByGsiv
 *     LinkNodeCrackPrt
 *     LinkNodeGetPossibleGsiv
 *     LinkNodeGetPossibleResources
 *     memset
 *     PcisuppIsPciDevice
 *     ProcessorDeleteDeviceIdtAssignment
 *     ProcessorGetDestinationMode
 *     ProcessorGetMsiConnectionData
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDDssDssqq
 *     WPP_RECORDER_SF_Dq
 */

void __fastcall IrqArbAddAllocation(__int64 a1, unsigned int *a2, __int64 a3)
{
  char v3; // si
  unsigned __int64 v5; // rax
  char *v6; // rbx
  __int64 v7; // rdx
  int v8; // r11d
  unsigned int v9; // r12d
  int IsPciDevice; // r14d
  int PossibleInput; // eax
  char v12; // si
  bool v13; // zf
  __int64 v14; // rcx
  char v15; // si
  __int16 v16; // r15
  __int64 v17; // rax
  BOOL v18; // r9d
  __int64 v19; // r15
  int v20; // r8d
  int v21; // edx
  int v22; // r15d
  char *Pool2; // rax
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  unsigned int i; // esi
  __int64 v28; // r8
  int v29; // eax
  __int128 v30; // xmm0
  unsigned int v31; // ecx
  BOOL v32; // eax
  char v33; // si
  int v34; // eax
  UCHAR v35; // si
  const char *v36; // r9
  const char *v37; // rdx
  const char *v38; // r8
  NTSTATUS v39; // eax
  int Flags; // [rsp+20h] [rbp-E0h]
  int Flagsa; // [rsp+20h] [rbp-E0h]
  PVOID UserData; // [rsp+28h] [rbp-D8h]
  PVOID Owner; // [rsp+30h] [rbp-D0h]
  char v44; // [rsp+80h] [rbp-80h] BYREF
  char v45; // [rsp+81h] [rbp-7Fh] BYREF
  char v46[2]; // [rsp+82h] [rbp-7Eh] BYREF
  int v47; // [rsp+84h] [rbp-7Ch]
  char v48; // [rsp+88h] [rbp-78h]
  char v49; // [rsp+89h] [rbp-77h]
  char v50; // [rsp+8Ah] [rbp-76h]
  int v51; // [rsp+8Ch] [rbp-74h]
  unsigned int v52; // [rsp+90h] [rbp-70h] BYREF
  int v53; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v55; // [rsp+A0h] [rbp-60h] BYREF
  int v56; // [rsp+A4h] [rbp-5Ch] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v58; // [rsp+B0h] [rbp-50h]
  __int64 v59; // [rsp+B8h] [rbp-48h]
  __int128 v60; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v61; // [rsp+D0h] [rbp-30h]
  __int128 v62; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v63; // [rsp+F0h] [rbp-10h]
  _QWORD v64[12]; // [rsp+100h] [rbp+0h] BYREF

  v59 = a1;
  v3 = 0;
  P = 0LL;
  v60 = 0LL;
  v44 = 0;
  v61 = 0LL;
  v56 = 0;
  v62 = 0LL;
  v54 = 0LL;
  v63 = 0LL;
  v45 = 0;
  v55 = 0;
  v53 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Owner = *(PVOID *)(*((_QWORD *)a2 + 4) + 32LL);
    WPP_RECORDER_SF_Dq(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, a3, 0xDu, Flags);
  }
  v5 = *a2;
  v54 = 0LL;
  v49 = 0;
  v50 = 0;
  v58 = v5;
  v6 = 0LL;
  v52 = 0;
  v9 = IrqArbGsivFromIrq(v5);
  LOBYTE(v47) = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL) & 0x20) == 0 )
  {
    IsPciDevice = PcisuppIsPciDevice(*(_QWORD *)(*((_QWORD *)a2 + 4) + 32LL), (bool *)&v44);
    if ( IsPciDevice < 0 )
    {
      goto LABEL_30;
    }
    v3 = v44;
  }
  if ( (a2[16] & 2) != 0 && v3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids);
    }
    return;
  }
  LOBYTE(v8) = 0;
  v48 = 0;
  v51 = v8;
  v46[0] = 0;
  if ( v9 < 0xFFF00000 )
  {
    PossibleInput = IcGetPossibleInput(v9, v7, v46);
    if ( PossibleInput >= 0 )
    {
      v8 = (unsigned __int8)v8;
      if ( PossibleInput != 263 )
      {
        v8 = 1;
      }
      v51 = v8;
    }
  }
  if ( !v3 || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL) & 2) != 0 )
  {
    if ( !IrqArbpLookupIsaOverrideByGsiv(v9, &v52) || (v12 = byte_14008B0C4[8 * v52], v12 == -1) )
    {
      v16 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL);
      if ( IcIsInterruptTypeSecondary(v9) )
      {
        IsPciDevice = AcpiIrqTranslateSecondaryInterruptToNtResources(v9, (__int64)&v62);
        if ( IsPciDevice < 0 )
        {
          goto LABEL_30;
        }
        LOBYTE(v8) = v51;
        v48 = 1;
        v12 = !(v16 & 1) | v63;
      }
      else
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL) & 2) != 0
          || !ACPIInternalInterruptPolarityCacheGetPolarity(*(_QWORD *)(*((_QWORD *)a2 + 4) + 32LL), v58, &v53) )
        {
          v12 = (v16 & 1) == 0 ? 3 : 0;
        }
        else
        {
          v12 = v53 | !(v16 & 1);
        }
        LOBYTE(v8) = v51;
        if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL) & 2) != 0 )
        {
          v12 |= 4u;
        }
      }
    }
    goto LABEL_21;
  }
  v12 = 3;
  if ( (a2[16] & 2) != 0 )
  {
    goto LABEL_21;
  }
  IsPciDevice = LinkNodeCrackPrt(*(_DEVICE_OBJECT **)(*((_QWORD *)a2 + 4) + 32LL), &v54, &v55, 1);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_30;
  }
  if ( !v54 )
  {
    v9 = v55;
    LOBYTE(v8) = v51;
    goto LABEL_21;
  }
  IsPciDevice = LinkNodeGetPossibleResources(v54, &P, &v45);
  if ( IsPciDevice < 0 )
  {
LABEL_30:
    v15 = v47;
LABEL_31:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(UserData) = IsPciDevice;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x11u,
        (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
        UserData);
    }
    if ( DWORD1(v61) )
    {
      ProcessorDeleteDeviceIdtAssignment(*(void **)(*((_QWORD *)a2 + 4) + 32LL), v9, DWORD1(v61), 1);
    }
    if ( v49 )
    {
      --*(_DWORD *)(v54 + 28);
    }
    if ( v50 )
    {
      IcRemovePossibleReference(v9, (a2[16] & 2) != 0);
    }
    if ( v6 && !v15 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    return;
  }
  ExFreePoolWithTag(P, 0);
  v12 = (v45 & 2) != 0 ? 3 : 1;
  if ( (int)LinkNodeGetPossibleGsiv(v54, &v55) < 0 )
  {
    if ( *(_DWORD *)(v14 + 28) )
    {
LABEL_29:
      IsPciDevice = -1073741823;
      goto LABEL_30;
    }
    *(_DWORD *)(v14 + 36) = v9;
  }
  LOBYTE(v8) = v51;
  v49 = 1;
  ++*(_DWORD *)(v54 + 28);
LABEL_21:
  v13 = (a2[16] & 2) == 0;
  v44 = 0;
  if ( !v13 )
  {
    v44 = 1;
    if ( (_BYTE)v8 )
    {
      if ( (v12 & 0xFB) != (v46[0] & 0xFB) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xFu,
            (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids);
        }
        goto LABEL_29;
      }
    }
  }
  v17 = *((_QWORD *)a2 + 5);
  v18 = 0;
  v19 = *(_QWORD *)(v17 + 40);
  if ( (*(_WORD *)(v19 + 4) & 2) != 0 )
  {
    v20 = *(_DWORD *)(v19 + 12) - *(_DWORD *)(v19 + 8) + 1;
    v52 = v20;
  }
  else
  {
    v13 = (*(_BYTE *)(v17 + 36) & 1) == 0;
    v20 = 1;
    v52 = 1;
    v18 = !v13;
  }
  v45 = v12 & 1;
  v46[0] = v12 & 8;
  v21 = v18 | 2;
  v53 = !(v12 & 1) | ((v12 & 8) != 0 ? 2 : 0);
  if ( (*(_BYTE *)(v19 + 4) & 8) == 0 )
  {
    v21 = v18;
  }
  LODWORD(Owner) = v21;
  IsPciDevice = ProcessorReserveIdtEntries(
                  *(_QWORD *)(*((_QWORD *)a2 + 4) + 32LL),
                  v19,
                  v9,
                  *((_QWORD *)a2 + 9),
                  v20,
                  v53,
                  Owner,
                  1,
                  &v60);
  if ( IsPciDevice >= 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL) & 2) == 0 )
    {
      if ( !(_BYTE)v51 )
      {
        IsPciDevice = IcSetPossibleInput(v9, (__int64)&v60, v12, (*(_BYTE *)(v19 + 4) & 8) != 0);
        if ( IsPciDevice < 0 )
        {
          goto LABEL_30;
        }
      }
      IcAddPossibleReference(v9, (a2[16] & 2) != 0);
      v50 = 1;
    }
    v22 = 0;
    if ( (v12 & 4) == 0 )
    {
      v22 = 1;
      if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 36LL) & 1) != 0 )
      {
        v22 = 3;
      }
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 88LL * (v52 - 1) + 120, 'IpcA');
    v6 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_30;
    }
    *((_DWORD *)Pool2 + 1) = 4;
    *(_DWORD *)Pool2 = 1;
    v24 = 4;
    v25 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 40LL);
    if ( v25 && v25 != 2 )
    {
      v24 = 5;
      *((_DWORD *)Pool2 + 1) = 5;
    }
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 5) + 36LL) & 4) != 0 )
    {
      v24 |= 2u;
      *((_DWORD *)Pool2 + 1) = v24;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL) & 0x20) != 0 )
    {
      *((_DWORD *)Pool2 + 1) = v24 | 0x10;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL) & 2) != 0 )
    {
      *((_DWORD *)Pool2 + 2) = 3;
      memset(v64, 0, 0x5CuLL);
      IsPciDevice = ProcessorGetMsiConnectionData((__int64 *)&v60, SDWORD1(v61), v26, (__int64)v64);
      if ( IsPciDevice < 0 )
      {
        goto LABEL_30;
      }
      *((_QWORD *)v6 + 2) = v64[10];
      *((_WORD *)v6 + 12) = v64[11];
      v6[26] = BYTE8(v61);
      ProcessorGetDestinationMode((__int64)&v60, &v56);
      for ( i = 0; i < v52; ++i )
      {
        v28 = 88LL * i;
        v29 = v56;
        *(_DWORD *)&v6[v28 + 32] = 3;
        v30 = v60;
        *(_DWORD *)&v6[v28 + 48] = 1;
        *(_DWORD *)&v6[v28 + 44] = 0;
        *(_OWORD *)&v6[v28 + 56] = v30;
        v31 = i + DWORD1(v61);
        *(_DWORD *)&v6[v28 + 104] = v29;
        *(_DWORD *)&v6[v28 + 36] = v31;
        *(_DWORD *)&v6[v28 + 88] = i + v9;
        IsPciDevice = IrqArbGetDeviceIrql(&v6[v28 + 32], &v6[v28 + 40]);
        if ( IsPciDevice < 0 )
        {
          goto LABEL_30;
        }
      }
    }
    else
    {
      if ( v54 )
      {
        *((_DWORD *)Pool2 + 2) = 2;
        *((_QWORD *)Pool2 + 2) = v54;
      }
      else
      {
        *((_DWORD *)Pool2 + 2) = 1;
      }
      v13 = v48 == 0;
      *((_DWORD *)Pool2 + 8) = 0;
      *((_DWORD *)Pool2 + 9) = DWORD1(v61);
      *(_OWORD *)(Pool2 + 56) = v60;
      v32 = (!v13 || v46[0]) && !v45;
      v33 = v12 & 0xA;
      *((_DWORD *)v6 + 12) = v32;
      switch ( v33 )
      {
        case 10:
          v34 = 3;
          break;
        case 8:
          v34 = 4;
          break;
        case 2:
          v34 = 2;
          break;
        default:
          v34 = v33 == 0;
          break;
      }
      *((_DWORD *)v6 + 11) = v34;
      *((_DWORD *)v6 + 22) = IrqArbGsivFromIrq(*(_QWORD *)a2);
      *((_DWORD *)v6 + 23) = ((*((_DWORD *)v6 + 1) & 0x10) != 0) | *((_DWORD *)v6 + 23) & 0xFFFFFFFE;
      IsPciDevice = IrqArbGetDeviceIrql((_DWORD *)v6 + 8, v6 + 40);
      if ( IsPciDevice < 0 )
      {
        goto LABEL_30;
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = v44;
    }
    else
    {
      v35 = v44;
      v36 = "RTL_RANGE_LIST_ADD_SHARED";
      v37 = "RTL_RANGE_LIST_ADD_IF_CONFLICT";
      v38 = "ARBITER_RANGE_BOOT_ALLOCATED";
      if ( (v22 & 2) == 0 )
      {
        v36 = " ";
      }
      if ( (v22 & 1) == 0 )
      {
        v37 = " ";
      }
      if ( !v44 )
      {
        v38 = " ";
      }
      WPP_RECORDER_SF_DDDssDssqq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v37,
        (__int64)v38,
        (__int64)v36,
        Flagsa,
        *a2,
        a2[2],
        v44,
        v38,
        " ",
        v22,
        (__int64)v37,
        v36);
    }
    v39 = RtlAddRange(
            *(PRTL_RANGE_LIST *)(v59 + 48),
            *(_QWORD *)a2,
            *((_QWORD *)a2 + 1),
            v35,
            v22 | 0x10,
            v6,
            *(PVOID *)(*((_QWORD *)a2 + 4) + 32LL));
    IsPciDevice = v39;
    if ( v39 < 0 )
    {
      v15 = v47;
      if ( v39 != STATUS_UNSUCCESSFUL )
      {
        v15 = 1;
      }
      goto LABEL_31;
    }
  }
}
