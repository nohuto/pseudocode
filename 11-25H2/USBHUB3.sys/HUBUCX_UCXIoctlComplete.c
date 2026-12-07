/*
 * XREFs of HUBUCX_UCXIoctlComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_VerifierDbgBreak
 *     HUBPDO_GetUSBDErrorFromNTStatus
 *     HUBSM_AddEvent
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_q
 */

char __fastcall HUBUCX_UCXIoctlComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 i; // rax
  int v5; // esi
  const GUID *v6; // r8
  int v8; // r15d
  unsigned int *v9; // rbx
  unsigned __int64 **v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rbx
  _QWORD *v17; // r9
  __int64 v18; // rdx
  unsigned int k; // ecx
  _QWORD *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // r9
  _QWORD *m; // rax
  unsigned int n; // edx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  unsigned int ii; // r8d
  __int64 v28; // rax
  unsigned int v29; // edx
  unsigned int v30; // eax
  unsigned int v31; // eax
  USHORT v32; // r9
  UCHAR v33; // dl
  int v34; // ebx
  unsigned int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r9
  unsigned int jj; // edx
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rbp
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rbx
  unsigned __int8 v48; // cf
  unsigned __int64 v49; // r9
  unsigned int j; // edx
  unsigned __int64 v51; // rcx
  __int64 v52; // rdx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v55[8]; // [rsp+28h] [rbp-40h]
  __int64 v56; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  i = (unsigned __int64)&retaddr;
  v5 = *(_DWORD *)(a3 + 8);
  v6 = &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids;
  v8 = 0;
  if ( v5 < 0 )
  {
    v9 = (unsigned int *)(a4 + 448);
    v10 = (unsigned __int64 **)(a4 + 8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ld((PVOID)(*v10)[179], a2, 5u, 0xBu, &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids, *v9, v5);
      v6 = &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids;
    }
    v11 = *v9;
    i = (unsigned int)(v11 - 4788231);
    if ( (unsigned int)i > 0x38 || (v12 = 0x100000001000001LL, !_bittest64(&v12, i)) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v56) = v5;
        *(_DWORD *)v55 = *v9;
        WPP_RECORDER_SF_Ld(
          (PVOID)(*v10)[179],
          v11,
          5u,
          0xCu,
          &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
          *(_QWORD *)v55,
          v56);
        v9 = (unsigned int *)(a4 + 448);
      }
      i = **v10;
      v13 = *(unsigned int *)(i + 2608);
      if ( (v13 & 0x80) != 0 )
      {
        LOBYTE(i) = HUBMISC_VerifierDbgBreak("HubHwVerifierControllerOperationFailure", (__int64)(*v10 + 34));
      }
      if ( (unk_140070E5A & 0x10) != 0 )
      {
        *(_DWORD *)v55 = v5;
        LODWORD(MessageGuid) = *v9;
        LOBYTE(i) = McTemplateK0pqq_EtwWriteTransfer(
                      v13,
                      &USBHUB3_ETW_EVENT_UCX_IOCTL_FAILURE,
                      (const GUID *)(a4 + 1524),
                      *(_QWORD *)(a4 + 24),
                      MessageGuid,
                      *(_QWORD *)v55);
      }
    }
  }
  if ( *(_DWORD *)(a4 + 448) != 4788247 )
  {
    switch ( *(_DWORD *)(a4 + 448) )
    {
      case 0x49101B:
        i = *(_QWORD *)(a4 + 48);
        if ( i )
        {
          v49 = i + 16;
          for ( i = *(_QWORD *)(i + 16); ; i = *(_QWORD *)i )
          {
            v51 = i - 8;
            if ( v49 == i )
            {
              break;
            }
            for ( j = 0; j < *(_DWORD *)(v51 + 24); ++j )
            {
              if ( *(_DWORD *)(v51 + 80LL * j + 48) == 5 )
              {
                *(_DWORD *)(v51 + 80LL * j + 48) = 6;
              }
            }
          }
        }
        goto LABEL_106;
      case 0x49101F:
        i = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              WdfDriverGlobals->Driver,
              off_14006D1E8);
        v47 = i;
        if ( v5 < 0 )
        {
          *(_DWORD *)(a4 + 2440) = 1073807361;
          if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 0x80) != 0 )
          {
            LODWORD(MessageGuid) = v5;
            LOBYTE(i) = McTemplateK0pq_EtwWriteTransfer(
                          v46,
                          &USBHUB3_ETW_EVENT_SET_ADDRESS_FAILURE,
                          (const GUID *)(a4 + 1524),
                          *(_QWORD *)(a4 + 24),
                          MessageGuid);
          }
          if ( (*(_DWORD *)(a4 + 1464) & 0x20000) != 0 && (*(_DWORD *)(a4 + 1644) & 0x10000) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(i) = WPP_RECORDER_SF_(
                            *(PVOID *)(*(_QWORD *)(a4 + 8) + 1432LL),
                            2u,
                            5u,
                            0x13u,
                            &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids);
            }
            _InterlockedOr((volatile signed __int32 *)(a4 + 1644), 0x10000u);
            _InterlockedIncrement((volatile signed __int32 *)(v47 + 88));
          }
          goto LABEL_115;
        }
        i = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 1552))(
              WdfDriverGlobals,
              *(_QWORD *)(a4 + 440),
              0LL);
        v48 = _bittest((const signed __int32 *)(a4 + 1644), 0x10u);
        *(_DWORD *)(a4 + 1656) = *(_DWORD *)(i + 28);
        if ( v48 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(i) = WPP_RECORDER_SF_(
                          *(PVOID *)(*(_QWORD *)(a4 + 8) + 1432LL),
                          2u,
                          5u,
                          0x12u,
                          &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids);
          }
          _InterlockedAnd((volatile signed __int32 *)(a4 + 1644), 0xFFFEFFFF);
          _InterlockedDecrement((volatile signed __int32 *)(v47 + 88));
        }
        goto LABEL_111;
      case 0x491023:
        i = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 1552))(
              WdfDriverGlobals,
              *(_QWORD *)(a4 + 440),
              0LL);
        if ( v5 < 0 )
        {
          LODWORD(i) = *(_DWORD *)(i + 56);
          if ( (i & 1) != 0 )
          {
            v34 = 4024;
            goto LABEL_119;
          }
          goto LABEL_115;
        }
        *(_WORD *)(a4 + 2216) = *(_WORD *)(a4 + 2218);
        if ( (*(_DWORD *)(i + 24) & 0x80) != 0 )
        {
          if ( *(_BYTE *)(i + 67) )
          {
            *(_DWORD *)(a4 + 2732) = *(unsigned __int8 *)(i + 67);
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(i) = WPP_RECORDER_SF_(
                          *(PVOID *)(*(_QWORD *)(a4 + 8) + 1432LL),
                          2u,
                          5u,
                          0x14u,
                          &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids);
          }
        }
        goto LABEL_111;
      case 0x49102B:
        if ( (*(_DWORD *)(a4 + 1652) & 0x4000000) != 0 )
        {
          v41 = *(_QWORD *)(a4 + 16);
          if ( v41 )
          {
            if ( *(_DWORD *)(v41 + 4) == 1 )
            {
              v42 = v41 + 456;
              if ( *(_QWORD *)(v41 + 488) && (LODWORD(i) = *(_DWORD *)(v41 + 496), (i & 2) != 0) )
              {
                *(_BYTE *)(v41 + 536) = 1;
                v43 = *(_QWORD *)(v41 + 544);
                v44 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        v43,
                        off_14006D120);
                *(_QWORD *)v44 = v42;
                *(_QWORD *)(v44 + 16) = a4;
                *(_DWORD *)(v44 + 8) = 1;
                LOBYTE(i) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3040))(
                              WdfDriverGlobals,
                              v43);
                v8 = 1;
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v45 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const GUID *))(WdfFunctions_01015 + 1632))(
                        WdfDriverGlobals,
                        v41,
                        v6);
                LOBYTE(i) = WPP_RECORDER_SF_q(
                              *(PVOID *)(*(_QWORD *)(a4 + 8) + 1432LL),
                              4u,
                              2u,
                              0xDu,
                              &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
                              v45);
              }
            }
          }
        }
        goto LABEL_106;
    }
    if ( *(_DWORD *)(a4 + 448) != 4788279 )
    {
      goto LABEL_106;
    }
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 1552))(
            WdfDriverGlobals,
            *(_QWORD *)(a4 + 440),
            0LL);
    v15 = *(_QWORD *)(a4 + 48);
    v16 = v14;
    if ( v15 )
    {
      v17 = (_QWORD *)(v15 + 16);
      v18 = *v17 - 8LL;
      if ( v17 != (_QWORD *)*v17 )
      {
        do
        {
          for ( k = 0; k < *(_DWORD *)(v18 + 24); ++k )
          {
            if ( *(_DWORD *)(v18 + 80LL * k + 48) == 5 )
            {
              *(_DWORD *)(v18 + 80LL * k + 48) = 6;
            }
          }
          v20 = *(_QWORD **)(v18 + 8);
          v18 = (__int64)(v20 - 1);
        }
        while ( v17 != v20 );
      }
    }
    v21 = *(_QWORD *)(a4 + 56);
    if ( v21 )
    {
      v22 = (_QWORD *)(v21 + 16);
      for ( m = *(_QWORD **)(v21 + 16); ; m = (_QWORD *)*m )
      {
        v25 = m - 1;
        if ( v22 == m )
        {
          break;
        }
        for ( n = 0; n < *((_DWORD *)v25 + 6); ++n )
        {
          if ( LODWORD(v25[10 * n + 6]) == 5 )
          {
            LODWORD(v25[10 * n + 6]) = 6;
          }
        }
      }
    }
    v26 = *(_QWORD *)(a4 + 72);
    if ( v26 )
    {
      for ( ii = 0; ii < *(_DWORD *)(v26 + 24); *(_DWORD *)(v26 + 80 * v28 + 48) = 6 )
      {
        v28 = ii++;
      }
    }
    v29 = *(_DWORD *)(v16 + 76);
    if ( !v29 )
    {
LABEL_45:
      if ( (*(_DWORD *)(v16 + 72) & 7) != 0 )
      {
        v5 = -1073741823;
        *(_DWORD *)(a4 + 1572) = -2147481856;
        if ( *(_WORD *)(a4 + 2216) )
        {
          memmove(
            (void *)(*(_QWORD *)(a4 + 136) + 8LL * *(unsigned int *)(a4 + 144)),
            *(const void **)(a4 + 120),
            8LL * *(unsigned int *)(a4 + 128));
          *(_DWORD *)(a4 + 144) += *(_DWORD *)(a4 + 128);
          v34 = 4024;
          *(_DWORD *)(a4 + 128) = 0;
          *(_DWORD *)(a4 + 1568) = HUBPDO_GetUSBDErrorFromNTStatus(-1073741823);
LABEL_119:
          LOBYTE(i) = HUBSM_AddEvent(a4 + 512, v34);
          return i;
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 2552))(
          WdfDriverGlobals,
          *(_QWORD *)(a4 + 2424),
          -10000000LL);
      }
      if ( (*(_DWORD *)(a4 + 1644) & 0x8000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a4 + 1644), 0xFFFF7FFF);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(a4 + 8) + 1432LL),
            4u,
            5u,
            0x11u,
            &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids);
        }
        v36 = *(_QWORD *)(a4 + 2424);
        *(_DWORD *)(a4 + 1572) = -2147481856;
        v5 = -1073741823;
        LOBYTE(i) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2552))(
                      WdfDriverGlobals,
                      v36,
                      -10000000LL);
      }
      else if ( *(_DWORD *)(a4 + 112) && v5 >= 0 )
      {
        LOBYTE(i) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2560))(
                      WdfDriverGlobals,
                      *(_QWORD *)(a4 + 2424),
                      0LL);
      }
      else
      {
        LOBYTE(i) = -102;
        if ( v5 == -1073741823 )
        {
          v5 = -1073741670;
        }
      }
      v37 = *(_QWORD *)(a4 + 48);
      if ( v37 )
      {
        v38 = v37 + 16;
        for ( i = *(_QWORD *)(v37 + 16); ; i = *(_QWORD *)i )
        {
          v40 = i - 8;
          if ( v38 == i )
          {
            break;
          }
          for ( jj = 0; jj < *(_DWORD *)(v40 + 24); ++jj )
          {
            if ( *(_DWORD *)(v40 + 80LL * jj + 48) == 3 )
            {
              *(_DWORD *)(v40 + 80LL * jj + 48) = ((v5 >> 31) & 2) + 4;
            }
          }
        }
      }
      *(_DWORD *)(a4 + 128) = 0;
      *(_DWORD *)(a4 + 112) = 0;
      *(_DWORD *)(a4 + 144) = 0;
