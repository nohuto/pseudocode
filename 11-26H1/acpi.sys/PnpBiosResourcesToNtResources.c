/*
 * XREFs of PnpBiosResourcesToNtResources
 * Callers:
 *     ACPIIoctlTranslateBiosResources
 *     AcpiTranslatePepDeviceControlResourcesInternal
 *     LinkNodeGetPossibleResources
 *     PnpDeviceBiosResourcesToNtResources
 *     TranslateBindMutexResources
 *     TranslateEjectInterface
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     memmove
 *     PnpiBiosAddressDoubleToIoDescriptor
 *     PnpiBiosAddressExtendedToIoDescriptor
 *     PnpiBiosAddressQuadToIoDescriptor
 *     PnpiBiosAddressToIoDescriptor
 *     PnpiBiosDmaToIoDescriptor
 *     PnpiBiosDmaToIoDescriptorV3
 *     PnpiBiosExtendedIrqToIoDescriptor
 *     PnpiBiosFunctionConfigToNtIoDescriptor
 *     PnpiBiosGpioInterruptIoToNtIoDescriptor
 *     PnpiBiosInterruptCombineToIoDescriptor
 *     PnpiBiosIrqToIoDescriptor
 *     PnpiBiosMemoryToIoDescriptor
 *     PnpiBiosPortFixedToIoDescriptor
 *     PnpiBiosPortToIoDescriptor
 *     PnpiBiosSerialBusToIoDescriptor
 *     PnpiBiosVendorToNtIoDescriptor
 *     PnpiClearAllocatedMemory
 *     PnpiGrowResourceList
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dL
 *     WPP_RECORDER_SF_dqLD
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall PnpBiosResourcesToNtResources(ULONG_PTR a1, _BYTE *a2, __int64 a3, __int64 *a4)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // r10
  _QWORD *v7; // r12
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // ecx
  __int64 v11; // r8
  unsigned int v12; // r13d
  unsigned __int8 v13; // di
  unsigned __int16 v14; // r9
  int v15; // eax
  USHORT v16; // r9
  unsigned __int16 v17; // r9
  int v18; // esi
  int v19; // eax
  USHORT v20; // r9
  unsigned int v21; // edi
  int v22; // eax
  unsigned __int8 v23; // di
  unsigned __int16 v24; // r13
  unsigned __int8 v25; // si
  unsigned __int8 v26; // r15
  USHORT v27; // r9
  unsigned __int16 v28; // di
  unsigned __int16 v29; // si
  unsigned __int16 v30; // r15
  int v31; // eax
  USHORT v32; // r9
  unsigned __int8 v33; // di
  unsigned __int8 v34; // r8
  unsigned __int8 v35; // al
  __int64 DeviceExtension; // r15
  unsigned __int8 v37; // si
  unsigned int v38; // r14d
  unsigned int v39; // esi
  unsigned int i; // ebx
  unsigned int v41; // ecx
  __int64 v42; // rcx
  int v43; // eax
  __int64 result; // rax
  int v45; // r13d
  USHORT v46; // r9
  PVOID Pool2; // rax
  __int64 v48; // r9
  __int64 *v49; // rbx
  __int64 v50; // rdi
  __int64 v51; // rdx
  char *v52; // rdi
  unsigned int v53; // r15d
  __int64 v54; // rcx
  int v55; // eax
  size_t v56; // rbx
  char *v57; // rdi
  unsigned int v58; // esi
  int v59; // ecx
  size_t v60; // rbx
  int MessageGuid; // [rsp+28h] [rbp-49h]
  char v62[8]; // [rsp+30h] [rbp-41h]
  __int64 v63; // [rsp+38h] [rbp-39h]
  char v64[4]; // [rsp+58h] [rbp-19h] BYREF
  unsigned int v65; // [rsp+5Ch] [rbp-15h]
  unsigned int v66; // [rsp+60h] [rbp-11h] BYREF
  unsigned int v67; // [rsp+64h] [rbp-Dh]
  int v68; // [rsp+68h] [rbp-9h]
  unsigned int v69; // [rsp+6Ch] [rbp-5h]
  unsigned __int16 v70; // [rsp+70h] [rbp-1h]
  PVOID P; // [rsp+78h] [rbp+7h] BYREF
  int v72; // [rsp+80h] [rbp+Fh]
  int v75; // [rsp+E8h] [rbp+77h]

  v75 = a3;
  P = 0LL;
  v66 = 0;
  v64[0] = 0;
  v4 = PnpiGrowResourceList((const void **)&P, (int *)&v66, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x21u,
        (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
        v4);
    }
    return (unsigned int)v5;
  }
  v6 = (__int64)a2;
  v7 = P;
  v8 = 0;
  v69 = 0;
  v9 = 0;
  v67 = 0;
  v10 = 0;
  v65 = 0;
  v68 = 0;
  v11 = 0LL;
  v12 = 32;
  while ( 1 )
  {
    v13 = *(_BYTE *)v6;
    if ( *(char *)v6 < 0 )
    {
      v17 = *(_WORD *)(v6 + 1) + 3;
      v70 = v17;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_12;
      }
      v15 = v17;
      v16 = 35;
      goto LABEL_10;
    }
    v14 = (v13 & 7) + 1;
    v70 = v14;
    v13 &= 0x78u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = v14;
      v16 = 34;
LABEL_10:
      LODWORD(v63) = v15;
      *(_DWORD *)v62 = v13;
      WPP_RECORDER_SF_LL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        v16,
        (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
        *(_QWORD *)v62,
        v63);
      v10 = v68;
      v11 = v69;
      v8 = v67;
      v6 = (__int64)a2;
    }
    v9 = v65;
LABEL_12:
    if ( v13 == 120 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x24u,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
      }
      if ( !v68 || v69 == v68 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x37u,
            (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
        }
        PnpiClearAllocatedMemory(v7, v66);
        *a4 = 0LL;
        return (unsigned int)v5;
      }
      if ( *v7 )
      {
        v39 = *(_DWORD *)(*v7 + 4LL);
      }
      else
      {
        v39 = 0;
      }
      for ( i = 1; ; ++i )
      {
        v41 = v12;
        if ( i > v65 )
        {
          break;
        }
        v42 = v7[i];
        if ( !v42 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v62 = i;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xDu,
              0x39u,
              (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
              *(_QWORD *)v62);
          }
          goto LABEL_142;
        }
        v43 = *(_DWORD *)(v42 + 4);
        if ( v43 )
        {
          v12 += (32 * (v39 + v43)) | 8;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dL(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, 0x3Au, MessageGuid);
          }
        }
      }
      if ( !v65 )
      {
        if ( !*v7 || (v45 = *(_DWORD *)(*v7 + 4LL)) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v46 = 59;
            goto LABEL_152;
          }
LABEL_142:
          PnpiClearAllocatedMemory(v7, v66);
          result = 3221225473LL;
          *a4 = 0LL;
          return result;
        }
        v12 = v41 + ((32 * v45) | 8);
      }
      if ( v12 < 0x48 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v46 = 60;
LABEL_152:
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            v46,
            (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
          goto LABEL_142;
        }
        goto LABEL_142;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'RpcA');
      v49 = a4;
      *a4 = (__int64)Pool2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v63) = v12;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x3Du,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
          Pool2,
          v63);
      }
      v50 = *a4;
      if ( !*a4 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x3Eu,
            (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
        }
        v5 = -1073741670;
        goto LABEL_159;
      }
      v51 = v65;
      *(_QWORD *)(v50 + 4) = 15LL;
      *(_DWORD *)v50 = v12;
      v52 = (char *)(v50 + 32);
      if ( (_DWORD)v51 )
      {
        v53 = 1;
        if ( !v39 )
        {
          v58 = 1;
          do
          {
            v59 = *(_DWORD *)(v7[v58] + 4LL);
            if ( v59 )
            {
              v60 = (32 * v59) | 8u;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_dqLD(WPP_GLOBAL_Control->AutoLogContext, v51, 0LL, v48, MessageGuid);
              }
              memmove(v52, (const void *)v7[v58], v60);
              v52 += v60;
              v51 = v65;
              ++*(_DWORD *)(*a4 + 28);
            }
            ++v58;
          }
          while ( v58 <= (unsigned int)v51 );
          goto LABEL_169;
        }
        do
        {
          v54 = v7[v53];
          v55 = *(_DWORD *)(v54 + 4);
          if ( v55 )
          {
            v56 = (32 * v55) | 8u;
            *(_DWORD *)(v54 + 4) = v39 + v55;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dqLD(WPP_GLOBAL_Control->AutoLogContext, v51, 0LL, v48, MessageGuid);
            }
            memmove(v52, (const void *)v7[v53], v56);
            v57 = &v52[v56];
            memmove(v57, (const void *)(*v7 + 8LL), 32LL * v39);
            v51 = v65;
            v52 = &v57[32 * v39];
            v49 = a4;
            ++*(_DWORD *)(*a4 + 28);
          }
          ++v53;
        }
        while ( v53 <= (unsigned int)v51 );
      }
      if ( !(_DWORD)v51 )
      {
        memmove(v52, (const void *)*v7, (32 * v39) | 8);
        ++*(_DWORD *)(*v49 + 28);
      }
LABEL_169:
      PnpiClearAllocatedMemory(v7, v66);
      return 0LL;
    }
    v18 = v10;
    v72 = v13;
    v68 = v10 + 1;
    if ( v13 > 0x85u )
    {
      break;
    }
    if ( v13 == 0x85 )
    {
      goto LABEL_121;
    }
    if ( v13 <= 0x48u )
    {
      if ( v13 != 72 )
      {
        switch ( v13 )
        {
          case ' ':
            v28 = *(_WORD *)(v6 + 1);
            v24 = 0;
            v29 = 0;
            if ( v28 )
            {
              do
              {
                if ( v5 < 0 )
                {
                  break;
                }
                v30 = v28;
                if ( (v28 & 1) != 0 )
                {
                  v5 = PnpiBiosIrqToIoDescriptor(a2, v29, (__int64)v7, v8, v24++);
                }
                v8 = v67;
                ++v29;
                v28 >>= 1;
              }
              while ( v30 >= 2u );
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_46;
            }
            v27 = 37;
            break;
          case '(':
            v23 = *(_BYTE *)(v6 + 1);
            v24 = 0;
            v25 = 0;
            if ( v23 )
            {
              do
              {
                if ( v5 < 0 )
                {
                  break;
                }
                v26 = v23;
                if ( (v23 & 1) != 0 )
                {
                  v5 = PnpiBiosDmaToIoDescriptor((__int64)a2, v25, (__int64)v7, v8, v24++);
                }
                v8 = v67;
                ++v25;
                v23 >>= 1;
              }
              while ( v26 >= 2u );
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
LABEL_46:
              v12 = 32;
              goto LABEL_47;
            }
            v27 = 39;
            break;
          case '0':
            v65 = v9 + 1;
            v21 = v9 + 1;
            v67 = v9 + 1;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_L(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0xEu,
                0x29u,
                (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
            }
            if ( v21 == v66 )
            {
              v22 = PnpiGrowResourceList((const void **)&P, (int *)&v66, v11);
              v7 = P;
              v5 = v22;
            }
            goto LABEL_47;
          case '8':
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_L(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0xEu,
                0x2Au,
                (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
            }
            v67 = 0;
            goto LABEL_47;
          case '@':
            v19 = PnpiBiosPortToIoDescriptor(v6, (__int64)v7, v8, v75);
            v5 = v19;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v20 = 43;
            goto LABEL_67;
          default:
            goto LABEL_78;
        }
        LODWORD(v63) = v5;
        *(_DWORD *)v62 = v24;
        WPP_RECORDER_SF_LL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          v27,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
          *(_QWORD *)v62,
          v63);
        goto LABEL_46;
      }
      v19 = PnpiBiosPortFixedToIoDescriptor(v6, (__int64)v7, v8, v75);
      v5 = v19;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v20 = 44;
LABEL_67:
      *(_DWORD *)v62 = v19;
      goto LABEL_68;
    }
    switch ( v13 )
    {
      case 0x50u:
        v19 = PnpiBiosDmaToIoDescriptorV3(v6, (__int64)v7, v8);
        v5 = v19;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v20 = 40;
        goto LABEL_67;
      case 0x70u:
        v69 = v11 + 1;
        v5 = 0;
        goto LABEL_49;
      case 0x81u:
        goto LABEL_121;
      case 0x84u:
        v5 = 0;
        if ( a1 )
        {
          if ( (int)PnpiBiosVendorToNtIoDescriptor(a1, v6, v11, (__int64)v7, v8, v75, v64) < 0 || !v64[0] )
          {
            ++v69;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_L(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xEu,
              0x35u,
              (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
          }
        }
        else
        {
          v69 = v11 + 1;
        }
        goto LABEL_48;
    }
LABEL_78:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x36u,
        (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids);
    }
    v6 = (__int64)a2;
    v10 = v18;
    v68 = v18;
    v5 = 0;
LABEL_50:
    v8 = v67;
    v6 += v70;
    v9 = v65;
    v11 = v69;
    a2 = (_BYTE *)v6;
  }
  switch ( v13 )
  {
    case 0x86u:
LABEL_121:
      v19 = PnpiBiosMemoryToIoDescriptor((unsigned __int8 *)v6, (__int64)v7, v8);
      v5 = v19;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v20 = 45;
      goto LABEL_67;
    case 0x87u:
      v19 = PnpiBiosAddressDoubleToIoDescriptor((unsigned __int8 *)v6, (__int64)v7, v8, v75);
      v5 = v19;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v20 = 47;
      goto LABEL_67;
    case 0x88u:
      v19 = PnpiBiosAddressToIoDescriptor((unsigned __int8 *)v6, (__int64)v7, v8, v75);
      v5 = v19;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v20 = 46;
      goto LABEL_67;
  }
  if ( v13 != 137 )
  {
    switch ( v13 )
    {
      case 0x8Au:
        v19 = PnpiBiosAddressQuadToIoDescriptor((unsigned __int8 *)v6, (__int64)v7, v8, v75);
        v5 = v19;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v20 = 48;
        goto LABEL_67;
      case 0x8Bu:
        v19 = PnpiBiosAddressExtendedToIoDescriptor((unsigned __int8 *)v6, (__int64)v7, v8, v75);
        v5 = v19;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v20 = 49;
        goto LABEL_67;
      case 0x8Cu:
        v31 = 0;
        if ( a1 )
        {
          if ( v5 >= 0 )
          {
            v5 = PnpiBiosGpioInterruptIoToNtIoDescriptor(a1, v6, v11, (__int64)v7, v8, v75);
            v31 = 1;
          }
        }
        else
        {
          v5 = -1073741637;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v32 = 51;
        goto LABEL_116;
      case 0x8Du:
        if ( a1 )
        {
          v5 = PnpiBiosFunctionConfigToNtIoDescriptor(a1, v6, v11, (__int64)v7, v8, v75);
        }
        else
        {
          v5 = -1073741637;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v20 = 50;
LABEL_91:
        *(_DWORD *)v62 = v5;
LABEL_68:
        WPP_RECORDER_SF_L(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          v20,
          (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
          *(_QWORD *)v62);
        goto LABEL_47;
      case 0x8Eu:
        if ( a1 )
        {
          v5 = PnpiBiosSerialBusToIoDescriptor(a1, v6, v11, (__int64)v7, v8, v75);
        }
        else
        {
          v5 = -1073741637;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = 52;
          goto LABEL_91;
        }
LABEL_47:
        if ( v5 < 0 )
        {
          goto LABEL_124;
        }
LABEL_48:
        v6 = (__int64)a2;
LABEL_49:
        v10 = v68;
        goto LABEL_50;
    }
    goto LABEL_78;
  }
  v33 = *(_BYTE *)(v6 + 4);
  if ( AcpiInterruptCombiningSupported != 1 || (v34 = *(_BYTE *)(v6 + 1) + 3, v35 = 4 * v33 + 5, v34 <= v35) )
  {
    DeviceExtension = 0LL;
    v37 = 0;
    if ( gAcpiHonorBiosPolarities && a1 )
    {
      DeviceExtension = ACPIInternalGetDeviceExtension(a1);
    }
    if ( v33 )
    {
      v38 = v67;
      do
      {
        if ( v5 < 0 )
        {
          break;
        }
        LOBYTE(v11) = v37++;
        v5 = PnpiBiosExtendedIrqToIoDescriptor(DeviceExtension, (__int64)a2, v11, (__int64)v7, v38);
      }
      while ( v37 < v33 );
      v12 = 32;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_47;
    }
    v31 = v37;
    v32 = 38;
LABEL_116:
    LODWORD(v63) = v5;
    *(_DWORD *)v62 = v31;
    WPP_RECORDER_SF_LL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      v32,
      (LPGUID)&WPP_b74ffc0c24b2330d806a68d91046b8f2_Traceguids,
      *(_QWORD *)v62,
      v63);
    goto LABEL_47;
  }
  if ( a1 )
  {
    v5 = PnpiBiosInterruptCombineToIoDescriptor(a1, v6, v34 - v35 - 1, (__int64)v7, v8, v75);
    goto LABEL_47;
  }
  v5 = -1073741637;
LABEL_124:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dL(WPP_GLOBAL_Control->AutoLogContext, 2u, 0xDu, 0x38u, MessageGuid);
  }
LABEL_159:
  PnpiClearAllocatedMemory(v7, v66);
  return (unsigned int)v5;
}
