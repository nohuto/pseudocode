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
 *     PnpiBiosGpioInterruptIoToNtIoDescriptor
 *     PnpiBiosInterruptCombineToIoDescriptor
 *     PnpiBiosIrqToIoDescriptor
 *     PnpiBiosMemoryToIoDescriptor
 *     PnpiBiosPortFixedToIoDescriptor
 *     PnpiBiosPortToIoDescriptor
 *     PnpiBiosVendorToNtIoDescriptor
 *     PnpiClearAllocatedMemory
 *     PnpiGrowResourceList
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dL
 *     WPP_RECORDER_SF_dqLD
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall PnpBiosResourcesToNtResources(ULONG_PTR a1, _BYTE *a2, __int64 a3, __int64 *a4)
{
  int v4; // esi
  int v5; // eax
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // r10
  PVOID *v9; // r15
  unsigned __int8 v10; // di
  int v11; // r13d
  unsigned __int16 v12; // ax
  _BYTE *v13; // rsi
  unsigned __int16 v14; // cx
  int v15; // eax
  USHORT v16; // r9
  unsigned int v17; // edi
  int v18; // eax
  unsigned __int8 v19; // di
  unsigned __int16 v20; // r13
  unsigned __int8 j; // si
  USHORT v22; // r9
  unsigned __int16 v23; // di
  unsigned __int16 i; // si
  unsigned int v25; // eax
  unsigned __int8 v26; // di
  unsigned __int8 v27; // r13
  unsigned __int8 v28; // al
  __int64 DeviceExtension; // rdi
  unsigned __int8 v30; // r12
  int v31; // eax
  unsigned int v32; // esi
  unsigned int v33; // ebx
  int v34; // edi
  _DWORD *v35; // rcx
  int v36; // eax
  int v38; // eax
  unsigned int v39; // ebx
  USHORT v40; // r9
  PVOID Pool2; // rax
  __int64 v42; // r9
  __int64 *v43; // r13
  __int64 v44; // rdi
  __int64 v45; // rdx
  char *v46; // rdi
  unsigned int v47; // r12d
  _DWORD *v48; // rcx
  int v49; // eax
  size_t v50; // rbx
  char *v51; // rdi
  unsigned int v52; // esi
  _DWORD *v53; // rcx
  int v54; // eax
  size_t v55; // rbx
  int MessageGuid; // [rsp+28h] [rbp-49h]
  char v57[8]; // [rsp+30h] [rbp-41h]
  __int64 v58; // [rsp+38h] [rbp-39h]
  unsigned int v59; // [rsp+58h] [rbp-19h]
  unsigned __int8 v60; // [rsp+5Ch] [rbp-15h]
  char v61[3]; // [rsp+5Dh] [rbp-14h] BYREF
  unsigned int v62; // [rsp+60h] [rbp-11h] BYREF
  int v63; // [rsp+64h] [rbp-Dh]
  int v64; // [rsp+68h] [rbp-9h]
  unsigned int v65; // [rsp+6Ch] [rbp-5h]
  unsigned __int16 v66; // [rsp+70h] [rbp-1h]
  int v67; // [rsp+74h] [rbp+3h]
  PVOID P; // [rsp+78h] [rbp+7h] BYREF
  int v69; // [rsp+80h] [rbp+Fh]
  int v72; // [rsp+E8h] [rbp+77h]

  v72 = a3;
  P = 0LL;
  v62 = 0;
  v4 = 0;
  v59 = 0;
  v65 = 0;
  v61[0] = 0;
  v63 = 0;
  v64 = 0;
  v5 = PnpiGrowResourceList((const void **)&P, (int *)&v62, a3);
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x21u,
        (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
        v5);
    }
    return (unsigned int)v7;
  }
  v8 = (__int64)a2;
  v9 = (PVOID *)P;
  v67 = 32;
  while ( 1 )
  {
    v10 = *(_BYTE *)v8;
    v11 = v4;
    if ( *(char *)v8 < 0 )
    {
      v13 = (_BYTE *)(v8 + 1);
      v14 = *(_WORD *)(v8 + 1) + 3;
      v66 = v14;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v58) = v14;
        *(_DWORD *)v57 = v10;
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x23u,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          *(_QWORD *)v57,
          v58);
        v8 = (__int64)a2;
      }
    }
    else
    {
      v12 = (v10 & 7) + 1;
      v66 = v12;
      v10 &= 0x78u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v58) = v12;
        *(_DWORD *)v57 = v10;
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x22u,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          *(_QWORD *)v57,
          v58);
        v8 = (__int64)a2;
      }
      v13 = (_BYTE *)(v8 + 1);
    }
    if ( v10 == 120 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x24u,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
      }
      if ( !v63 || v64 == v63 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x37u,
            (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
        }
        PnpiClearAllocatedMemory(v9, v62);
        *a4 = 0LL;
        return (unsigned int)v7;
      }
      if ( *v9 )
      {
        v32 = *((_DWORD *)*v9 + 1);
      }
      else
      {
        v32 = 0;
      }
      v33 = 1;
      v34 = 32;
      while ( v33 <= v65 )
      {
        v35 = v9[v33];
        if ( !v35 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v57 = v33;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xDu,
              0x39u,
              (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
              *(_QWORD *)v57);
          }
          goto LABEL_140;
        }
        v36 = v35[1];
        if ( v36 )
        {
          v34 += 32 * (v32 + v36) + 8;
          v67 = v34;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dL(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, 0x3Au, MessageGuid);
          }
        }
        ++v33;
      }
      if ( v65 )
      {
        v39 = v67;
      }
      else
      {
        if ( !*v9 || (v38 = *((_DWORD *)*v9 + 1)) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_140:
            PnpiClearAllocatedMemory(v9, v62);
            *a4 = 0LL;
            return 3221225473LL;
          }
          v40 = 59;
LABEL_147:
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            v40,
            (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
          goto LABEL_140;
        }
        v39 = 32 * v38 + v67 + 8;
      }
      if ( v39 < 0x48 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_140;
        }
        v40 = 60;
        goto LABEL_147;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v39, 'RpcA');
      v43 = a4;
      *a4 = (__int64)Pool2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v58) = v39;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x3Du,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          Pool2,
          v58);
      }
      v44 = *a4;
      if ( !*a4 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x3Eu,
            (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
        }
        v7 = -1073741670;
        goto LABEL_158;
      }
      v45 = v65;
      *(_QWORD *)(v44 + 4) = 15LL;
      *(_DWORD *)v44 = v39;
      v46 = (char *)(v44 + 32);
      v47 = 1;
      if ( (_DWORD)v45 )
      {
        if ( !v32 )
        {
          v52 = 1;
          do
          {
            v53 = v9[v52];
            v54 = v53[1];
            if ( v54 )
            {
              v53[1] = v54;
              v55 = (unsigned int)(32 * v54 + 8);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_dqLD(WPP_GLOBAL_Control->AutoLogContext, v45, 0LL, v42, MessageGuid);
              }
              memmove(v46, v9[v52], v55);
              v46 += v55;
              v45 = v65;
              ++*(_DWORD *)(*a4 + 28);
            }
            ++v52;
          }
          while ( v52 <= (unsigned int)v45 );
          goto LABEL_169;
        }
        do
        {
          v48 = v9[v47];
          v49 = v48[1];
          if ( v49 )
          {
            v50 = (unsigned int)(32 * v49 + 8);
            v48[1] = v32 + v49;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dqLD(WPP_GLOBAL_Control->AutoLogContext, v45, 0LL, v42, MessageGuid);
            }
            memmove(v46, v9[v47], v50);
            v51 = &v46[v50];
            memmove(v51, (char *)*v9 + 8, 32LL * v32);
            v43 = a4;
            v46 = &v51[32 * v32];
            v45 = v65;
            ++*(_DWORD *)(*a4 + 28);
          }
          else
          {
            v43 = a4;
          }
          ++v47;
        }
        while ( v47 <= (unsigned int)v45 );
      }
      if ( !(_DWORD)v45 )
      {
        memmove(v46, *v9, 32 * v32 + 8);
        ++*(_DWORD *)(*v43 + 28);
      }
