/*
 * XREFs of HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectInterface
 * Callers:
 *     HUBDSM_PreparingEndpointAndInterfaceListsOnSelectInterface
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     HUBDESC_ParseConfigurationDescriptor
 *     HUBPDO_GetUSBDErrorFromNTStatus
 *     McTemplateK0phhhquuuuu_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Ddddd
 */

__int64 __fastcall HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectInterface(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _DWORD *v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rax
  KIRQL v7; // al
  __int64 v8; // r13
  __int64 v9; // rax
  int v10; // r9d
  int v11; // r8d
  unsigned __int8 *v12; // rax
  unsigned __int8 *v13; // r14
  USHORT v14; // r9
  int v15; // ebx
  _DWORD *v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // r8
  __int16 v20; // cx
  size_t v21; // r15
  unsigned int v22; // r15d
  unsigned __int64 v23; // r13
  unsigned __int8 *v24; // rbx
  _DWORD *v25; // r14
  __int64 v26; // rcx
  _BYTE *v27; // rax
  __int64 v28; // rax
  int v29; // edx
  int v30; // eax
  __int16 v31; // r9
  char v32; // cl
  __int64 v33; // rax
  __int16 v34; // cx
  unsigned int v35; // r8d
  int v36; // edx
  unsigned int v37; // r8d
  unsigned int v38; // r9d
  char *v39; // rdx
  unsigned int v40; // r11d
  unsigned int v41; // r10d
  unsigned int *v42; // rdx
  unsigned int v43; // r9d
  unsigned int i; // r8d
  __int64 v45; // r11
  char v46; // r15
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rbx
  unsigned int v50; // r9d
  unsigned int v51; // r15d
  unsigned int v52; // r13d
  __int64 v53; // r14
  unsigned int v54; // edx
  __int64 v55; // r11
  __int64 v56; // r10
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rax
  unsigned int v60; // r14d
  unsigned int v61; // eax
  void *v62; // rcx
  void *v63; // rcx
  void *v64; // rcx
  PVOID Pool2; // rax
  PVOID v66; // rax
  PVOID v67; // rax
  void *v68; // rcx
  void *v69; // rcx
  void *v70; // rcx
  __int64 v71; // r9
  __int64 v72; // rdx
  _QWORD *v73; // rcx
  unsigned int v74; // r8d
  int v75; // ecx
  __int64 j; // rax
  unsigned int k; // r9d
  __int64 v78; // rax
  __int64 v79; // r8
  _QWORD *v80; // r8
  _QWORD *v81; // rax
  LPGUID MessageGuid; // [rsp+28h] [rbp-E0h]
  char v83[8]; // [rsp+30h] [rbp-D8h]
  char v84[8]; // [rsp+38h] [rbp-D0h]
  char v85[8]; // [rsp+40h] [rbp-C8h]
  PVOID AutoLogContext; // [rsp+48h] [rbp-C0h]
  int v87; // [rsp+50h] [rbp-B8h]
  __int64 v88; // [rsp+78h] [rbp-90h] BYREF
  void *v89; // [rsp+80h] [rbp-88h] BYREF
  char v90; // [rsp+88h] [rbp-80h]
  __int64 v91; // [rsp+90h] [rbp-78h]
  __int64 v92; // [rsp+98h] [rbp-70h]
  __int64 v93; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v94; // [rsp+A8h] [rbp-60h]
  __int128 v95; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v96; // [rsp+C0h] [rbp-48h]
  __int128 v97; // [rsp+D0h] [rbp-38h]
  __int64 v98; // [rsp+E0h] [rbp-28h]
  _OWORD v99[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v100; // [rsp+108h] [rbp+0h]

  LODWORD(v98) = 0;
  v93 = 0LL;
  LOBYTE(v88) = 0;
  v89 = 0LL;
  v92 = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  v95 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFF7FFF);
  v2 = *(_QWORD *)(a1 + 464);
  v100 = 0LL;
  memset(v99, 0, sizeof(v99));
  LOWORD(v99[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    v2,
    v99);
  v3 = *((_QWORD *)&v99[0] + 1);
  v4 = (_DWORD *)(*((_QWORD *)&v99[0] + 1) + 32LL);
  if ( *(_WORD *)(*((_QWORD *)&v99[0] + 1) + 2LL) == 1 )
  {
    v5 = *((_QWORD *)&v99[0] + 1) + 32LL;
    *(_DWORD *)(a1 + 148) = 0;
    v6 = 0LL;
  }
  else
  {
    v5 = *((_QWORD *)&v99[0] + 1) + 48LL;
    *(_DWORD *)(a1 + 148) = *v4;
    v6 = 0LL;
    if ( *v4 )
    {
      v6 = *(_QWORD *)(v3 + 40);
    }
  }
  *(_QWORD *)(a1 + 152) = v6;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 40));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFFFFEF);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 40), v7);
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(unsigned __int8 *)(v5 + 3);
  v11 = *(unsigned __int8 *)(v5 + 2);
  v91 = *(_QWORD *)(a1 + 48);
  v8 = v91;
  v12 = HUBDESC_ParseConfigurationDescriptor(
          v8 + 32,
          (unsigned __int8 *)(v8 + 32),
          v11,
          v10,
          -1,
          -1,
          -1,
          &v88,
          *(PVOID *)(v9 + 1432));
  v13 = v12;
  if ( !v12 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 38;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
  v17 = *(_DWORD **)(a1 + 2456);
  if ( v17 )
  {
    v18 = 0;
    if ( *v17 )
    {
      while ( *((_BYTE *)v17 + 2 * v18 + 5) != v12[3] || *((_BYTE *)v17 + 2 * v18 + 4) != v12[2] )
      {
        if ( ++v18 >= *v17 )
        {
          goto LABEL_22;
        }
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 1644), 0x8000u);
    }
  }
