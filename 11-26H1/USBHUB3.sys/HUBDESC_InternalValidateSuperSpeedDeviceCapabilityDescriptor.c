/*
 * XREFs of HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        _WORD *a5,
        unsigned __int16 *a6,
        _BYTE *a7,
        PVOID AutoLogContext)
{
  int *v9; // rsi
  _BYTE *v11; // r12
  const GUID *v12; // r8
  PVOID v13; // r15
  void (__fastcall **v14)(_QWORD, __int64, const GUID *, __int64); // r13
  int v15; // r14d
  __int64 v16; // r8
  _DWORD *v17; // rax
  __int64 v18; // r9
  _QWORD *v19; // rcx
  char v20; // bl
  void (__fastcall **v21)(_QWORD, __int64, const GUID *, __int64); // r14
  __int64 v22; // rdx
  int v23; // eax
  __int16 v24; // ax
  unsigned __int16 v25; // ax
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+30h] [rbp-58h]
  __int64 v29; // [rsp+38h] [rbp-50h]
  int v30; // [rsp+90h] [rbp+8h] BYREF
  _DWORD *v31; // [rsp+A0h] [rbp+18h]

  v31 = a3;
  v9 = a4;
  v30 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v9 = &v30;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  v11 = a7;
  if ( *a7 )
  {
    *a7 = 0;
  }
  v12 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
  v13 = AutoLogContext;
  v14 = (void (__fastcall **)(_QWORD, __int64, const GUID *, __int64))(a2 + 24);
  v15 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  LODWORD(a7) = *(_DWORD *)(a2 + 72) - v15;
  if ( *a1 >= 0xAu )
  {
LABEL_16:
    v18 = 768LL;
    if ( *a1 > 0xAu )
    {
      if ( *(_BYTE *)(a2 + 12) || (unsigned __int16)(*(_WORD *)a2 - 768) <= 0x10u )
      {
        *v9 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v29) = 10;
        LODWORD(v28) = *a1;
        LODWORD(v27) = v15;
        WPP_RECORDER_SF_DDD(
          v13,
          2u,
          (__int64)&WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
          0xCEu,
          &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
          v27,
          v28,
          v29);
      }
      v14 = (void (__fastcall **)(_QWORD, __int64, const GUID *, __int64))(a2 + 24);
      (*(void (__fastcall **)(_QWORD, __int64, const GUID *, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 135LL, v12, v18);
    }
    v19 = (_QWORD *)(a2 + 40);
    if ( *v31 > (unsigned int)a7 )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
      {
        *v9 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = v15;
        WPP_RECORDER_SF_d(v13, 2u, 5u, 0xCFu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v27);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 140LL);
LABEL_82:
      v20 = 1;
LABEL_83:
      if ( !*v9 )
      {
        return v20;
      }
      goto LABEL_84;
    }
    if ( (a1[3] & 0xFD) != 0 )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v9 = 2;
        a7 = (_BYTE *)(a2 + 40);
        v21 = (void (__fastcall **)(_QWORD, __int64, const GUID *, __int64))(a2 + 24);
      }
      else
      {
        v21 = v14;
        a7 = (_BYTE *)(a2 + 40);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = a1[3];
        WPP_RECORDER_SF_d(v13, 2u, 5u, 0xD0u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v27);
        v19 = a7;
        v14 = v21;
      }
      (*v14)(*v19, 137LL, v12, v18);
    }
    if ( (a1[3] & 2) != 0 && *v11 )
    {
      *v11 = 1;
    }
    if ( (*((_WORD *)a1 + 2) & 0xFFF0) != 0 )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v9 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = *((unsigned __int16 *)a1 + 2);
        WPP_RECORDER_SF_d(v13, 2u, 5u, 0xD1u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v27);
      }
      (*(void (__fastcall **)(_QWORD, __int64, const GUID *, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 143LL, v12, v18);
    }
    if ( !*((_WORD *)a1 + 2) )
    {
      *v9 = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(v13, 2u, 5u, 0xD2u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
      }
      (*(void (__fastcall **)(_QWORD, __int64, const GUID *, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 144LL, v12, v18);
    }
    if ( a1[6] <= 3u )
    {
      v23 = *((unsigned __int16 *)a1 + 2);
      if ( _bittest(&v23, a1[6]) )
      {
LABEL_62:
        v24 = a1[7];
        if ( (unsigned __int8)v24 < 0xBu )
        {
          if ( a5 )
          {
            *a5 = v24;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v27) = a1[7];
              WPP_RECORDER_SF_d(v13, 4u, 5u, 0xD6u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v27);
            }
          }
        }
        else
        {
          if ( *(_BYTE *)(a2 + 12) || (unsigned __int16)(*(_WORD *)a2 - 768) <= 0x10u )
          {
            *v9 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v27) = a1[7];
            WPP_RECORDER_SF_d(v13, 2u, 5u, 0xD5u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v27);
          }
          (*(void (__fastcall **)(_QWORD, __int64, const GUID *, __int64))(a2 + 24))(
            *(_QWORD *)(a2 + 40),
            138LL,
            v12,
            v18);
        }
        v25 = *((_WORD *)a1 + 4);
        if ( v25 < 0x800u )
        {
          if ( a6 )
          {
            *a6 = v25;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v27) = *((unsigned __int16 *)a1 + 4);
              WPP_RECORDER_SF_d(v13, 4u, 5u, 0xD8u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v27);
            }
          }
        }
        else
        {
          if ( *(_BYTE *)(a2 + 12) || (unsigned __int16)(*(_WORD *)a2 - 768) <= 0x10u )
          {
            *v9 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v27) = *((unsigned __int16 *)a1 + 4);
            WPP_RECORDER_SF_d(v13, 2u, 5u, 0xD7u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v27);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 139LL);
        }
        goto LABEL_82;
      }
      *v9 = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = *((unsigned __int16 *)a1 + 2);
        LODWORD(v27) = a1[6];
        WPP_RECORDER_SF_dD(v13, 2u, 5u, 0xD4u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v27, v28);
      }
      v22 = 141LL;
    }
    else
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v9 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = a1[6];
        WPP_RECORDER_SF_d(v13, 2u, 5u, 0xD3u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v27);
      }
      v22 = 142LL;
    }
    (*(void (__fastcall **)(_QWORD, __int64, const GUID *, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v22, v12, v18);
    goto LABEL_62;
  }
  ((void (__fastcall *)(_QWORD, __int64, const GUID *))*v14)(
    *(_QWORD *)(a2 + 40),
    136LL,
    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  if ( (unsigned int)a7 >= 0xA )
  {
    v17 = v31;
    *v9 = 2;
    *v17 = 10;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v13, 2u, 5u, 0xCCu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v15, *a1, 10, 10);
    }
    v12 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
    goto LABEL_16;
  }
  v20 = 1;
  *v9 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(v13, 2u, v16, 0xCDu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v15, *a1, 10);
    goto LABEL_83;
  }
LABEL_84:
  v20 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v13, 2u, 5u, 0xD9u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v20;
}