LABEL_169:
      PnpiClearAllocatedMemory(v9, v62);
      return 0LL;
    }
    ++v63;
    v69 = v10;
    if ( v10 > 0x85u )
    {
      break;
    }
    if ( v10 == 133 )
    {
      goto LABEL_113;
    }
    if ( v10 <= 0x48u )
    {
      if ( v10 != 72 )
      {
        switch ( v10 )
        {
          case ' ':
            v23 = *(_WORD *)(v8 + 1);
            v20 = 0;
            for ( i = 0; v23; v23 >>= 1 )
            {
              if ( v7 < 0 )
              {
                break;
              }
              if ( (v23 & 1) != 0 )
              {
                v7 = PnpiBiosIrqToIoDescriptor(a2, i, (__int64)v9, v59, v20++);
              }
              ++i;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_117;
            }
            v22 = 37;
            break;
          case '(':
            v19 = *(_BYTE *)(v8 + 1);
            v20 = 0;
            for ( j = 0; v19; v19 >>= 1 )
            {
              if ( v7 < 0 )
              {
                break;
              }
              if ( (v19 & 1) != 0 )
              {
                v7 = PnpiBiosDmaToIoDescriptor((__int64)a2, j, (__int64)v9, v59, v20++);
              }
              ++j;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_117;
            }
            v22 = 39;
            break;
          case '0':
            v17 = v65 + 1;
            v65 = v17;
            v59 = v17;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0xEu,
                0x29u,
                (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
            }
            if ( v17 == v62 )
            {
              v18 = PnpiGrowResourceList((const void **)&P, (int *)&v62, v6);
              v9 = (PVOID *)P;
              v7 = v18;
            }
            goto LABEL_117;
          case '8':
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0xEu,
                0x2Au,
                (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
            }
            v59 = 0;
            goto LABEL_117;
          case '@':
            v15 = PnpiBiosPortToIoDescriptor(v8, (__int64)v9, v59, v72);
            v7 = v15;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_117;
            }
            v16 = 43;
            goto LABEL_115;
          default:
            goto LABEL_71;
        }
        v25 = v20;
        goto LABEL_45;
      }
      v15 = PnpiBiosPortFixedToIoDescriptor(v8, (__int64)v9, v59, v72);
      v7 = v15;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_117;
      }
      v16 = 44;
