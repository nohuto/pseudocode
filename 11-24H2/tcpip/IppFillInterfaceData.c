/*
 * XREFs of IppFillInterfaceData @ 0x140092440
 * Callers:
 *     IpGetAllInterfaceParameters @ 0x1400918E0 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x140091D90 (IpEnumerateAllInterfaces.c)
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013CFF4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppFillInterfaceData(
        unsigned int **a1,
        _QWORD *a2,
        bool *a3,
        _DWORD *a4,
        bool *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  unsigned int **v9; // rdi
  KIRQL v13; // bp
  unsigned __int64 v14; // rcx
  int v15; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // eax
  int v54; // eax
  __int64 v55; // rcx
  int v56; // eax
  int v57; // eax
  __int64 v58; // rax
  __int64 v59; // rdx
  int v60; // eax
  int v61; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v9 = a1 + 47;
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v9 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a2 )
    *a2 = a1[2];
  v15 = 0;
  if ( a3 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v14);
    if ( IsEnabledDeviceUsageNoInline )
      memset(a3, 0, (unsigned int)*a6);
    *a3 = ((_BYTE)a1[49] & 2) != 0;
    a3[1] = ((_BYTE)a1[49] & 0x10) != 0;
    a3[229] = (*((_BYTE *)a1 + 396) & 0x20) != 0;
    a3[2] = (*((_BYTE *)a1 + 394) & 8) != 0;
    a3[3] = ((_BYTE)a1[49] & 0x20) != 0;
    a3[4] = ((_BYTE)a1[49] & 0x40) != 0;
    a3[5] = *((_BYTE *)a1 + 392) >> 7;
    a3[6] = (*((_BYTE *)a1 + 393) & 0x20) != 0;
    a3[7] = *((_BYTE *)a1 + 393) >> 7;
    a3[8] = (*((_BYTE *)a1 + 393) & 0x40) != 0;
    a3[9] = (*((_BYTE *)a1 + 393) & 0x10) != 0;
    a3[10] = *((_BYTE *)a1 + 393) & 1;
    a3[11] = (*((_BYTE *)a1 + 393) & 2) != 0;
    a3[12] = ((_BYTE)a1[49] & 8) != 0;
    v17 = *((_DWORD *)a1 + 14);
    if ( v17 == 3 )
    {
      *((_DWORD *)a3 + 4) = 2;
    }
    else if ( v17 == 1 )
    {
      *((_DWORD *)a3 + 4) = 0;
    }
    else
    {
      v18 = -1;
      if ( v17 == 2 )
        v18 = 1;
      *((_DWORD *)a3 + 4) = v18;
    }
    *((_DWORD *)a3 + 42) = *((_DWORD *)a1 + 234);
    *((_DWORD *)a3 + 47) = *((_DWORD *)a1 + 235);
    *((_OWORD *)a3 + 12) = *(_OWORD *)(a1 + 115);
    *((_DWORD *)a3 + 5) = *((_DWORD *)a1 + 102);
    *((_DWORD *)a3 + 6) = (2 * (*((_BYTE *)a1 + 394) & 1)) | (*((unsigned __int8 *)a1 + 394) >> 1) & 1;
    *((_DWORD *)a3 + 7) = *((_DWORD *)a1 + 100);
    *((_DWORD *)a3 + 8) = *((_DWORD *)a1 + 108);
    *((_DWORD *)a3 + 9) = 500 * *((_DWORD *)a1 + 110);
    v19 = *((_DWORD *)a1 + 111);
    if ( v19 == -1 )
      v20 = -1;
    else
      v20 = 500 * v19;
    *((_DWORD *)a3 + 10) = v20;
    *((_DWORD *)a3 + 11) = *((_DWORD *)a1 + 121);
    *((_DWORD *)a3 + 54) = 500 * *((_DWORD *)a1 + 123);
    *((_DWORD *)a3 + 12) = *((_DWORD *)a1 + 132);
    *((_DWORD *)a3 + 13) = 500 * *((_DWORD *)a1 + 133);
    *((_DWORD *)a3 + 30) = *((_DWORD *)a1 + 92);
    *((_DWORD *)a3 + 31) = *((unsigned __int8 *)a1 + 450);
    *((_DWORD *)a3 + 32) = *((unsigned __int8 *)a1 + 449);
    *((_DWORD *)a3 + 33) = *((unsigned __int8 *)a1 + 448);
    a3[152] = *((_BYTE *)a1 + 395) & 1;
    a3[165] = (*((_BYTE *)a1 + 395) & 0x10) != 0;
    a3[221] = *((_BYTE *)a1 + 414);
    v21 = *((_DWORD *)a1 + 193) >> 1;
    if ( *((_DWORD *)a1 + 193) == -1 )
      v21 = -1;
    *((_DWORD *)a3 + 39) = v21;
    a3[160] = (*((_BYTE *)a1 + 395) & 2) != 0;
    *(_OWORD *)(a3 + 136) = *(_OWORD *)((char *)a1 + 540);
    a3[161] = (*((_BYTE *)a1 + 395) & 8) != 0;
    *((_QWORD *)a3 + 22) = a1[10];
    a3[162] = (*((_BYTE *)a1 + 412) & 8) != 0;
    a3[163] = (*((_BYTE *)a1 + 412) & 2) != 0;
    *((_DWORD *)a3 + 46) = (*((unsigned __int8 *)a1 + 395) >> 5) & 3;
    *((_DWORD *)a3 + 52) = *((_DWORD *)a1 + 101);
    a3[212] = *((_BYTE *)a1 + 395) >> 7;
    *((_DWORD *)a3 + 56) = *((_DWORD *)a1 + 253);
    a3[230] = (*((_BYTE *)a1 + 396) & 0x40) != 0;
    a3[231] = *((_BYTE *)a1 + 396) >> 7;
    a3[232] = *((_BYTE *)a1 + 397) & 1;
    a3[233] = (*((_BYTE *)a1 + 397) & 2) != 0;
    a3[234] = (*((_BYTE *)a1 + 397) & 4) != 0;
    v22 = 0LL;
    a3[235] = (*((_BYTE *)a1 + 397) & 8) != 0;
    a3[236] = (*((_BYTE *)a1 + 397) & 0x10) != 0;
    v23 = 0;
    while ( 1 )
    {
      if ( v22 == 14 )
      {
        v24 = 0;
      }
      else if ( v22 <= 1 )
      {
        v24 = *((_DWORD *)a1 + 2);
      }
      else if ( v22 >= 14 )
      {
        v24 = **a1;
      }
      else
      {
        v24 = (__int64)a1[(unsigned __int64)v22 / 2 + 96] & 0xFFFFFFF;
      }
      *(_DWORD *)&a3[4 * v22 + 56] = v24;
      if ( v23 == 13 )
      {
        *(_DWORD *)&a3[4 * v22 + 60] = 0;
        v26 = 15;
      }
      else
      {
        if ( v23 < 1 )
        {
          v25 = *((_DWORD *)a1 + 2);
        }
        else if ( v23 + 1 >= 14 )
        {
          v25 = **a1;
        }
        else
        {
          v25 = HIDWORD(a1[(unsigned __int64)v22 / 2 + 96]) & 0xFFFFFFF;
        }
        *(_DWORD *)&a3[4 * v22 + 60] = v25;
        if ( v23 == 12 )
        {
          *(_DWORD *)&a3[4 * v22 + 64] = 0;
          v28 = 15;
          goto LABEL_35;
        }
        v26 = v23 + 2;
        if ( v23 + 2 <= 1 )
        {
          v27 = *((_DWORD *)a1 + 2);
          goto LABEL_33;
        }
      }
      if ( v26 >= 14 )
        v27 = **a1;
      else
        v27 = (__int64)a1[(unsigned __int64)v22 / 2 + 97] & 0xFFFFFFF;
LABEL_33:
      *(_DWORD *)&a3[4 * v22 + 64] = v27;
      if ( v23 == 11 )
      {
        *(_DWORD *)&a3[4 * v22 + 68] = 0;
        v30 = 15;
        goto LABEL_39;
      }
      v28 = v23 + 3;
      if ( v23 + 3 <= 1 )
      {
        v29 = *((_DWORD *)a1 + 2);
        goto LABEL_37;
      }
LABEL_35:
      if ( v28 >= 14 )
        v29 = **a1;
      else
        v29 = HIDWORD(a1[(unsigned __int64)v22 / 2 + 97]) & 0xFFFFFFF;
LABEL_37:
      *(_DWORD *)&a3[4 * v22 + 68] = v29;
      if ( v23 == 10 )
      {
        *(_DWORD *)&a3[4 * v22 + 72] = 0;
        v32 = 15;
        goto LABEL_43;
      }
      v30 = v23 + 4;
      if ( v23 + 4 <= 1 )
      {
        v31 = *((_DWORD *)a1 + 2);
        goto LABEL_41;
      }
LABEL_39:
      if ( v30 >= 14 )
        v31 = **a1;
      else
        v31 = (__int64)a1[(unsigned __int64)v22 / 2 + 98] & 0xFFFFFFF;
LABEL_41:
      *(_DWORD *)&a3[4 * v22 + 72] = v31;
      if ( v23 == 9 )
      {
        *(_DWORD *)&a3[4 * v22 + 76] = 0;
        v34 = 15;
        goto LABEL_47;
      }
      v32 = v23 + 5;
      if ( v23 + 5 <= 1 )
      {
        v33 = *((_DWORD *)a1 + 2);
        goto LABEL_45;
      }
LABEL_43:
      if ( v32 >= 14 )
        v33 = **a1;
      else
        v33 = HIDWORD(a1[(unsigned __int64)v22 / 2 + 98]) & 0xFFFFFFF;
LABEL_45:
      *(_DWORD *)&a3[4 * v22 + 76] = v33;
      if ( v23 == 8 )
      {
        *(_DWORD *)&a3[4 * v22 + 80] = 0;
        v36 = 15;
        goto LABEL_51;
      }
      v34 = v23 + 6;
      if ( v23 + 6 <= 1 )
      {
        v35 = *((_DWORD *)a1 + 2);
        goto LABEL_49;
      }
LABEL_47:
      if ( v34 >= 14 )
        v35 = **a1;
      else
        v35 = (__int64)a1[(unsigned __int64)v22 / 2 + 99] & 0xFFFFFFF;
LABEL_49:
      *(_DWORD *)&a3[4 * v22 + 80] = v35;
      if ( v23 == 7 )
      {
        *(_DWORD *)&a3[4 * v22 + 84] = 0;
        v38 = 15;
        goto LABEL_55;
      }
      v36 = v23 + 7;
      if ( v23 + 7 <= 1 )
      {
        v37 = *((_DWORD *)a1 + 2);
        goto LABEL_53;
      }
LABEL_51:
      if ( v36 >= 14 )
        v37 = **a1;
      else
        v37 = HIDWORD(a1[(unsigned __int64)v22 / 2 + 99]) & 0xFFFFFFF;
LABEL_53:
      *(_DWORD *)&a3[4 * v22 + 84] = v37;
      if ( v23 == 6 )
      {
        *(_DWORD *)&a3[4 * v22 + 88] = 0;
        v40 = 15;
        goto LABEL_59;
      }
      v38 = v23 + 8;
      if ( v23 + 8 <= 1 )
      {
        v39 = *((_DWORD *)a1 + 2);
        goto LABEL_57;
      }
LABEL_55:
      if ( v38 >= 14 )
        v39 = **a1;
      else
        v39 = (__int64)a1[(unsigned __int64)v22 / 2 + 100] & 0xFFFFFFF;
LABEL_57:
      *(_DWORD *)&a3[4 * v22 + 88] = v39;
      if ( v23 == 5 )
      {
        *(_DWORD *)&a3[4 * v22 + 92] = 0;
        v42 = 15;
        goto LABEL_63;
      }
      v40 = v23 + 9;
      if ( v23 + 9 <= 1 )
      {
        v41 = *((_DWORD *)a1 + 2);
        goto LABEL_61;
      }
LABEL_59:
      if ( v40 >= 14 )
        v41 = **a1;
      else
        v41 = HIDWORD(a1[(unsigned __int64)v22 / 2 + 100]) & 0xFFFFFFF;
LABEL_61:
      *(_DWORD *)&a3[4 * v22 + 92] = v41;
      if ( v23 == 4 )
      {
        *(_DWORD *)&a3[4 * v22 + 96] = 0;
        v44 = 15;
        goto LABEL_67;
      }
      v42 = v23 + 10;
      if ( v23 + 10 <= 1 )
      {
        v43 = *((_DWORD *)a1 + 2);
        goto LABEL_65;
      }
LABEL_63:
      if ( v42 >= 14 )
        v43 = **a1;
      else
        v43 = (__int64)a1[(unsigned __int64)v22 / 2 + 101] & 0xFFFFFFF;
LABEL_65:
      *(_DWORD *)&a3[4 * v22 + 96] = v43;
      if ( v23 == 3 )
      {
        *(_DWORD *)&a3[4 * v22 + 100] = 0;
        v46 = 15;
        goto LABEL_71;
      }
      v44 = v23 + 11;
      if ( v23 + 11 <= 1 )
      {
        v45 = *((_DWORD *)a1 + 2);
        goto LABEL_69;
      }
LABEL_67:
      if ( v44 >= 14 )
        v45 = **a1;
      else
        v45 = HIDWORD(a1[(unsigned __int64)v22 / 2 + 101]) & 0xFFFFFFF;
LABEL_69:
      *(_DWORD *)&a3[4 * v22 + 100] = v45;
      if ( v23 == 2 )
      {
        *(_DWORD *)&a3[4 * v22 + 104] = 0;
        v48 = 15;
        goto LABEL_75;
      }
      v46 = v23 + 12;
      if ( v23 + 12 <= 1 )
      {
        v47 = *((_DWORD *)a1 + 2);
        goto LABEL_73;
      }
LABEL_71:
      if ( v46 >= 14 )
        v47 = **a1;
      else
        v47 = (__int64)a1[(unsigned __int64)v22 / 2 + 102] & 0xFFFFFFF;
LABEL_73:
      *(_DWORD *)&a3[4 * v22 + 104] = v47;
      if ( v23 == 1 )
      {
        *(_DWORD *)&a3[4 * v22 + 108] = 0;
        v50 = 15;
        goto LABEL_79;
      }
      v48 = v23 + 13;
      if ( v23 + 13 <= 1 )
      {
        v49 = *((_DWORD *)a1 + 2);
        goto LABEL_77;
      }
LABEL_75:
      if ( v48 >= 14 )
        v49 = **a1;
      else
        v49 = HIDWORD(a1[(unsigned __int64)v22 / 2 + 102]) & 0xFFFFFFF;
LABEL_77:
      *(_DWORD *)&a3[4 * v22 + 108] = v49;
      if ( !v23 )
      {
        *(_DWORD *)&a3[4 * v22 + 112] = 0;
        v52 = 15;
LABEL_83:
        if ( v52 >= 14 )
          v14 = **a1;
        else
          v14 = HIDWORD(a1[(unsigned __int64)v22 / 2 + 103]) & 0xFFFFFFF;
        goto LABEL_86;
      }
      v50 = v23 + 14;
      if ( v23 + 14 <= 1 )
      {
        v51 = *((_DWORD *)a1 + 2);
        goto LABEL_81;
      }
LABEL_79:
      if ( v50 >= 14 )
        v51 = **a1;
      else
        v51 = (__int64)a1[(unsigned __int64)v22 / 2 + 103] & 0xFFFFFFF;
LABEL_81:
      *(_DWORD *)&a3[4 * v22 + 112] = v51;
      if ( v23 == -1 )
      {
        v14 = 0LL;
      }
      else
      {
        v52 = v23 + 15;
        if ( v23 + 15 > 1 )
          goto LABEL_83;
        v14 = *((unsigned int *)a1 + 2);
      }
LABEL_86:
      *(_DWORD *)&a3[4 * v22 + 116] = v14;
      v23 += 16;
      v22 += 16LL;
      if ( v22 >= 16 )
      {
        if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
          v53 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
        else
          v53 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v14);
        if ( v53 )
        {
          if ( *a6 < 0xF8u || (a3[240] = (*((_BYTE *)a1 + 397) & 0x40) != 0, *a6 < 0xF8u) )
            *a6 = 240;
          else
            *a6 = 248;
        }
        break;
      }
    }
  }
  if ( a4 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v57 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v57 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v14);
    if ( v57 )
      memset(a4, 0, (unsigned int)*a7);
    *a4 = *((_DWORD *)a1 + 2);
    a4[1] = **a1;
    if ( ExGetPreviousMode() == 1 )
      v58 = 0LL;
    else
      v58 = *((_QWORD *)a1[6] + 6);
    *((_QWORD *)a4 + 3) = v58;
    *((_BYTE *)a4 + 8) = (a1[6][7] & 0x400) != 0;
    a4[3] = 500 * *((_DWORD *)a1 + 109);
    a4[4] = *((_DWORD *)a1 + 10);
    v59 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v14 = (v59 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v59) >> 1)) >> 8;
    v60 = *((_DWORD *)a1 + 190) - v14;
    if ( v60 )
      v15 = 500 * (v60 - v14);
    a4[5] = v15;
    *((_BYTE *)a4 + 32) = *((_BYTE *)a1 + 128);
    *((_BYTE *)a4 + 33) = *((_BYTE *)a1 + 129);
    *(_OWORD *)(a4 + 10) = *((_OWORD *)a1 + 59);
    *(_OWORD *)(a4 + 14) = *((_OWORD *)a1 + 60);
    *(_OWORD *)(a4 + 18) = *((_OWORD *)a1 + 61);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v61 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v61 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v14);
    if ( v61 )
      *a7 = 88;
  }
  if ( a5 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v54 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v54 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v14);
    if ( v54 )
      memset(a5, 0, (unsigned int)*a8);
    *a5 = (a1[6][7] & 0x10) != 0;
    a5[1] = (a1[6][7] & 0x20) != 0;
    a5[2] = (a1[6][7] & 2) != 0;
    *((_DWORD *)a5 + 1) = a1[6][3];
    *((_DWORD *)a5 + 2) = a1[6][4];
    v55 = *((_QWORD *)a1[6] + 7);
    *((_QWORD *)a5 + 2) = v55;
    *((_DWORD *)a5 + 6) = *((_DWORD *)a1 + 251);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v56 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v56 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v55);
    if ( v56 )
      *a8 = 32;
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
  KeLowerIrql(v13);
}
