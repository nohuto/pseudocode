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
  unsigned int v1; // r12d
  __int64 v3; // rdx
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rax
  KIRQL v8; // al
  __int64 v9; // r13
  __int64 v10; // rax
  int v11; // r9d
  int v12; // r8d
  unsigned __int8 *v13; // rax
  unsigned __int8 *v14; // r14
  USHORT v15; // r9
  int v16; // ebx
  _DWORD *v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // r8
  __int16 v21; // cx
  size_t v22; // r15
  unsigned __int64 v23; // r13
  unsigned __int8 *v24; // rbx
  _DWORD *v25; // r14
  unsigned __int8 *v26; // r8
  __int64 v27; // rcx
  _BYTE *v28; // rax
  __int64 v29; // rax
  int v30; // r8d
  int v31; // eax
  __int16 v32; // r8
  char v33; // al
  __int64 v34; // rax
  __int16 v35; // cx
  unsigned int v36; // r8d
  int v37; // edx
  unsigned int v38; // r8d
  unsigned int v39; // r9d
  char *v40; // rdx
  unsigned int v41; // r11d
  unsigned int v42; // r10d
  unsigned int *v43; // rdx
  unsigned int v44; // r9d
  unsigned int v45; // r8d
  __int64 v46; // r11
  char v47; // r12
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // rbx
  unsigned int v51; // edx
  unsigned int v52; // r12d
  unsigned int v53; // r13d
  __int64 v54; // r14
  unsigned int v55; // r8d
  __int64 v56; // r11
  __int64 v57; // r10
  __int64 v58; // rax
  unsigned int v59; // r14d
  unsigned int v60; // eax
  void *v61; // rcx
  void *v62; // rcx
  void *v63; // rcx
  PVOID Pool2; // rax
  PVOID v65; // rax
  PVOID v66; // rax
  void *v67; // rcx
  void *v68; // rcx
  void *v69; // rcx
  __int64 v70; // r9
  __int64 v71; // rdx
  _QWORD *v72; // rcx
  unsigned int v73; // r8d
  int v74; // ecx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 i; // rax
  unsigned int j; // r9d
  __int64 v80; // rax
  __int64 v81; // r8
  _QWORD *v82; // r8
  _QWORD *v83; // rax
  LPGUID MessageGuid; // [rsp+28h] [rbp-E0h]
  char v85[8]; // [rsp+30h] [rbp-D8h]
  char v86[8]; // [rsp+38h] [rbp-D0h]
  char v87[8]; // [rsp+40h] [rbp-C8h]
  PVOID AutoLogContext; // [rsp+48h] [rbp-C0h]
  int v89; // [rsp+50h] [rbp-B8h]
  __int64 v90; // [rsp+78h] [rbp-90h] BYREF
  void *v91; // [rsp+80h] [rbp-88h] BYREF
  char v92; // [rsp+88h] [rbp-80h]
  __int64 v93; // [rsp+90h] [rbp-78h]
  __int64 v94; // [rsp+98h] [rbp-70h]
  __int64 v95; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v96; // [rsp+A8h] [rbp-60h]
  __int128 v97; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v98; // [rsp+C0h] [rbp-48h]
  __int128 v99; // [rsp+D0h] [rbp-38h]
  __int64 v100; // [rsp+E0h] [rbp-28h]
  _OWORD v101[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v102; // [rsp+108h] [rbp+0h]

  v1 = 0;
  LODWORD(v100) = 0;
  v95 = 0LL;
  LOBYTE(v90) = 0;
  v91 = 0LL;
  v94 = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  v97 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFF7FFF);
  v3 = *(_QWORD *)(a1 + 464);
  v102 = 0LL;
  memset(v101, 0, sizeof(v101));
  LOWORD(v101[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    v3,
    v101);
  v4 = *((_QWORD *)&v101[0] + 1);
  v5 = (_DWORD *)(*((_QWORD *)&v101[0] + 1) + 32LL);
  if ( *(_WORD *)(*((_QWORD *)&v101[0] + 1) + 2LL) == 1 )
  {
    v6 = *((_QWORD *)&v101[0] + 1) + 32LL;
    *(_DWORD *)(a1 + 148) = 0;
    v7 = 0LL;
  }
  else
  {
    v6 = *((_QWORD *)&v101[0] + 1) + 48LL;
    *(_DWORD *)(a1 + 148) = *v5;
    v7 = 0LL;
    if ( *v5 )
    {
      v7 = *(_QWORD *)(v4 + 40);
    }
  }
  *(_QWORD *)(a1 + 152) = v7;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 40));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFFFFEF);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 40), v8);
  v10 = *(_QWORD *)(a1 + 8);
  v11 = *(unsigned __int8 *)(v6 + 3);
  v12 = *(unsigned __int8 *)(v6 + 2);
  v93 = *(_QWORD *)(a1 + 48);
  v9 = v93;
  v13 = HUBDESC_ParseConfigurationDescriptor(
          v9 + 32,
          (unsigned __int8 *)(v9 + 32),
          v12,
          v11,
          -1,
          -1,
          -1,
          &v90,
          *(PVOID *)(v10 + 1432));
  v14 = v13;
  if ( !v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 34;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
  v18 = *(_DWORD **)(a1 + 2456);
  if ( v18 )
  {
    v19 = 0;
    if ( *v18 )
    {
      while ( *((_BYTE *)v18 + 2 * v19 + 5) != v13[3] || *((_BYTE *)v18 + 2 * v19 + 4) != v13[2] )
      {
        if ( ++v19 >= *v18 )
        {
          goto LABEL_22;
        }
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 1644), 0x8000u);
    }
  }