LABEL_22:
  v19 = (unsigned int)ExDefaultNonPagedPoolType;
  v20 = v12[4] + 1;
  *(_DWORD *)(v5 + 4) = 0;
  *(_QWORD *)(v5 + 8) = 0LL;
  *(_WORD *)v5 = 24 * v20;
  *(_DWORD *)(v5 + 16) = v12[4];
  *(_QWORD *)&v96 = 0LL;
  *((_QWORD *)&v96 + 1) = 0x100000001LL;
  v95 = 0LL;
  v98 = 0LL;
  v97 = 0LL;
  LODWORD(v95) = 56;
  v21 = 80LL * *(unsigned int *)(v5 + 16) + 40;
  v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, __int64, size_t, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v95,
          v19,
          1681082453LL,
          v21,
          &v93,
          &v89);
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v83 = v15;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x27u,
        &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
        *(_QWORD *)v83);
    }
    goto LABEL_10;
  }
  memset(v89, 0, v21);
  *(_QWORD *)v89 = v93;
  *((_QWORD *)v89 + 4) = v13;
  *((_DWORD *)v89 + 6) = v13[4];
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( (_BYTE)v88 == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)v89 + 7, 1u);
    _InterlockedOr((volatile signed __int32 *)v89 + 7, 2u);
    *(_QWORD *)(a1 + 64) = v89;
  }
  v22 = 0;
  *(_BYTE *)(v5 + 4) = v13[5];
  *(_BYTE *)(v5 + 5) = v13[6];
  *(_BYTE *)(v5 + 6) = v13[7];
  v23 = *(unsigned __int16 *)(v8 + 34) + v8 + 32;
  v24 = &v13[*v13];
  v25 = v89;
  if ( *(_DWORD *)(v5 + 16) )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v24 >= v23 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_9;
        }
        v14 = 22;
LABEL_8:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          v14,
          &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
        goto LABEL_9;
      }
      v26 = 10LL * v22;
      v25[2 * v26 + 16] = *(_DWORD *)(v5 + 24LL * v22 + 44);
      v27 = v24 + 1;
      v25[2 * v26 + 12] = 1;
      if ( (unsigned __int64)(v24 + 1) >= v23 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v14 = 23;
          goto LABEL_8;
        }
        goto LABEL_9;
      }
      while ( *v27 != 5 )
      {
        v28 = *v24;
        if ( !(_BYTE)v28 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_9;
          }
          v14 = 24;
          goto LABEL_8;
        }
        v24 += v28;
        if ( (unsigned __int64)v24 >= v23 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_9;
          }
          v14 = 25;
          goto LABEL_8;
        }
        v27 = v24 + 1;
        if ( (unsigned __int64)(v24 + 1) >= v23 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v14 = 26;
            goto LABEL_8;
          }