LABEL_106:
      if ( v5 < 0 )
      {
        goto LABEL_115;
      }
LABEL_111:
      v34 = 4028;
      goto LABEL_118;
    }
    if ( (*(_DWORD *)(v16 + 72) & 4) == 0 )
    {
      if ( v5 >= 0 )
      {
        v35 = v29 + *(unsigned __int16 *)(a4 + 2216);
        *(_DWORD *)(a4 + 2592) = v35;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v56) = v35;
          *(_DWORD *)v55 = *(_DWORD *)(v16 + 76);
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a4 + 8) + 1432LL),
            4u,
            5u,
            0x10u,
            &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
            *(_QWORD *)v55,
            v56);
        }
        goto LABEL_45;
      }
      goto LABEL_44;
    }
    v30 = *(unsigned __int16 *)(a4 + 2216);
    if ( v30 <= v29 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v56) = *(unsigned __int16 *)(a4 + 2216);
        v32 = 15;
        *(_DWORD *)v55 = *(_DWORD *)(v16 + 76);
        v33 = 2;
        goto LABEL_43;
      }
    }
    else
    {
      v31 = v30 - v29;
      *(_DWORD *)(a4 + 2592) = v31;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v56) = v31;
        v32 = 14;
        v33 = 4;
        *(_DWORD *)v55 = *(_DWORD *)(v16 + 76);