LABEL_22:
  v20 = (unsigned int)ExDefaultNonPagedPoolType;
  v21 = v13[4] + 1;
  *(_DWORD *)(v6 + 4) = 0;
  *(_QWORD *)(v6 + 8) = 0LL;
  *(_WORD *)v6 = 24 * v21;
  *(_DWORD *)(v6 + 16) = v13[4];
  *(_QWORD *)&v98 = 0LL;
  *((_QWORD *)&v98 + 1) = 0x100000001LL;
  v97 = 0LL;
  v100 = 0LL;
  v99 = 0LL;
  LODWORD(v97) = 56;
  v22 = 80LL * *(unsigned int *)(v6 + 16) + 40;
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, __int64, size_t, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v97,
          v20,
          1681082453LL,
          v22,
          &v95,
          &v91);
  if ( v16 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v85 = v16;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x23u,
        &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
        *(_QWORD *)v85);
    }
    goto LABEL_10;
  }
  memset(v91, 0, v22);
  *(_QWORD *)v91 = v95;
  *((_QWORD *)v91 + 4) = v14;
  *((_DWORD *)v91 + 6) = v14[4];
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( (_BYTE)v90 == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)v91 + 7, 1u);
    _InterlockedOr((volatile signed __int32 *)v91 + 7, 2u);
    *(_QWORD *)(a1 + 64) = v91;
  }
  *(_BYTE *)(v6 + 4) = v14[5];
  *(_BYTE *)(v6 + 5) = v14[6];
  *(_BYTE *)(v6 + 6) = v14[7];
  v23 = *(unsigned __int16 *)(v9 + 34) + v9 + 32;
  v24 = &v14[*v14];
  v25 = v91;
  if ( *(_DWORD *)(v6 + 16) )
  {
    while ( 1 )
    {
      v26 = v24;
      if ( (unsigned __int64)v24 >= v23 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_9;
        }
        v15 = 22;
LABEL_8:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          v15,
          &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
        goto LABEL_9;
      }
      v27 = 10LL * v1;
      v25[2 * v27 + 16] = *(_DWORD *)(v6 + 24LL * v1 + 44);
      v28 = v24 + 1;
      v25[2 * v27 + 12] = 1;
      if ( (unsigned __int64)(v24 + 1) >= v23 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = 23;
          goto LABEL_8;
        }
        goto LABEL_9;
      }
      while ( *v28 != 5 )
      {
        v29 = *v26;
        if ( !(_BYTE)v29 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_9;
          }
          v15 = 24;
          goto LABEL_8;
        }
        v24 += v29;
        v26 = v24;
        if ( (unsigned __int64)v24 >= v23 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_9;
          }
          v15 = 25;
          goto LABEL_8;
        }
        v28 = v24 + 1;
        if ( (unsigned __int64)(v24 + 1) >= v23 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v15 = 26;
            goto LABEL_8;
          }