LABEL_9:
          v15 = -1073741823;
          *(_DWORD *)(a1 + 1572) = -1073725440;
LABEL_10:
          *(_DWORD *)(a1 + 148) = 0;
          *(_QWORD *)(a1 + 152) = 0LL;
          *(_QWORD *)(v5 + 8) = -1LL;
          if ( v89 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
              WdfDriverGlobals,
              *(_QWORD *)v89);
            *(_QWORD *)(a1 + 64) = 0LL;
          }
          *(_DWORD *)(a1 + 1568) = v15;
          if ( !*(_DWORD *)(a1 + 1572) )
          {
            *(_DWORD *)(a1 + 1572) = HUBPDO_GetUSBDErrorFromNTStatus(v15);
          }
          return ((v15 >> 31) & 0xFFFFFFF4) + 4077;
        }
      }
      if ( (unsigned __int64)(v24 + 7) > v23 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_9;
        }
        v14 = 28;
        goto LABEL_8;
      }
      if ( (*(_DWORD *)(v5 + 24LL * v22 + 44) & 1) != 0 )
      {
        *((_WORD *)v24 + 2) = *(_WORD *)(v5 + 24LL * v22 + 24);
      }
      v29 = *(_DWORD *)(v5 + 24LL * v22 + 44) & 0xF0;
      if ( v29 == 16 )
      {
        v25[20 * v22 + 28] = 1;
      }
      else if ( v29 == 32 )
      {
        v25[20 * v22 + 28] = 2;
      }
      else
      {
        v30 = 3;
        if ( v29 != 48 )
        {
          v30 = 0;
        }
        v25[20 * v22 + 28] = v30;
      }
      *(_QWORD *)&v25[20 * v22 + 18] = v24;
      v25[20 * v22 + 20] = v23 - (_DWORD)v24;
      if ( *(_WORD *)(a1 + 1998) >= 0x250u )
      {
        v31 = *((_WORD *)v24 + 2);
      }
      else
      {
        v31 = (*((_WORD *)v24 + 2) & 0x7FF) * (((*((_WORD *)v24 + 2) >> 11) & 3) + 1);
      }
      *(_WORD *)(v5 + 24LL * v22 + 24) = v31;
      v32 = 6;
      if ( v24[6] < 6u )
      {
        v32 = v24[6];
      }
      *(_BYTE *)(v5 + 24LL * v22 + 27) = v32;
      *(_BYTE *)(v5 + 24LL * v22 + 26) = v24[2];
      if ( (v24[3] & 3) != 0 )
      {
        switch ( v24[3] & 3 )
        {
          case 1:
            *(_DWORD *)(v5 + 24LL * v22 + 28) = 1;
            break;
          case 2:
            *(_DWORD *)(v5 + 24LL * v22 + 28) = 2;
            break;
          case 3:
            *(_DWORD *)(v5 + 24LL * v22 + 28) = 3;
            break;
        }
      }
      else
      {
        *(_DWORD *)(v5 + 24LL * v22 + 28) = 0;
      }
      if ( !v31 )
      {
        _InterlockedOr(&v25[20 * v22 + 13], 1u);
      }
      v33 = *v24;
      if ( !(_BYTE)v33 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_9;
        }
        v14 = 29;
        goto LABEL_8;
      }
      v24 += v33;
      if ( (unsigned __int64)v24 < v23 && (unsigned __int64)(v24 + 1) < v23 )
      {
        if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
          || (unsigned __int16)(*(_WORD *)(a1 + 1998) - 544) > 0xDFu
          || v24[1] != 18 )
        {
          goto LABEL_71;
        }
        if ( *v24 && (unsigned __int64)(v24 + 8) <= v23 )
        {
          break;
        }
      }