LABEL_115:
      *(_DWORD *)v57 = v15;
      goto LABEL_116;
    }
    switch ( v10 )
    {
      case 0x50u:
        v15 = PnpiBiosDmaToIoDescriptorV3(v8, (__int64)v9, v59);
        v7 = v15;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_117;
        }
        v16 = 40;
        goto LABEL_115;
      case 0x70u:
        ++v64;
        v7 = 0;
        goto LABEL_119;
      case 0x81u:
        goto LABEL_113;
      case 0x84u:
        v7 = 0;
        if ( a1 )
        {
          if ( (int)PnpiBiosVendorToNtIoDescriptor(a1, v8, v6, (__int64)v9, v59, v72, v61) < 0 || !v61[0] )
          {
            ++v64;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xEu,
              0x35u,
              (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
          }
        }
        else
        {
          ++v64;
        }
        goto LABEL_118;
    }
LABEL_71:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x36u,
        (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids);
    }
    v8 = (__int64)a2;
    v7 = 0;
    v63 = v11;
    v4 = v11;
LABEL_120:
    v8 += v66;
    a2 = (_BYTE *)v8;
  }
  switch ( v10 )
  {
    case 0x86u:
LABEL_113:
      v15 = PnpiBiosMemoryToIoDescriptor((unsigned __int8 *)v8, (__int64)v9, v59);
      v7 = v15;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_117;
      }
      v16 = 45;
      goto LABEL_115;
    case 0x87u:
      v15 = PnpiBiosAddressDoubleToIoDescriptor((unsigned __int8 *)v8, (__int64)v9, v59, v72);
      v7 = v15;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_117;
      }
      v16 = 47;
      goto LABEL_115;
    case 0x88u:
      v15 = PnpiBiosAddressToIoDescriptor((unsigned __int8 *)v8, (__int64)v9, v59, v72);
      v7 = v15;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_117;
      }
      v16 = 46;
      goto LABEL_115;
  }
  if ( v10 != 137 )
  {
    switch ( v10 )
    {
      case 0x8Au:
        v15 = PnpiBiosAddressQuadToIoDescriptor((unsigned __int8 *)v8, (__int64)v9, v59, v72);
        v7 = v15;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_117;
        }
        v16 = 48;
        goto LABEL_115;
      case 0x8Bu:
        v15 = PnpiBiosAddressExtendedToIoDescriptor((unsigned __int8 *)v8, (__int64)v9, v59, v72);
        v7 = v15;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_117;
        }
        v16 = 49;
        goto LABEL_115;
      case 0x8Cu:
        v26 = 0;
        if ( a1 )
        {
          do
          {
            if ( v7 < 0 )
            {
              break;
            }
            v7 = PnpiBiosGpioInterruptIoToNtIoDescriptor(a1, (__int64)a2, v6, (__int64)v9, v59, v72);
            ++v26;
          }
          while ( !v26 );
        }
        else
        {
          v7 = -1073741637;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_117;
        }
        v25 = v26;
        v22 = 51;
        goto LABEL_45;
      case 0x8Du:
        if ( a1 )
        {
          v7 = PnpiBiosGpioInterruptIoToNtIoDescriptor(a1, v8, v6, (__int64)v9, v59, v72);
        }
        else
        {
          v7 = -1073741637;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_117;
        }
        v16 = 50;
