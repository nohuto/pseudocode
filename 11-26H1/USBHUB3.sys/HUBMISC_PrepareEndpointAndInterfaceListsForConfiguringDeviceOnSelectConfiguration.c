/*
 * XREFs of HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectConfiguration
 * Callers:
 *     HUBDSM_PreparingEndpointAndInterfaceListsOnSelectConfiguration
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     HUBDESC_ParseConfigurationDescriptor
 *     HUBPDO_GetUSBDErrorFromNTStatus
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Dq
 */

__int64 __fastcall HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectConfiguration(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  unsigned __int16 *v4; // r13
  KIRQL v5; // al
  __int64 v6; // r14
  size_t v7; // r15
  int v8; // ebx
  USHORT v9; // r9
  ULONG v10; // r8d
  _QWORD *v11; // r12
  unsigned __int8 *v12; // r10
  unsigned __int16 *v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned int v15; // r12d
  __int64 v16; // rax
  unsigned __int16 *v17; // r13
  int v18; // r9d
  int v19; // r8d
  unsigned __int8 *v20; // rax
  unsigned __int8 *v21; // r14
  _DWORD *v22; // rcx
  unsigned int v23; // edx
  __int64 v24; // r8
  unsigned int v25; // r12d
  char *v26; // rbx
  size_t v27; // r12
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  unsigned int *v31; // rcx
  unsigned __int8 *v32; // rbx
  _DWORD *v33; // r12
  unsigned int v34; // eax
  unsigned __int64 v35; // r14
  unsigned __int8 *v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r9
  _BYTE *v40; // rax
  USHORT v41; // r9
  __int64 v42; // rax
  int v43; // r8d
  int v44; // eax
  unsigned __int16 v45; // dx
  char v46; // al
  __int64 v47; // rax
  __int64 v48; // r8
  unsigned __int16 v49; // cx
  unsigned int v50; // r9d
  int v51; // edx
  __int64 v52; // r10
  _QWORD **v53; // r10
  _QWORD *i; // rax
  unsigned int v55; // r11d
  unsigned int v56; // r9d
  _QWORD *v57; // r8
  _QWORD *v58; // rdx
  __int64 v59; // r14
  __int64 v60; // rdx
  unsigned __int16 v61; // cx
  __int64 v62; // r8
  _QWORD *k; // rax
  unsigned int v64; // r12d
  __int64 v65; // r9
  __int64 v66; // r11
  unsigned int *v67; // rbx
  char v68; // r11
  _QWORD *v69; // r10
  __int64 v70; // r14
  unsigned int v71; // eax
  void *v72; // rcx
  void *v73; // rcx
  void *v74; // rcx
  PVOID Pool2; // rax
  PVOID v76; // rax
  PVOID v77; // rax
  void *v78; // rcx
  void *v79; // rcx
  void *v80; // rcx
  __int64 v81; // rcx
  _QWORD *v82; // rcx
  __int64 v83; // r8
  unsigned int j; // r9d
  int v85; // ecx
  __int64 v86; // rcx
  _QWORD *v87; // r14
  _QWORD **v88; // rdi
  _QWORD *v89; // rdx
  _QWORD *v90; // rax
  int MessageGuid; // [rsp+28h] [rbp-E0h]
  char v93[8]; // [rsp+30h] [rbp-D8h]
  PVOID AutoLogContext; // [rsp+48h] [rbp-C0h]
  _WORD v95[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v96; // [rsp+5Ch] [rbp-ACh] BYREF
  void *v97; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 v98; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v99; // [rsp+6Ch] [rbp-9Ch]
  __int64 v100; // [rsp+70h] [rbp-98h] BYREF
  __int64 v101; // [rsp+78h] [rbp-90h] BYREF
  unsigned int *v102; // [rsp+88h] [rbp-80h]
  unsigned __int8 *v103; // [rsp+90h] [rbp-78h]
  _QWORD *v104; // [rsp+98h] [rbp-70h]
  __int64 v105; // [rsp+A0h] [rbp-68h]
  __int128 v106; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v107; // [rsp+B8h] [rbp-50h]
  __int64 v108; // [rsp+C0h] [rbp-48h]
  __int128 v109; // [rsp+C8h] [rbp-40h]
  __int64 v110; // [rsp+D8h] [rbp-30h]
  unsigned __int16 *v111; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v112; // [rsp+E8h] [rbp-20h]
  _OWORD v113[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v114; // [rsp+110h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 464);
  v2 = 0LL;
  DWORD1(v106) = 0;
  v114 = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  memset(v113, 0, sizeof(v113));
  LOWORD(v113[0]) = 40;
  v100 = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    v1,
    v113);
  v4 = (unsigned __int16 *)*((_QWORD *)&v113[0] + 1);
  v105 = *((_QWORD *)&v113[0] + 1);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 40));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFFFFEF);
  v6 = a1 + 48;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFF7FFF);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 40), v5);
  v110 = 0LL;
  v107 = 0LL;
  v106 = 0LL;
  v108 = 0x100000001LL;
  v109 = 0LL;
  LODWORD(v106) = 56;
  v7 = *(unsigned __int16 *)(*((_QWORD *)v4 + 3) + 2LL);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, size_t, __int64 *, __int64))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v106,
         (unsigned int)ExDefaultNonPagedPoolType,
         1681082453LL,
         v7 + 39,
         &v100,
         a1 + 48);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_165;
    }
    v9 = 31;
    v10 = 5;