LABEL_88:
      if ( ++v22 >= *(_DWORD *)(v5 + 16) )
      {
        goto LABEL_89;
      }
    }
    *(_QWORD *)&v25[20 * v22 + 26] = v24;
    *(_DWORD *)(v5 + 24LL * v22 + 40) = *((_DWORD *)v24 + 1);
    v34 = *((_WORD *)v24 + 2);
    *(_WORD *)(v5 + 24 * (v22 + 1LL)) = v34;
    if ( v34 )
    {
      _InterlockedAnd(&v25[20 * v22 + 13], 0xFFFFFFFE);
    }
LABEL_71:
    if ( v24[1] == 48 )
    {
      if ( *v24 )
      {
        if ( (unsigned __int64)(v24 + 6) <= v23 )
        {
          *(_QWORD *)&v25[20 * v22 + 22] = v24;
          if ( (*(_BYTE *)(*(_QWORD *)&v25[20 * v22 + 18] + 3LL) & 3) == 1 )
          {
            if ( (v25[20 * v22 + 13] & 1) == 0 )
            {
              *(_WORD *)(v5 + 24 * (v22 + 1LL)) = *((_WORD *)v24 + 2);
            }
            if ( (v24[3] & 0x80u) != 0 )
            {
              v24 += *v24;
              if ( (unsigned __int64)v24 < v23 && (unsigned __int64)(v24 + 1) < v23 && v24[1] == 49 )
              {
                if ( *v24 )
                {
                  if ( (unsigned __int64)(v24 + 8) <= v23 )
                  {
                    *(_QWORD *)&v25[20 * v22 + 24] = v24;
                    if ( (v25[20 * v22 + 13] & 1) == 0 )
                    {
                      v35 = *((_DWORD *)v24 + 1);
                      if ( v35 > 0xFFFF )
                      {
                        v36 = *(_DWORD *)(v5 + 24LL * v22 + 44);
                        if ( (v36 & 0x100) != 0 )
                        {
                          *(_DWORD *)(v5 + 24LL * v22 + 40) = v35;
                          *(_DWORD *)(v5 + 24LL * v22 + 44) = v36 | 0x10000;
                        }
                      }
                      else
                      {
                        *(_WORD *)(v5 + 24LL * v22 + 24) = v35;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_88;
  }
LABEL_89:
  v37 = 0;
  v38 = *((_DWORD *)v89 + 6);
  if ( v38 )
  {
    v39 = (char *)v89 + 72;
    while ( (*(_BYTE *)(*(_QWORD *)v39 + 2LL) & 0xF) != 0 )
    {
      ++v37;
      v39 += 80;
      if ( v37 >= v38 )
      {
        goto LABEL_93;
      }
    }
    goto LABEL_117;
  }
LABEL_93:
  v40 = *(_DWORD *)(a1 + 148);
  v41 = 0;
  v42 = *(unsigned int **)(a1 + 152);
  if ( v40 )
  {
    v43 = *((_DWORD *)v89 + 6);
    while ( 1 )
    {
      for ( i = 0; i < v43; ++i )
      {
        if ( *(unsigned __int8 *)(*((_QWORD *)v89 + 10 * i + 9) + 2LL) == *((_WORD *)v42 + 2) )
        {
          break;
        }
      }
      if ( i == v43 )
      {
        break;
      }
      ++v41;
      v42 = (unsigned int *)((char *)v42 + *v42);
      if ( v41 >= v40 )
      {
        goto LABEL_100;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v83 = *((unsigned __int16 *)v42 + 2);
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x28u,
        &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
        *(_QWORD *)v83);
    }
LABEL_117:
    v15 = -1073741823;
    *(_DWORD *)(a1 + 1572) = -1072693239;
    goto LABEL_10;
  }
LABEL_100:
  v45 = v91;
  v46 = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  LOBYTE(v88) = 0;
  v47 = v45 + 16;
  v48 = *(_QWORD *)(v45 + 16);
  v49 = v48 - 8;
  if ( v45 + 16 == v48 )
  {
    goto LABEL_135;
  }
  do
  {
    if ( *(_BYTE *)(*(_QWORD *)(v49 + 32) + 2LL) == *(_BYTE *)(v5 + 2) )
    {
      v46 = 1;
      v92 = v49;
      LOBYTE(v88) = 1;
    }
    else
    {
      v50 = 0;
      v51 = *(_DWORD *)(v49 + 24);
      v94 = v89;
      if ( v51 )
      {
        v52 = *((_DWORD *)v89 + 6);
        v53 = v49;
        while ( 1 )
        {
          v54 = 0;
          if ( v52 )
          {
            break;
          }
LABEL_131:
          ++v50;
          v53 += 80LL;
          if ( v50 >= v51 )
          {
            goto LABEL_132;
          }
        }
        v55 = *(_QWORD *)(v53 + 72);
        v90 = *(_BYTE *)(v55 + 2);
        while ( 1 )
        {
          v56 = *((_QWORD *)v89 + 10 * v54 + 9);
          if ( v90 == *(_BYTE *)(v56 + 2) && *(_WORD *)(v55 + 4) && *(_WORD *)(v56 + 4) )
          {
            break;
          }
          if ( ++v54 >= v52 )
          {
            goto LABEL_131;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v57 = *((_QWORD *)v89 + 4);
          v87 = *(unsigned __int8 *)(v57 + 3);
          LODWORD(AutoLogContext) = *(unsigned __int8 *)(v57 + 2);
          *(_DWORD *)v84 = *(unsigned __int8 *)(*(_QWORD *)(v49 + 32) + 2LL);
          WPP_RECORDER_SF_Ddddd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            *(unsigned __int8 *)(*(_QWORD *)(v53 + 72) + 2LL),
            *(unsigned __int8 *)(v57 + 3),
            *(unsigned __int8 *)(v57 + 2),
            (int)MessageGuid,
            *(_BYTE *)(*(_QWORD *)(v53 + 72) + 2LL));
        }
        if ( (unk_140070E5B & 0x10) != 0 )
        {
          v58 = *(_QWORD *)(v49 + 32);
          LOBYTE(v87) = *(_BYTE *)(v58 + 2);
          LOBYTE(AutoLogContext) = *(_BYTE *)(*(_QWORD *)(v53 + 72) + 2LL);
          *(_DWORD *)v85 = *(_DWORD *)(a1 + 172);
          *(_WORD *)v84 = *(_WORD *)(a1 + 2008);
          *(_WORD *)v83 = *(_WORD *)(a1 + 2006);
          LOWORD(MessageGuid) = *(_WORD *)(a1 + 2004);
          McTemplateK0phhhquuuuu_EtwWriteTransfer(
            v94[4],
            v58,
            (const GUID *)(a1 + 1524),
            *(_QWORD *)(a1 + 24),
            MessageGuid,
            *(_QWORD *)v83,
            *(_QWORD *)v84,
            *(_QWORD *)v85,
            AutoLogContext,
            v87,
            *(_BYTE *)(v58 + 3),
            *(_BYTE *)(v94[4] + 2LL),
            *(_BYTE *)(v94[4] + 3LL));
        }
        v15 = -1073741811;
        goto LABEL_10;
      }
LABEL_132:
      v46 = v88;
    }
    v59 = *(_QWORD *)(v49 + 8);
    v49 = v59 - 8;
  }
  while ( v47 != v59 );
  v45 = v91;
LABEL_135:
  v15 = 0;
  v60 = *(_DWORD *)(v45 + 8) + *((_DWORD *)v89 + 6);
  v61 = *(_DWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  if ( !v61 )
  {
LABEL_143:
    if ( !*(_DWORD *)(a1 + 96) && v60 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v60, 'd3HU');
      *(_QWORD *)(a1 + 104) = Pool2;
      if ( Pool2 )
      {
        v66 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v60, 'd3HU');
        *(_QWORD *)(a1 + 136) = v66;
        if ( v66 )
        {
          v67 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v60, 'd3HU');
          *(_QWORD *)(a1 + 120) = v67;
          if ( v67 )
          {
            *(_DWORD *)(a1 + 96) = v60;
            v15 = 0;
            goto LABEL_157;
          }
        }
      }
      v68 = *(void **)(a1 + 104);
      v15 = -1073741670;
      *(_DWORD *)(a1 + 96) = 0;
      if ( v68 )
      {
        ExFreePoolWithTag(v68, 'd3HU');
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      v69 = *(void **)(a1 + 136);
      if ( v69 )
      {
        ExFreePoolWithTag(v69, 'd3HU');
        *(_QWORD *)(a1 + 136) = 0LL;
      }
      v70 = *(void **)(a1 + 120);
      if ( v70 )
      {
        ExFreePoolWithTag(v70, 'd3HU');
        *(_QWORD *)(a1 + 120) = 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v83 = -1073741670;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x1Eu,
          &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
          *(_QWORD *)v83);
      }
    }
    if ( v15 < 0 )
    {
      goto LABEL_10;
    }
LABEL_157:
    v45 = v91;
    goto LABEL_158;
  }
  if ( v60 > v61 )
  {
    v62 = *(void **)(a1 + 104);
    *(_DWORD *)(a1 + 96) = 0;
    if ( v62 )
    {
      ExFreePoolWithTag(v62, 'd3HU');
      *(_QWORD *)(a1 + 104) = 0LL;
    }
    v63 = *(void **)(a1 + 136);
    if ( v63 )
    {
      ExFreePoolWithTag(v63, 'd3HU');
      *(_QWORD *)(a1 + 136) = 0LL;
    }
    v64 = *(void **)(a1 + 120);
    if ( v64 )
    {
      ExFreePoolWithTag(v64, 'd3HU');
      *(_QWORD *)(a1 + 120) = 0LL;
    }
    goto LABEL_143;
  }
LABEL_158:
  v71 = v92;
  if ( v46 )
  {
    v60 -= *(_DWORD *)(v92 + 24);
  }
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  if ( v46 )
  {
    v72 = *(_QWORD *)(v71 + 8);
    if ( *(_QWORD *)(v72 + 8) == v71 + 8 )
    {
      v73 = *(_QWORD **)(v71 + 16);
      if ( *v73 == v71 + 8 )
      {
        *v73 = v72;
        v74 = 0;
        *(_QWORD *)(v72 + 8) = v73;
        for ( *(_QWORD *)(a1 + 72) = v71; v74 < *(_DWORD *)(v71 + 24); ++v74 )
        {
          v75 = *(_DWORD *)(v71 + 80LL * v74 + 48);
          if ( v75 == 4 )
          {
            *(_DWORD *)(v71 + 80LL * v74 + 48) = 5;
            *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 128))++) = *(_QWORD *)(v71 + 80LL * v74 + 40);
          }
          else if ( v75 == 6 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 144))++) = *(_QWORD *)(v71 + 80LL * v74 + 40);
          }
        }
        goto LABEL_170;
      }
    }
LABEL_176:
    __fastfail(3u);
  }
LABEL_170:
  for ( j = *(_QWORD *)(v45 + 16); ; j = *(_QWORD *)(v79 + 8) )
  {
    v79 = j - 8;
    if ( v45 + 16 == j )
    {
      break;
    }
    for ( k = 0; k < *(_DWORD *)(v79 + 24); ++*(_DWORD *)(a1 + 144) )
    {
      v78 = k++;
      *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(a1 + 144)) = *(_QWORD *)(v79 + 80 * v78 + 40);
    }
  }
  v80 = *(_QWORD **)(v45 + 24);
  v81 = (char *)v89 + 8;
  if ( *v80 != v45 + 16 )
  {
    goto LABEL_176;
  }
  *v81 = v45 + 16;
  v81[1] = v80;
  *v80 = v81;
  *(_QWORD *)(v45 + 24) = v81;
  *(_QWORD *)(a1 + 80) = v89;
  *(_DWORD *)(v45 + 8) = v60;
  *(_QWORD *)(v5 + 8) = v89;
  return ((v15 >> 31) & 0xFFFFFFF4) + 4077;
}
