/*
 * XREFs of IppFillInterfaceData
 * Callers:
 *     IpEnumerateAllInterfaces
 *     IpGetAllInterfaceParameters
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall IppFillInterfaceData(
        _DWORD **a1,
        _QWORD *a2,
        bool *a3,
        _DWORD *a4,
        bool *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  volatile signed __int32 *v9; // rdi
  KIRQL v13; // bp
  int v14; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // ecx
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
  int v55; // eax
  int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rdx
  unsigned __int64 v59; // rcx
  int v60; // eax
  int v61; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v9 = (volatile signed __int32 *)(a1 + 47);
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v9 + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
  {
    _InterlockedDecrement(v9 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
    _InterlockedIncrement(v9 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a2 )
  {
    *a2 = a1[2];
  }
  v14 = 0;
  if ( a3 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      memset(a3, 0, (unsigned int)*a6);
    }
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
    v16 = *((_DWORD *)a1 + 14);
    if ( v16 == 3 )
    {
      *((_DWORD *)a3 + 4) = 2;
    }
    else if ( v16 == 1 )
    {
      *((_DWORD *)a3 + 4) = 0;
    }
    else
    {
      v17 = -1;
      if ( v16 == 2 )
      {
        v17 = 1;
      }
      *((_DWORD *)a3 + 4) = v17;
    }
    *((_DWORD *)a3 + 42) = *((_DWORD *)a1 + 234);
    *((_DWORD *)a3 + 47) = *((_DWORD *)a1 + 235);
    *((_OWORD *)a3 + 12) = *(_OWORD *)(a1 + 115);
    *((_DWORD *)a3 + 5) = *((_DWORD *)a1 + 102);
    *((_DWORD *)a3 + 6) = (2 * (*((_BYTE *)a1 + 394) & 1)) | (*((unsigned __int8 *)a1 + 394) >> 1) & 1;
    *((_DWORD *)a3 + 7) = *((_DWORD *)a1 + 100);
    *((_DWORD *)a3 + 8) = *((_DWORD *)a1 + 108);
    *((_DWORD *)a3 + 9) = 500 * *((_DWORD *)a1 + 110);
    v18 = *((_DWORD *)a1 + 111);
    if ( v18 == -1 )
    {
      v19 = -1;
    }
    else
    {
      v19 = 500 * v18;
    }
    *((_DWORD *)a3 + 10) = v19;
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
    v20 = *((_DWORD *)a1 + 193) >> 1;
    if ( *((_DWORD *)a1 + 193) == -1 )
    {
      v20 = -1;
    }
    *((_DWORD *)a3 + 39) = v20;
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
    v21 = 0LL;
    a3[235] = (*((_BYTE *)a1 + 397) & 8) != 0;
    a3[236] = (*((_BYTE *)a1 + 397) & 0x10) != 0;
    v22 = 0;
    while ( 1 )
    {
      if ( v21 == 14 )
      {
        v23 = 0;
      }
      else if ( v21 <= 1 )
      {
        v23 = *((_DWORD *)a1 + 2);
      }
      else if ( v21 >= 14 )
      {
        v23 = **a1;
      }
      else
      {
        v23 = (__int64)a1[(unsigned __int64)v21 / 2 + 96] & 0xFFFFFFF;
      }
      *(_DWORD *)&a3[4 * v21 + 56] = v23;
      if ( v22 == 13 )
      {
        *(_DWORD *)&a3[4 * v21 + 60] = 0;
        v25 = 15;
      }
      else
      {
        if ( v22 < 1 )
        {
          v24 = *((_DWORD *)a1 + 2);
        }
        else if ( v22 + 1 >= 14 )
        {
          v24 = **a1;
        }
        else
        {
          v24 = HIDWORD(a1[(unsigned __int64)v21 / 2 + 96]) & 0xFFFFFFF;
        }
        *(_DWORD *)&a3[4 * v21 + 60] = v24;
        if ( v22 == 12 )
        {
          *(_DWORD *)&a3[4 * v21 + 64] = 0;
          v27 = 15;
          goto LABEL_35;
        }
        v25 = v22 + 2;
        if ( v22 + 2 <= 1 )
        {
          v26 = *((_DWORD *)a1 + 2);
          goto LABEL_33;
        }
      }
      if ( v25 >= 14 )
      {
        v26 = **a1;
      }
      else
      {
        v26 = (__int64)a1[(unsigned __int64)v21 / 2 + 97] & 0xFFFFFFF;
      }
LABEL_33:
      *(_DWORD *)&a3[4 * v21 + 64] = v26;
      if ( v22 == 11 )
      {
        *(_DWORD *)&a3[4 * v21 + 68] = 0;
        v29 = 15;
        goto LABEL_39;
      }
      v27 = v22 + 3;
      if ( v22 + 3 <= 1 )
      {
        v28 = *((_DWORD *)a1 + 2);
        goto LABEL_37;
      }
LABEL_35:
      if ( v27 >= 14 )
      {
        v28 = **a1;
      }
      else
      {
        v28 = HIDWORD(a1[(unsigned __int64)v21 / 2 + 97]) & 0xFFFFFFF;
      }
LABEL_37:
      *(_DWORD *)&a3[4 * v21 + 68] = v28;
      if ( v22 == 10 )
      {
        *(_DWORD *)&a3[4 * v21 + 72] = 0;
        v31 = 15;
        goto LABEL_43;
      }
      v29 = v22 + 4;
      if ( v22 + 4 <= 1 )
      {
        v30 = *((_DWORD *)a1 + 2);
        goto LABEL_41;
      }
LABEL_39:
      if ( v29 >= 14 )
      {
        v30 = **a1;
      }
      else
      {
        v30 = (__int64)a1[(unsigned __int64)v21 / 2 + 98] & 0xFFFFFFF;
      }
LABEL_41:
      *(_DWORD *)&a3[4 * v21 + 72] = v30;
      if ( v22 == 9 )
      {
        *(_DWORD *)&a3[4 * v21 + 76] = 0;
        v33 = 15;
        goto LABEL_47;
      }
      v31 = v22 + 5;
      if ( v22 + 5 <= 1 )
      {
        v32 = *((_DWORD *)a1 + 2);
        goto LABEL_45;
      }
LABEL_43:
      if ( v31 >= 14 )
      {
        v32 = **a1;
      }
      else
      {
        v32 = HIDWORD(a1[(unsigned __int64)v21 / 2 + 98]) & 0xFFFFFFF;
      }
LABEL_45:
      *(_DWORD *)&a3[4 * v21 + 76] = v32;
      if ( v22 == 8 )
      {
        *(_DWORD *)&a3[4 * v21 + 80] = 0;
        v35 = 15;
        goto LABEL_51;
      }
      v33 = v22 + 6;
      if ( v22 + 6 <= 1 )
      {
        v34 = *((_DWORD *)a1 + 2);
        goto LABEL_49;
      }
LABEL_47:
      if ( v33 >= 14 )
      {
        v34 = **a1;
      }
      else
      {
        v34 = (__int64)a1[(unsigned __int64)v21 / 2 + 99] & 0xFFFFFFF;
      }
LABEL_49:
      *(_DWORD *)&a3[4 * v21 + 80] = v34;
      if ( v22 == 7 )
      {
        *(_DWORD *)&a3[4 * v21 + 84] = 0;
        v37 = 15;
        goto LABEL_55;
      }
      v35 = v22 + 7;
      if ( v22 + 7 <= 1 )
      {
        v36 = *((_DWORD *)a1 + 2);
        goto LABEL_53;
      }
LABEL_51:
      if ( v35 >= 14 )
      {
        v36 = **a1;
      }
      else
      {
        v36 = HIDWORD(a1[(unsigned __int64)v21 / 2 + 99]) & 0xFFFFFFF;
      }
LABEL_53:
      *(_DWORD *)&a3[4 * v21 + 84] = v36;
      if ( v22 == 6 )
      {
        *(_DWORD *)&a3[4 * v21 + 88] = 0;
        v39 = 15;
        goto LABEL_59;
      }
      v37 = v22 + 8;
      if ( v22 + 8 <= 1 )
      {
        v38 = *((_DWORD *)a1 + 2);
        goto LABEL_57;
      }
LABEL_55:
      if ( v37 >= 14 )
      {
        v38 = **a1;
      }
      else
      {
        v38 = (__int64)a1[(unsigned __int64)v21 / 2 + 100] & 0xFFFFFFF;
      }
LABEL_57:
      *(_DWORD *)&a3[4 * v21 + 88] = v38;
      if ( v22 == 5 )
      {
        *(_DWORD *)&a3[4 * v21 + 92] = 0;
        v41 = 15;
        goto LABEL_63;
      }
      v39 = v22 + 9;
      if ( v22 + 9 <= 1 )
      {
        v40 = *((_DWORD *)a1 + 2);
        goto LABEL_61;
      }
LABEL_59:
      if ( v39 >= 14 )
      {
        v40 = **a1;
      }
      else
      {
        v40 = HIDWORD(a1[(unsigned __int64)v21 / 2 + 100]) & 0xFFFFFFF;
      }
LABEL_61:
      *(_DWORD *)&a3[4 * v21 + 92] = v40;
      if ( v22 == 4 )
      {
        *(_DWORD *)&a3[4 * v21 + 96] = 0;
        v43 = 15;
        goto LABEL_67;
      }
      v41 = v22 + 10;
      if ( v22 + 10 <= 1 )
      {
        v42 = *((_DWORD *)a1 + 2);
        goto LABEL_65;
      }
LABEL_63:
      if ( v41 >= 14 )
      {
        v42 = **a1;
      }
      else
      {
        v42 = (__int64)a1[(unsigned __int64)v21 / 2 + 101] & 0xFFFFFFF;
      }
LABEL_65:
      *(_DWORD *)&a3[4 * v21 + 96] = v42;
      if ( v22 == 3 )
      {
        *(_DWORD *)&a3[4 * v21 + 100] = 0;
        v45 = 15;
        goto LABEL_71;
      }
      v43 = v22 + 11;
      if ( v22 + 11 <= 1 )
      {
        v44 = *((_DWORD *)a1 + 2);
        goto LABEL_69;
      }
LABEL_67:
      if ( v43 >= 14 )
      {
        v44 = **a1;
      }
      else
      {
        v44 = HIDWORD(a1[(unsigned __int64)v21 / 2 + 101]) & 0xFFFFFFF;
      }
LABEL_69:
      *(_DWORD *)&a3[4 * v21 + 100] = v44;
      if ( v22 == 2 )
      {
        *(_DWORD *)&a3[4 * v21 + 104] = 0;
        v47 = 15;
        goto LABEL_75;
      }
      v45 = v22 + 12;
      if ( v22 + 12 <= 1 )
      {
        v46 = *((_DWORD *)a1 + 2);
        goto LABEL_73;
      }
LABEL_71:
      if ( v45 >= 14 )
      {
        v46 = **a1;
      }
      else
      {
        v46 = (__int64)a1[(unsigned __int64)v21 / 2 + 102] & 0xFFFFFFF;
      }
LABEL_73:
      *(_DWORD *)&a3[4 * v21 + 104] = v46;
      if ( v22 == 1 )
      {
        *(_DWORD *)&a3[4 * v21 + 108] = 0;
        v49 = 15;
        goto LABEL_79;
      }
      v47 = v22 + 13;
      if ( v22 + 13 <= 1 )
      {
        v48 = *((_DWORD *)a1 + 2);
        goto LABEL_77;
      }
LABEL_75:
      if ( v47 >= 14 )
      {
        v48 = **a1;
      }
      else
      {
        v48 = HIDWORD(a1[(unsigned __int64)v21 / 2 + 102]) & 0xFFFFFFF;
      }
LABEL_77:
      *(_DWORD *)&a3[4 * v21 + 108] = v48;
      if ( !v22 )
      {
        *(_DWORD *)&a3[4 * v21 + 112] = 0;
        v51 = 15;
LABEL_83:
        if ( v51 >= 14 )
        {
          v52 = **a1;
        }
        else
        {
          v52 = HIDWORD(a1[(unsigned __int64)v21 / 2 + 103]) & 0xFFFFFFF;
        }
        goto LABEL_86;
      }
      v49 = v22 + 14;
      if ( v22 + 14 <= 1 )
      {
        v50 = *((_DWORD *)a1 + 2);
        goto LABEL_81;
      }
LABEL_79:
      if ( v49 >= 14 )
      {
        v50 = **a1;
      }
      else
      {
        v50 = (__int64)a1[(unsigned __int64)v21 / 2 + 103] & 0xFFFFFFF;
      }
LABEL_81:
      *(_DWORD *)&a3[4 * v21 + 112] = v50;
      if ( v22 == -1 )
      {
        v52 = 0;
      }
      else
      {
        v51 = v22 + 15;
        if ( v22 + 15 > 1 )
        {
          goto LABEL_83;
        }
        v52 = *((_DWORD *)a1 + 2);
      }
LABEL_86:
      *(_DWORD *)&a3[4 * v21 + 116] = v52;
      v22 += 16;
      v21 += 16LL;
      if ( v21 >= 16 )
      {
        if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
        {
          v53 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
        }
        else
        {
          v53 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v53 )
        {
          if ( *a6 < 0xF8u || (a3[240] = (*((_BYTE *)a1 + 397) & 0x40) != 0, *a6 < 0xF8u) )
          {
            *a6 = 240;
          }
          else
          {
            *a6 = 248;
          }
        }
        break;
      }
    }
  }
  if ( a4 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v56 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v56 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v56 )
    {
      memset(a4, 0, (unsigned int)*a7);
    }
    *a4 = *((_DWORD *)a1 + 2);
    a4[1] = **a1;
    if ( ExGetPreviousMode() == 1 )
    {
      v57 = 0LL;
    }
    else
    {
      v57 = *((_QWORD *)a1[6] + 6);
    }
    *((_QWORD *)a4 + 3) = v57;
    *((_BYTE *)a4 + 8) = (a1[6][7] & 0x400) != 0;
    a4[3] = 500 * *((_DWORD *)a1 + 109);
    a4[4] = *((_DWORD *)a1 + 10);
    v58 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v59 = (v58 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v58) >> 1)) >> 8;
    v60 = *((_DWORD *)a1 + 190) - v59;
    if ( v60 )
    {
      v14 = 500 * (v60 - v59);
    }
    a4[5] = v14;
    *((_BYTE *)a4 + 32) = *((_BYTE *)a1 + 128);
    *((_BYTE *)a4 + 33) = *((_BYTE *)a1 + 129);
    *(_OWORD *)(a4 + 10) = *((_OWORD *)a1 + 59);
    *(_OWORD *)(a4 + 14) = *((_OWORD *)a1 + 60);
    *(_OWORD *)(a4 + 18) = *((_OWORD *)a1 + 61);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v61 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v61 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v61 )
    {
      *a7 = 88;
    }
  }
  if ( a5 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v54 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v54 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v54 )
    {
      memset(a5, 0, (unsigned int)*a8);
    }
    *a5 = (a1[6][7] & 0x10) != 0;
    a5[1] = (a1[6][7] & 0x20) != 0;
    a5[2] = (a1[6][7] & 2) != 0;
    *((_DWORD *)a5 + 1) = a1[6][3];
    *((_DWORD *)a5 + 2) = a1[6][4];
    *((_QWORD *)a5 + 2) = *((_QWORD *)a1[6] + 7);
    *((_DWORD *)a5 + 6) = *((_DWORD *)a1 + 251);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v55 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v55 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v55 )
    {
      *a8 = 32;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
  KeLowerIrql(v13);
}