LABEL_4:
    *(_DWORD *)v93 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      v10,
      v9,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      *(_QWORD *)v93);
    goto LABEL_165;
  }
  v11 = *(_QWORD **)v6;
  v104 = v11;
  *v11 = v100;
  memmove((void *)(*(_QWORD *)v6 + 32LL), *((const void **)v4 + 3), v7);
  v99 = 0;
  v11[3] = v11 + 2;
  v12 = (unsigned __int8 *)(v11 + 4);
  v11[2] = v11 + 2;
  v13 = v4 + 20;
  v14 = (unsigned __int64)v4 + *v4;
  v103 = (unsigned __int8 *)(v11 + 4);
  v112 = v14;
  v15 = 0;
  if ( (unsigned __int64)(v4 + 21) < v14 )
  {
    while ( 1 )
    {
      v16 = *(_QWORD *)(a1 + 8);
      v101 = 0LL;
      v97 = 0LL;
      v17 = v13;
      v18 = *((unsigned __int8 *)v13 + 3);
      v19 = *((unsigned __int8 *)v13 + 2);
      AutoLogContext = *(PVOID *)(v16 + 1432);
      LOBYTE(v95[0]) = 0;
      v20 = HUBDESC_ParseConfigurationDescriptor((__int64)v12, v12, v19, v18, -1, -1, -1, v95, AutoLogContext);
      v21 = v20;
      if ( !v20 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_100;
        }
        v41 = 32;
LABEL_99:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          v41,
          &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
        goto LABEL_100;
      }
      v22 = *(_DWORD **)(a1 + 2456);
      if ( v22 )
      {
        v23 = 0;
        if ( *v22 )
        {
          while ( *((_BYTE *)v22 + 2 * v23 + 5) != v20[3] || *((_BYTE *)v22 + 2 * v23 + 4) != v20[2] )
          {
            if ( ++v23 >= *v22 )
            {
              goto LABEL_14;
            }
          }
          _InterlockedOr((volatile signed __int32 *)(a1 + 1644), 0x8000u);
        }
      }
LABEL_14:
      v24 = (unsigned int)ExDefaultNonPagedPoolType;
      *((_DWORD *)v13 + 4) = v20[4];
      v25 = v20[4] + v15;
      v102 = (unsigned int *)(v13 + 8);
      v26 = (char *)v13 + *v13;
      v99 = v25;
      v111 = (unsigned __int16 *)v26;
      v110 = 0LL;
      v107 = 0LL;
      v108 = 0x100000001LL;
      v106 = 0LL;
      v109 = 0LL;
      LODWORD(v106) = 56;
      v27 = 80LL * *v102 + 40;
      v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, __int64, size_t, __int64 *, void **))(WdfFunctions_01015 + 1536))(
             WdfDriverGlobals,
             &v106,
             v24,
             1681082453LL,
             v27,
             &v101,
             &v97);
      if ( v8 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_165;
        }
        v9 = 33;
        v10 = 2;
        goto LABEL_4;
      }
      *((_QWORD *)v17 + 1) = v97;
      memset(v97, 0, v27);
      *(_QWORD *)v97 = v101;
      *((_QWORD *)v97 + 4) = v21;
      *((_DWORD *)v97 + 6) = v21[4];
      if ( LOBYTE(v95[0]) == 1 )
      {
        _InterlockedOr((volatile signed __int32 *)v97 + 7, 1u);
        _InterlockedOr((volatile signed __int32 *)v97 + 7, 2u);
      }
      v28 = v104 + 2;
      v29 = (char *)v97 + 8;
      v30 = (_QWORD *)v104[3];
      if ( (_QWORD *)*v30 != v104 + 2 )
      {
LABEL_173:
        __fastfail(3u);
      }
      v12 = v103;
      *((_QWORD *)v97 + 2) = v30;
      *v29 = v28;
      *v30 = v29;
      v31 = v102;
      v28[1] = v29;
      *((_BYTE *)v17 + 4) = v21[5];
      *((_BYTE *)v17 + 5) = v21[6];
      *((_BYTE *)v17 + 6) = v21[7];
      v32 = &v21[*v21];
      v33 = v97;
      v34 = 0;
      v35 = (unsigned __int64)&v12[*(unsigned __int16 *)(*(_QWORD *)(v105 + 24) + 2LL)];
      v96 = 0;
      if ( *v31 )
      {
        break;
      }
