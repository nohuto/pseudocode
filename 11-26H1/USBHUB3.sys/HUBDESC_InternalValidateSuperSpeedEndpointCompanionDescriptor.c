/*
 * XREFs of HUBDESC_InternalValidateSuperSpeedEndpointCompanionDescriptor
 * Callers:
 *     HUBDESC_ValidateConfigurationDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     HUBDESC_ShouldEnforceWin8ValidationMutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_Ddd
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateSuperSpeedEndpointCompanionDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext,
        _BYTE *a6)
{
  int *v6; // r14
  PVOID v10; // r12
  int v11; // r15d
  bool v12; // zf
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // r13
  unsigned int v17; // ecx
  __int64 v18; // r8
  GUID *v19; // r10
  int v20; // r11d
  int v21; // edx
  unsigned int v23; // edx
  __int64 v24; // r13
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // edx
  __int64 v33; // r8
  _BYTE *v34; // r13
  __int64 v35; // rdx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v37; // [rsp+28h] [rbp-60h]
  __int64 v38; // [rsp+30h] [rbp-58h]
  __int64 v39; // [rsp+38h] [rbp-50h]
  unsigned int v40; // [rsp+90h] [rbp+8h]
  int v41; // [rsp+98h] [rbp+10h] BYREF

  v6 = a4;
  v41 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v6 = &v41;
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  v10 = AutoLogContext;
  v11 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v12 = *(_DWORD *)(a2 + 4) == 3;
  v40 = *(_DWORD *)(a2 + 72) - v11;
  v13 = *a1;
  *a3 = v13;
  if ( !v12 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(v10, 2u, 5u, 0x4Au, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v11);
    }
    v14 = 40LL;
LABEL_11:
    v15 = *(_QWORD *)(a2 + 40);
LABEL_12:
    (*(void (__fastcall **)(__int64, __int64))(a2 + 24))(v15, v14);
LABEL_13:
    v16 = 1;
    goto LABEL_14;
  }
  if ( (unsigned __int8)v13 >= 6u )
  {
LABEL_24:
    if ( *a1 > 6u )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
      {
        *v6 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v39) = v20;
        LODWORD(v38) = v11;
        LODWORD(v37) = *a1;
        WPP_RECORDER_SF_DDD(v10, 2u, v18, 0x4Du, v19, v37, v38, v39);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 42LL);
    }
    v21 = *(_DWORD *)(a2 + 256);
    if ( (v21 & 4) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v37) = v11;
        WPP_RECORDER_SF_d(v10, 2u, 5u, 0x4Eu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 41LL);
      *v6 = 2;
      goto LABEL_34;
    }
    v23 = v21 & 0xFFFFFFDB | 0x20;
    *(_DWORD *)(a2 + 256) = v23;
    if ( *a3 > v40 )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
      {
        *v6 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v37) = v11;
        WPP_RECORDER_SF_d(v10, 2u, 5u, 0x4Fu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37);
      }
      v14 = 44LL;
      goto LABEL_11;
    }
    v24 = a2 + 192;
    v25 = 0LL;
    v26 = *(_QWORD *)(a2 + 192);
    switch ( *(_BYTE *)(v26 + 3) & 3 )
    {
      case 0:
        if ( a1[2] )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[2];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x50u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 38LL);
          v25 = 0LL;
        }
        if ( a1[3] )
        {
          if ( *(_BYTE *)(a2 + 15) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[3];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x51u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, __int64))(a2 + 24))(
            *(_QWORD *)(a2 + 40),
            37LL,
            a3,
            v25);
        }
        if ( !*((_WORD *)a1 + 2) )
        {
          goto LABEL_13;
        }
        if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
        {
          *v6 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v38) = *((unsigned __int16 *)a1 + 2);
          LODWORD(v37) = v11;
          WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x52u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
        }
        v14 = 39LL;
        goto LABEL_11;
      case 1:
        v32 = v23 & 0xFFFFFFBF;
        *(_DWORD *)(a2 + 256) = v32;
        *(_DWORD *)(a2 + 256) = v32 & 0xFFFFFFF7 | (a1[3] >> 4) & 0xFFFFFF8;
        if ( a1[2] > 0xFu )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v6 = 2;
            v24 = a2 + 192;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[2];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x5Bu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 50LL);
          v25 = 0LL;
        }
        if ( a1[2] && *(_WORD *)(*(_QWORD *)v24 + 4LL) != 1024 )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v39) = *(unsigned __int16 *)(*(_QWORD *)v24 + 4LL);
            LODWORD(v38) = a1[2];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_DDD(v10, 2u, v33, 0x5Cu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38, v39);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 51LL);
        }
        if ( (*(_DWORD *)(a2 + 256) & 8) == 0 && (a1[3] & 3) == 3 )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[3] & 3;
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x5Du, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 52LL);
        }
        if ( (a1[3] & 0x7C) != 0 )
        {
          if ( *(_BYTE *)(a2 + 15) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[3];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x5Eu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          v34 = (_BYTE *)(a2 + 40);
          (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, __int64))(a2 + 24))(
            *(_QWORD *)(a2 + 40),
            49LL,
            a3,
            v25);
        }
        else
        {
          v34 = (_BYTE *)(a2 + 40);
        }
        if ( (*(_DWORD *)(a2 + 256) & 8) != 0 )
        {
          if ( *((_WORD *)a1 + 2) == 1 )
          {
            goto LABEL_13;
          }
          if ( *(_BYTE *)(a2 + 15) )
          {
            *v6 = 2;
            a6 = (_BYTE *)(a2 + 40);
          }
          else
          {
            a6 = v34;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = *((unsigned __int16 *)a1 + 2);
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x60u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
            v34 = a6;
          }
          v15 = *(_QWORD *)v34;
          v14 = 204LL;
          goto LABEL_12;
        }
        v16 = 1;
        v35 = (a1[2] + 1) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 192) + 4LL) * ((a1[3] & 3u) + 1);
        if ( *((unsigned __int16 *)a1 + 2) > (unsigned int)v35 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Ddd(v10, v35, (__int64)a3, 0x5Fu, MessageGuid);
          }
          v29 = 53LL;
          goto LABEL_70;
        }
        break;
      case 2:
        if ( a1[2] > 0xFu )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[2];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x53u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 34LL);
        }
        v16 = 1;
        if ( (a1[3] & 0x1F) != 0 && a6 )
        {
          *a6 = 1;
        }
        if ( (a1[3] & 0x1Fu) > 0x10 )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[3] & 0x1F;
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x54u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 35LL);
        }
        if ( a1[3] >= 0x20u )
        {
          if ( *(_BYTE *)(a2 + 15) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[3];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x55u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, __int64))(a2 + 24))(
            *(_QWORD *)(a2 + 40),
            33LL,
            a3,
            v25);
        }
        if ( *((_WORD *)a1 + 2) )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = *((unsigned __int16 *)a1 + 2);
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x56u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 36LL, v30, v31);
        }
        break;
      case 3:
        if ( a1[2] > 0xFu )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v6 = 2;
            v24 = a2 + 192;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[2];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x57u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 45LL);
          v25 = 0LL;
        }
        if ( a1[2] && *(_WORD *)(*(_QWORD *)v24 + 4LL) != 1024 )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v39) = *(unsigned __int16 *)(*(_QWORD *)v24 + 4LL);
            LODWORD(v38) = a1[2];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_DDD(v10, 2u, v27, 0x58u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38, v39);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 46LL);
          v25 = 0LL;
        }
        if ( a1[3] )
        {
          if ( *(_BYTE *)(a2 + 15) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = a1[3];
            LODWORD(v37) = v11;
            WPP_RECORDER_SF_dD(v10, 2u, 5u, 0x59u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v37, v38);
          }
          (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, __int64))(a2 + 24))(
            *(_QWORD *)(a2 + 40),
            47LL,
            a3,
            v25);
        }
        v16 = 1;
        v28 = (a1[2] + 1) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 192) + 4LL) * ((a1[3] & 3u) + 1);
        if ( *((unsigned __int16 *)a1 + 2) > (unsigned int)v28 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Ddd(v10, v28, (__int64)a3, 0x5Au, MessageGuid);
          }
          v29 = 48LL;
LABEL_70:
          (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, __int64))(a2 + 32))(
            *(_QWORD *)(a2 + 40),
            v29,
            a3,
            v25);
        }
        break;
      default:
        goto LABEL_13;
    }
LABEL_14:
    if ( !*v6 )
    {
      return v16;
    }
    goto LABEL_34;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 43LL);
  if ( v40 >= 6 )
  {
    *a3 = 6;
  }
  v17 = *a3;
  *v6 = 2;
  if ( v17 >= 6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v10, 2u, 5u, 0x4Cu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *a1, v11, 6, v17);
    }
    goto LABEL_24;
  }
  v16 = 1;
  *v6 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(v10, 2u, (__int64)a3, 0x4Bu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *a1, v11, 6);
    goto LABEL_14;
  }
LABEL_34:
  v16 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v10, 2u, 5u, 0x61u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v16;
}