LABEL_9:
          v16 = -1073741823;
          *(_DWORD *)(a1 + 1572) = -1073725440;
          goto LABEL_10;
        }
      }
      if ( (unsigned __int64)v24 >= v23 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_9;
        }
        v15 = 27;
        goto LABEL_8;
      }
      if ( (unsigned __int64)(v24 + 7) > v23 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_9;
        }
        v15 = 28;
        goto LABEL_8;
      }
      if ( (*(_DWORD *)(v6 + 24LL * v1 + 44) & 1) != 0 )
      {
        *((_WORD *)v24 + 2) = *(_WORD *)(v6 + 24LL * v1 + 24);
      }
      v30 = *(_DWORD *)(v6 + 24LL * v1 + 44) & 0xF0;
      if ( v30 == 16 )
      {
        v25[20 * v1 + 28] = 1;
      }
      else if ( v30 == 32 )
      {
        v25[20 * v1 + 28] = 2;
      }
      else
      {
        v31 = 3;
        if ( v30 != 48 )
        {
          v31 = 0;
        }
        v25[20 * v1 + 28] = v31;
      }
      *(_QWORD *)&v25[20 * v1 + 18] = v24;
      v25[20 * v1 + 20] = v23 - (_DWORD)v24;
      if ( *(_WORD *)(a1 + 1998) >= 0x250u )
      {
        v32 = *((_WORD *)v24 + 2);
      }
      else
      {
        v32 = (*((_WORD *)v24 + 2) & 0x7FF) * (((*((_WORD *)v24 + 2) >> 11) & 3) + 1);
      }
      *(_WORD *)(v6 + 24LL * v1 + 24) = v32;
      v33 = 6;
      if ( v24[6] < 6u )
      {
        v33 = v24[6];
      }
      *(_BYTE *)(v6 + 24LL * v1 + 27) = v33;
      *(_BYTE *)(v6 + 24LL * v1 + 26) = v24[2];
      if ( (v24[3] & 3) != 0 )
      {
        switch ( v24[3] & 3 )
        {
          case 1:
            *(_DWORD *)(v6 + 24LL * v1 + 28) = 1;
            break;
          case 2:
            *(_DWORD *)(v6 + 24LL * v1 + 28) = 2;
            break;
          case 3:
            *(_DWORD *)(v6 + 24LL * v1 + 28) = 3;
            break;
        }
      }
      else
      {
        *(_DWORD *)(v6 + 24LL * v1 + 28) = 0;
      }
      if ( !v32 )
      {
        _InterlockedOr(&v25[20 * v1 + 13], 1u);
      }
      v34 = *v24;
      if ( !(_BYTE)v34 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_9;
        }
        v15 = 29;
        goto LABEL_8;
      }
      v24 += v34;
      if ( (unsigned __int64)v24 < v23 && (unsigned __int64)(v24 + 1) < v23 )
      {
        if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
          || (unsigned __int16)(*(_WORD *)(a1 + 1998) - 544) > 0xDFu
          || v24[1] != 18 )
        {
          goto LABEL_72;
        }
        if ( *v24 && (unsigned __int64)(v24 + 8) <= v23 )
        {
          break;
        }
      }
LABEL_89:
      if ( ++v1 >= *(_DWORD *)(v6 + 16) )
      {
        goto LABEL_90;
      }
    }
    *(_QWORD *)&v25[20 * v1 + 26] = v24;
    *(_DWORD *)(v6 + 24LL * v1 + 40) = *((_DWORD *)v24 + 1);
    v35 = *((_WORD *)v24 + 2);
    *(_WORD *)(v6 + 24 * (v1 + 1LL)) = v35;
    if ( v35 )
    {
      _InterlockedAnd(&v25[20 * v1 + 13], 0xFFFFFFFE);
    }