LABEL_83:
      v13 = v111;
      if ( (unsigned __int64)(v111 + 1) >= v112 )
      {
        goto LABEL_105;
      }
      v15 = v99;
    }
    while ( 1 )
    {
      v36 = v32;
      if ( (unsigned __int64)v32 >= v35 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_100;
        }
        v41 = 22;
        goto LABEL_99;
      }
      v37 = v34;
      v38 = 10LL * v34;
      v39 = 3LL * v34;
      v33[2 * v38 + 16] = *(_DWORD *)&v17[12 * v34 + 22];
      v40 = v32 + 1;
      v33[2 * v38 + 12] = 1;
      if ( (unsigned __int64)(v32 + 1) >= v35 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_100;
        }
        v41 = 23;
        goto LABEL_99;
      }
      while ( *v40 != 5 )
      {
        v42 = *v36;
        if ( !(_BYTE)v42 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_100;
          }
          v41 = 24;
          goto LABEL_99;
        }
        v32 += v42;
        v36 = v32;
        if ( (unsigned __int64)v32 >= v35 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_100;
          }
          v41 = 25;
          goto LABEL_99;
        }
        v40 = v32 + 1;
        if ( (unsigned __int64)(v32 + 1) >= v35 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_100;
          }
          v41 = 26;
          goto LABEL_99;
        }
      }
      if ( (unsigned __int64)v32 >= v35 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_100;
        }
        v41 = 27;
        goto LABEL_99;
      }
      if ( (unsigned __int64)(v32 + 7) > v35 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_100;
        }
        v41 = 28;
        goto LABEL_99;
      }
      if ( (*(_DWORD *)&v17[12 * v37 + 22] & 1) != 0 )
      {
        *((_WORD *)v32 + 2) = v17[12 * v37 + 12];
      }
      v43 = *(_DWORD *)&v17[12 * v37 + 22] & 0xF0;
      if ( v43 == 16 )
      {
        v33[20 * v37 + 28] = 1;
      }
      else if ( v43 == 32 )
      {
        v33[20 * v37 + 28] = 2;
      }
      else
      {
        v44 = 3;
        if ( v43 != 48 )
        {
          v44 = 0;
        }
        v33[20 * v37 + 28] = v44;
      }
      *(_QWORD *)&v33[20 * v37 + 18] = v32;
      v33[20 * v37 + 20] = v35 - (_DWORD)v32;
      if ( *(_WORD *)(a1 + 1998) >= 0x250u )
      {
        v45 = *((_WORD *)v32 + 2);
      }
      else
      {
        v45 = (*((_WORD *)v32 + 2) & 0x7FF) * (((*((_WORD *)v32 + 2) >> 11) & 3) + 1);
      }
      v17[4 * v39 + 12] = v45;
      v46 = 6;
      if ( v32[6] < 6u )
      {
        v46 = v32[6];
      }
      HIBYTE(v17[4 * v39 + 13]) = v46;
      LOBYTE(v17[4 * v39 + 13]) = v32[2];
      if ( (v32[3] & 3) != 0 )
      {
        switch ( v32[3] & 3 )
        {
          case 1:
            *(_DWORD *)&v17[4 * v39 + 14] = 1;
            break;
          case 2:
            *(_DWORD *)&v17[4 * v39 + 14] = 2;
            break;
          case 3:
            *(_DWORD *)&v17[4 * v39 + 14] = 3;
            break;
        }
      }
      else
      {
        *(_DWORD *)&v17[4 * v39 + 14] = 0;
      }
      if ( !v45 )
      {
        _InterlockedOr(&v33[20 * v96 + 13], 1u);
      }
      v47 = *v32;
      if ( !(_BYTE)v47 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_100;
        }
        v41 = 29;
        goto LABEL_99;
      }
      v32 += v47;
      if ( (unsigned __int64)v32 < v35 && (unsigned __int64)(v32 + 1) < v35 )
      {
        if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
          || (unsigned __int16)(*(_WORD *)(a1 + 1998) - 544) > 0xDFu
          || v32[1] != 18 )
        {
          LODWORD(v48) = v96;
LABEL_64:
          if ( v32[1] == 48 )
          {
            if ( *v32 )
            {
              if ( (unsigned __int64)(v32 + 6) <= v35 )
              {
                *(_QWORD *)&v33[20 * (unsigned int)v48 + 22] = v32;
                if ( (*(_BYTE *)(*(_QWORD *)&v33[20 * (unsigned int)v48 + 18] + 3LL) & 3) == 1 )
                {
                  if ( (v33[20 * (unsigned int)v48 + 13] & 1) == 0 )
                  {
                    v17[12 * (unsigned int)v48 + 12] = *((_WORD *)v32 + 2);
                  }
                  if ( (v32[3] & 0x80u) != 0 )
                  {
                    _mm_lfence();
                    v32 += *v32;
                    if ( (unsigned __int64)v32 < v35 && (unsigned __int64)(v32 + 1) < v35 && v32[1] == 49 )
                    {
                      if ( *v32 )
                      {
                        if ( (unsigned __int64)(v32 + 8) <= v35 )
                        {
                          *(_QWORD *)&v33[20 * (unsigned int)v48 + 24] = v32;
                          if ( (v33[20 * (unsigned int)v48 + 13] & 1) == 0 )
                          {
                            v50 = *((_DWORD *)v32 + 1);
                            if ( v50 > 0xFFFF )
                            {
                              v51 = *(_DWORD *)&v17[12 * (unsigned int)v48 + 22];
                              if ( (v51 & 0x100) != 0 )
                              {
                                *(_DWORD *)&v17[12 * (unsigned int)v48 + 20] = v50;
                                *(_DWORD *)&v17[12 * (unsigned int)v48 + 22] = v51 | 0x10000;
                              }
                            }
                            else
                            {
                              v17[12 * (unsigned int)v48 + 12] = v50;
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
          goto LABEL_81;
        }
        if ( *v32 && (unsigned __int64)(v32 + 8) <= v35 )
        {
          v48 = v96;
          *(_QWORD *)&v33[20 * v96 + 26] = v32;
          *(_DWORD *)&v17[12 * v48 + 20] = *((_DWORD *)v32 + 1);
          v49 = *((_WORD *)v32 + 2);
          v17[12 * v48 + 12] = v49;
          if ( v49 )
          {
            _InterlockedAnd(&v33[20 * v48 + 13], 0xFFFFFFFE);
          }
          goto LABEL_64;
        }
      }
LABEL_81:
      v34 = v96 + 1;
      v96 = v34;
      if ( v34 >= *v102 )
      {
        v12 = v103;
        goto LABEL_83;
      }
    }
  }
LABEL_105:
  v52 = *(_QWORD *)(a1 + 48);
  if ( v52 )
  {
    v53 = (_QWORD **)(v52 + 16);
    for ( i = *v53; ; i = (_QWORD *)*i )
    {
      v58 = i - 1;
      if ( v53 == i )
      {
        break;
      }
      v55 = *((_DWORD *)v58 + 6);
      v56 = 0;
      if ( v55 )
      {
        v57 = v58 + 9;
        do
        {
          if ( (*(_BYTE *)(*v57 + 2LL) & 0xF) == 0 )
          {
            v8 = -1073741823;
            *(_DWORD *)(a1 + 1572) = -1072693239;
            goto LABEL_165;
          }
          ++v56;
          v57 += 10;
        }
        while ( v56 < v55 );
      }
    }
  }
  v59 = *(_QWORD *)(a1 + 48);
  v60 = 0LL;
  v95[0] = 0;
  v61 = 0;
  v98 = 0;
  v62 = 0LL;
  LOWORD(v96) = 0;
  if ( !v59 )
  {
LABEL_130:
    v8 = 0;
    v70 = v99;
    *((_DWORD *)v104 + 2) = v99;
    v71 = *(_DWORD *)(a1 + 96);
    *(_DWORD *)(a1 + 128) = 0;
    *(_DWORD *)(a1 + 144) = 0;
    *(_DWORD *)(a1 + 112) = 0;
    if ( v71 )
    {
      if ( (unsigned int)v70 <= v71 )
      {
        goto LABEL_152;
      }
      v72 = *(void **)(a1 + 104);
      *(_DWORD *)(a1 + 96) = 0;
      if ( v72 )
      {
        ExFreePoolWithTag(v72, 'd3HU');
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      v73 = *(void **)(a1 + 136);
      if ( v73 )
      {
        ExFreePoolWithTag(v73, 'd3HU');
        *(_QWORD *)(a1 + 136) = 0LL;
      }
      v74 = *(void **)(a1 + 120);
      if ( v74 )
      {
        ExFreePoolWithTag(v74, 'd3HU');
        *(_QWORD *)(a1 + 120) = 0LL;
      }
    }
    if ( *(_DWORD *)(a1 + 96) || !(_DWORD)v70 )
    {
      goto LABEL_151;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v70, 'd3HU');
    *(_QWORD *)(a1 + 104) = Pool2;
    if ( !Pool2
      || (v76 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v70, 'd3HU'), (*(_QWORD *)(a1 + 136) = v76) == 0LL)
      || (v77 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v70, 'd3HU'), (*(_QWORD *)(a1 + 120) = v77) == 0LL) )
    {
      v78 = *(void **)(a1 + 104);
      v8 = -1073741670;
      *(_DWORD *)(a1 + 96) = 0;
      if ( v78 )
      {
        ExFreePoolWithTag(v78, 'd3HU');
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      v79 = *(void **)(a1 + 136);
      if ( v79 )
      {
        ExFreePoolWithTag(v79, 'd3HU');
        *(_QWORD *)(a1 + 136) = 0LL;
      }
      v80 = *(void **)(a1 + 120);
      if ( v80 )
      {
        ExFreePoolWithTag(v80, 'd3HU');
        *(_QWORD *)(a1 + 120) = 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v93 = -1073741670;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x1Eu,
          &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
          *(_QWORD *)v93);
      }
LABEL_151:
      if ( v8 < 0 )
      {
        goto LABEL_165;
      }
      goto LABEL_152;
    }
    *(_DWORD *)(a1 + 96) = v70;
    v8 = 0;
LABEL_152:
    v81 = *(_QWORD *)(a1 + 56);
    if ( v81 )
    {
      v82 = (_QWORD *)(v81 + 16);
      *(_DWORD *)(a1 + 144) = 0;
      *(_DWORD *)(a1 + 128) = 0;
      v83 = *v82 - 8LL;
      if ( v82 != (_QWORD *)*v82 )
      {
        do
        {
          for ( j = 0; j < *(_DWORD *)(v83 + 24); ++j )
          {
            v85 = *(_DWORD *)(v83 + 80LL * j + 48);
            if ( v85 == 4 )
            {
              *(_DWORD *)(v83 + 80LL * j + 48) = 5;
              *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 128))++) = *(_QWORD *)(v83 + 80LL * j + 40);
            }
            else if ( v85 == 6 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 144))++) = *(_QWORD *)(v83 + 80LL * j + 40);
            }
          }
          v86 = *(_QWORD *)(v83 + 8);
          v83 = v86 - 8;
        }
        while ( *(_QWORD *)(a1 + 56) + 16LL != v86 );
      }
    }
    v2 = *(_QWORD *)(a1 + 48);
    goto LABEL_175;
  }
  for ( k = *(_QWORD **)(v59 + 16); ; k = (_QWORD *)*k )
  {
    v69 = k - 1;
    if ( (_QWORD *)(v59 + 16) == k )
    {
      goto LABEL_130;
    }
    v64 = 0;
    LODWORD(v97) = *((_DWORD *)v69 + 6);
    if ( (_DWORD)v97 )
    {
      break;
    }
LABEL_128:
    ;
  }
  v65 = (__int64)v69 + 52;
  while ( 1 )
  {
    v66 = *(_QWORD *)(v65 + 20);
    if ( (*(_DWORD *)v65 & 1) == 0 )
    {
      break;
    }
LABEL_127:
    ++v64;
    v65 += 80LL;
    if ( v64 >= (unsigned int)v97 )
    {
      goto LABEL_128;
    }
  }
  if ( (*(_BYTE *)(v66 + 3) & 3) != 0 )
  {
    if ( *(char *)(v66 + 2) >= 0 )
    {
      v67 = (unsigned int *)&v98;
      v60 = v61;
    }
    else
    {
      v67 = (unsigned int *)v95;
    }
  }
  else
  {
    v67 = &v96;
    v60 = (unsigned __int16)v62;
  }
  v68 = *(_BYTE *)(v66 + 2);
  LOWORD(v62) = (unsigned __int16)v62 >> (v68 & 0xF);
  if ( (v62 & 1) == 0 && (((unsigned __int16)v60 >> (v68 & 0xF)) & 1) == 0 )
  {
    *(_WORD *)v67 = v60 | (1 << (v68 & 0xF));
    v60 = v95[0];
    v61 = v98;
    v62 = (unsigned __int16)v96;
    goto LABEL_127;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dq(*(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL), v60, v62, v65, MessageGuid);
  }
LABEL_100:
  v8 = -1073741823;
  *(_DWORD *)(a1 + 1572) = -1073737984;
LABEL_165:
  *(_DWORD *)(a1 + 1568) = v8;
  if ( !*(_DWORD *)(a1 + 1572) )
  {
    *(_DWORD *)(a1 + 1572) = HUBPDO_GetUSBDErrorFromNTStatus(v8);
  }
  v87 = *(_QWORD **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1644), 0x10u);
  if ( v87 )
  {
    v88 = (_QWORD **)(v87 + 2);
    while ( 1 )
    {
      v89 = *v88;
      if ( *v88 == v88 )
      {
        break;
      }
      if ( (_QWORD **)v89[1] != v88 )
      {
        goto LABEL_173;
      }
      v90 = (_QWORD *)*v89;
      if ( *(_QWORD **)(*v89 + 8LL) != v89 )
      {
        goto LABEL_173;
      }
      *v88 = v90;
      v90[1] = v88;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, *(v89 - 1));
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, *v87);
  }
LABEL_175:
  *(_QWORD *)(v105 + 32) = v2;
  return ((v8 >> 31) & 0xFFFFFFF4) + 4077;
}