LABEL_43:
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a4 + 8) + 1432LL),
          v33,
          5u,
          v32,
          &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
          *(_QWORD *)v55,
          v56);
      }
    }
LABEL_44:
    *(_DWORD *)(a4 + 2592) = 0;
    goto LABEL_45;
  }
  i = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 1552))(
        WdfDriverGlobals,
        *(_QWORD *)(a4 + 440),
        0LL);
  if ( (*(_DWORD *)(i + 32) & 3) == 0 )
  {
    if ( v5 < 0 )
    {
      if ( v5 == -1073741823 )
      {
        v5 = -1073741670;
      }
      goto LABEL_115;
    }
    LOBYTE(i) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2560))(
                  WdfDriverGlobals,
                  *(_QWORD *)(a4 + 2424),
                  0LL);
    goto LABEL_111;
  }
  v52 = *(_QWORD *)(a4 + 2424);
  *(_DWORD *)(a4 + 1572) = -2147481856;
  v5 = -1073741823;
  LOBYTE(i) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2552))(
                WdfDriverGlobals,
                v52,
                -10000000LL);
LABEL_115:
  *(_DWORD *)(a4 + 1568) = v5;
  if ( !*(_DWORD *)(a4 + 1572) )
  {
    LODWORD(i) = HUBPDO_GetUSBDErrorFromNTStatus(v5);
    *(_DWORD *)(a4 + 1572) = i;
  }
  v34 = 4020;
LABEL_118:
  if ( !v8 )
  {
    goto LABEL_119;
  }
  return i;
}