LABEL_72:
    if ( v24[1] == 48 )
    {
      if ( *v24 )
      {
        if ( (unsigned __int64)(v24 + 6) <= v23 )
        {
          *(_QWORD *)&v25[20 * v1 + 22] = v24;
          if ( (*(_BYTE *)(*(_QWORD *)&v25[20 * v1 + 18] + 3LL) & 3) == 1 )
          {
            if ( (v25[20 * v1 + 13] & 1) == 0 )
            {
              *(_WORD *)(v6 + 24 * (v1 + 1LL)) = *((_WORD *)v24 + 2);
            }
            if ( (v24[3] & 0x80u) != 0 )
            {
              _mm_lfence();
              v24 += *v24;
              if ( (unsigned __int64)v24 < v23 && (unsigned __int64)(v24 + 1) < v23 && v24[1] == 49 )
              {
                if ( *v24 )
                {
                  if ( (unsigned __int64)(v24 + 8) <= v23 )
                  {
                    *(_QWORD *)&v25[20 * v1 + 24] = v24;
                    if ( (v25[20 * v1 + 13] & 1) == 0 )
                    {
                      v36 = *((_DWORD *)v24 + 1);
                      if ( v36 > 0xFFFF )
                      {
                        v37 = *(_DWORD *)(v6 + 24LL * v1 + 44);
                        if ( (v37 & 0x100) != 0 )
                        {
                          *(_DWORD *)(v6 + 24LL * v1 + 40) = v36;
                          *(_DWORD *)(v6 + 24LL * v1 + 44) = v37 | 0x10000;
                        }
                      }
                      else
                      {
                        *(_WORD *)(v6 + 24LL * v1 + 24) = v36;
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
    goto LABEL_89;
  }
LABEL_90:
  v38 = 0;
  v39 = *((_DWORD *)v91 + 6);
  if ( v39 )
  {
    v40 = (char *)v91 + 72;
    do
    {
      if ( (*(_BYTE *)(*(_QWORD *)v40 + 2LL) & 0xF) == 0 )
      {
        goto LABEL_120;
      }
      ++v38;
      v40 += 80;
    }
    while ( v38 < v39 );
  }
  v41 = *(_DWORD *)(a1 + 148);
  v42 = 0;
  v43 = *(unsigned int **)(a1 + 152);
  if ( v41 )
  {
    v44 = *((_DWORD *)v91 + 6);
    do
    {
      v45 = 0;
      if ( v44 )
      {
        while ( *(unsigned __int8 *)(*((_QWORD *)v91 + 10 * v45 + 9) + 2LL) != *((_WORD *)v43 + 2) )
        {
          if ( ++v45 >= v44 )
          {
            goto LABEL_99;
          }
        }
      }
      else
      {
LABEL_99:
        if ( v45 == v44 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v85 = *((unsigned __int16 *)v43 + 2);
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
              2u,
              5u,
              0x24u,
              &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
              *(_QWORD *)v85);
          }
LABEL_120:
          v16 = -1073741823;
          *(_DWORD *)(a1 + 1572) = -1072693239;
LABEL_10:
          *(_DWORD *)(a1 + 148) = 0;
          *(_QWORD *)(a1 + 152) = 0LL;
          *(_QWORD *)(v6 + 8) = -1LL;
          if ( v91 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
              WdfDriverGlobals,
              *(_QWORD *)v91);
            *(_QWORD *)(a1 + 64) = 0LL;
          }
          *(_DWORD *)(a1 + 1568) = v16;
          if ( !*(_DWORD *)(a1 + 1572) )
          {
            *(_DWORD *)(a1 + 1572) = HUBPDO_GetUSBDErrorFromNTStatus(v16);
          }
          return ((v16 >> 31) & 0xFFFFFFF4) + 4077;
        }
      }
      ++v42;
      v43 = (unsigned int *)((char *)v43 + *v43);
    }
    while ( v42 < v41 );
  }
  v46 = v93;
  v47 = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  LOBYTE(v90) = 0;
  v48 = v46 + 16;
  v49 = *(_QWORD *)(v46 + 16);
  v50 = v49 - 8;
  if ( v46 + 16 == v49 )
  {
    goto LABEL_133;
  }
  do
  {
    if ( *(_BYTE *)(*(_QWORD *)(v50 + 32) + 2LL) == *(_BYTE *)(v6 + 2) )
    {
      v94 = v50;
      v47 = 1;
      LOBYTE(v90) = 1;
    }
    else
    {
      v51 = 0;
      v52 = *(_DWORD *)(v50 + 24);
      v96 = v91;
      if ( v52 )
      {
        v53 = *((_DWORD *)v91 + 6);
        while ( 1 )
        {
          v54 = 10LL * v51;
          v55 = 0;
          if ( v53 )
          {
            break;
          }
LABEL_129:
          if ( ++v51 >= v52 )
          {
            goto LABEL_130;
          }
        }
        v56 = *(_QWORD *)(v50 + 80LL * v51 + 72);
        v92 = *(_BYTE *)(v56 + 2);
        while ( 1 )
        {
          v57 = *((_QWORD *)v91 + 10 * v55 + 9);
          if ( v92 == *(_BYTE *)(v57 + 2) && *(_WORD *)(v56 + 4) && *(_WORD *)(v57 + 4) )
          {
            break;
          }
          if ( ++v55 >= v53 )
          {
            goto LABEL_129;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v75 = *((_QWORD *)v91 + 4);
          v76 = *(_QWORD *)(v50 + 80LL * v51 + 72);
          v89 = *(unsigned __int8 *)(v75 + 3);
          LODWORD(AutoLogContext) = *(unsigned __int8 *)(v75 + 2);
          *(_WORD *)&v86[2] = 0;
          WPP_RECORDER_SF_Ddddd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            *(unsigned __int8 *)(v76 + 2),
            *(unsigned __int8 *)(v75 + 3),
            *(unsigned __int8 *)(v75 + 2),
            (int)MessageGuid,
            *(_BYTE *)(v76 + 2));
        }
        if ( (byte_14006FD13 & 0x10) != 0 )
        {
          v77 = *(_QWORD *)(v50 + 32);
          LOBYTE(v89) = *(_BYTE *)(v77 + 2);
          LOBYTE(AutoLogContext) = *(_BYTE *)(*(_QWORD *)(v50 + 8 * v54 + 72) + 2LL);
          *(_DWORD *)v87 = *(_DWORD *)(a1 + 172);
          *(_WORD *)v86 = *(_WORD *)(a1 + 2008);
          *(_WORD *)v85 = *(_WORD *)(a1 + 2006);
          LOWORD(MessageGuid) = *(_WORD *)(a1 + 2004);
          McTemplateK0phhhquuuuu_EtwWriteTransfer(
            v96[4],
            v77,
            (const GUID *)(a1 + 1524),
            *(_QWORD *)(a1 + 24),
            MessageGuid,
            *(_QWORD *)v85,
            *(_QWORD *)v86,
            *(_QWORD *)v87,
            AutoLogContext,
            v89,
            *(_BYTE *)(v77 + 3),
            *(_BYTE *)(v96[4] + 2LL),
            *(_BYTE *)(v96[4] + 3LL));
        }
        v16 = -1073741811;
        goto LABEL_10;
      }
LABEL_130:
      v47 = v90;
    }
    v58 = *(_QWORD *)(v50 + 8);
    v50 = v58 - 8;
  }
  while ( v48 != v58 );
  v46 = v93;
LABEL_133:
  v16 = 0;
  v59 = *(_DWORD *)(v46 + 8) + *((_DWORD *)v91 + 6);
  v60 = *(_DWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  if ( !v60 )
  {
LABEL_141:
    if ( !*(_DWORD *)(a1 + 96) && v59 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v59, 'd3HU');
      *(_QWORD *)(a1 + 104) = Pool2;
      if ( Pool2 )
      {
        v65 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v59, 'd3HU');
        *(_QWORD *)(a1 + 136) = v65;
        if ( v65 )
        {
          v66 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v59, 'd3HU');
          *(_QWORD *)(a1 + 120) = v66;
          if ( v66 )
          {
            *(_DWORD *)(a1 + 96) = v59;
            v16 = 0;
            goto LABEL_155;
          }
        }
      }
      v67 = *(void **)(a1 + 104);
      v16 = -1073741670;
      *(_DWORD *)(a1 + 96) = 0;
      if ( v67 )
      {
        ExFreePoolWithTag(v67, 'd3HU');
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      v68 = *(void **)(a1 + 136);
      if ( v68 )
      {
        ExFreePoolWithTag(v68, 'd3HU');
        *(_QWORD *)(a1 + 136) = 0LL;
      }
      v69 = *(void **)(a1 + 120);
      if ( v69 )
      {
        ExFreePoolWithTag(v69, 'd3HU');
        *(_QWORD *)(a1 + 120) = 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v85 = -1073741670;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x1Eu,
          &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
          *(_QWORD *)v85);
      }
    }
    if ( v16 < 0 )
    {
      goto LABEL_10;
    }
LABEL_155:
    v46 = v93;
    goto LABEL_156;
  }
  if ( v59 > v60 )
  {
    v61 = *(void **)(a1 + 104);
    *(_DWORD *)(a1 + 96) = 0;
    if ( v61 )
    {
      ExFreePoolWithTag(v61, 'd3HU');
      *(_QWORD *)(a1 + 104) = 0LL;
    }
    v62 = *(void **)(a1 + 136);
    if ( v62 )
    {
      ExFreePoolWithTag(v62, 'd3HU');
      *(_QWORD *)(a1 + 136) = 0LL;
    }
    v63 = *(void **)(a1 + 120);
    if ( v63 )
    {
      ExFreePoolWithTag(v63, 'd3HU');
      *(_QWORD *)(a1 + 120) = 0LL;
    }
    goto LABEL_141;
  }
LABEL_156:
  v70 = v94;
  if ( v47 )
  {
    v59 -= *(_DWORD *)(v94 + 24);
  }
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  if ( v47 )
  {
    v71 = *(_QWORD *)(v70 + 8);
    if ( *(_QWORD *)(v71 + 8) == v70 + 8 )
    {
      v72 = *(_QWORD **)(v70 + 16);
      if ( *v72 == v70 + 8 )
      {
        *v72 = v71;
        v73 = 0;
        *(_QWORD *)(v71 + 8) = v72;
        for ( *(_QWORD *)(a1 + 72) = v70; v73 < *(_DWORD *)(v70 + 24); ++v73 )
        {
          v74 = *(_DWORD *)(v70 + 80LL * v73 + 48);
          if ( v74 == 4 )
          {
            *(_DWORD *)(v70 + 80LL * v73 + 48) = 5;
            *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 128))++) = *(_QWORD *)(v70 + 80LL * v73 + 40);
          }
          else if ( v74 == 6 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 144))++) = *(_QWORD *)(v70 + 80LL * v73 + 40);
          }
        }
        goto LABEL_173;
      }
    }
LABEL_179:
    __fastfail(3u);
  }
LABEL_173:
  for ( i = *(_QWORD *)(v46 + 16); ; i = *(_QWORD *)(v81 + 8) )
  {
    v81 = i - 8;
    if ( v46 + 16 == i )
    {
      break;
    }
    for ( j = 0; j < *(_DWORD *)(v81 + 24); ++*(_DWORD *)(a1 + 144) )
    {
      v80 = j++;
      *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(a1 + 144)) = *(_QWORD *)(v81 + 80 * v80 + 40);
    }
  }
  v82 = *(_QWORD **)(v46 + 24);
  v83 = (char *)v91 + 8;
  if ( *v82 != v46 + 16 )
  {
    goto LABEL_179;
  }
  *v83 = v46 + 16;
  v83[1] = v82;
  *v82 = v83;
  *(_QWORD *)(v46 + 24) = v83;
  *(_QWORD *)(a1 + 80) = v91;
  *(_DWORD *)(v46 + 8) = v59;
  *(_QWORD *)(v6 + 8) = v91;
  return ((v16 >> 31) & 0xFFFFFFF4) + 4077;
}