LABEL_84:
        *(_DWORD *)v57 = v7;
LABEL_116:
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          v16,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          *(_QWORD *)v57);
        goto LABEL_117;
      case 0x8Eu:
        if ( a1 )
        {
          v7 = PnpiBiosGpioInterruptIoToNtIoDescriptor(a1, v8, v6, (__int64)v9, v59, v72);
        }
        else
        {
          v7 = -1073741637;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = 52;
          goto LABEL_84;
        }
LABEL_117:
        if ( v7 < 0 )
        {
          goto LABEL_122;
        }
LABEL_118:
        v8 = (__int64)a2;
LABEL_119:
        v4 = v63;
        goto LABEL_120;
    }
    goto LABEL_71;
  }
  v27 = *(_BYTE *)(v8 + 4);
  v60 = 0;
  LOBYTE(v6) = *v13 + 3;
  v28 = 4 * v27 + 5;
  if ( AcpiInterruptCombiningSupported != 1 || (unsigned __int8)v6 <= v28 )
  {
    DeviceExtension = 0LL;
    if ( gAcpiHonorBiosPolarities && a1 )
    {
      DeviceExtension = ACPIInternalGetDeviceExtension(a1);
    }
    if ( v27 )
    {
      v30 = 0;
      do
      {
        if ( v7 < 0 )
        {
          break;
        }
        v31 = PnpiBiosExtendedIrqToIoDescriptor(DeviceExtension, (__int64)a2, v30++, (__int64)v9, v59);
        v7 = v31;
      }
      while ( v30 < v27 );
      v60 = v30;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_117;
    }
    v25 = v60;
    v22 = 38;
LABEL_45:
    LODWORD(v58) = v7;
    *(_DWORD *)v57 = v25;
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      v22,
      (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
      *(_QWORD *)v57,
      v58);
    goto LABEL_117;
  }
  if ( a1 )
  {
    v7 = PnpiBiosInterruptCombineToIoDescriptor(a1, v8, (unsigned __int8)v6 - v28 - 1, (__int64)v9, v59, v72);
    goto LABEL_117;
  }
  v7 = -1073741637;
LABEL_122:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dL(WPP_GLOBAL_Control->AutoLogContext, 2u, 0xDu, 0x38u, MessageGuid);
  }
LABEL_158:
  PnpiClearAllocatedMemory(v9, v62);
  return (unsigned int)v7;
}
