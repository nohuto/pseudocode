/*
 * XREFs of HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor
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

char __fastcall HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        int *a5,
        PVOID AutoLogContext)
{
  int *v6; // rdi
  const GUID *v10; // r8
  int v11; // r12d
  void (__fastcall **v12)(_QWORD, __int64, const GUID *); // r15
  unsigned int v13; // r13d
  __int64 v14; // r8
  _QWORD *v15; // r14
  char v16; // bl
  void (__fastcall **v17)(_QWORD, __int64, const GUID *); // r12
  _QWORD *v18; // r13
  int v19; // eax
  int *v20; // r14
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  unsigned int v24; // eax
  __int64 v26; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+30h] [rbp-58h]
  __int64 v28; // [rsp+38h] [rbp-50h]
  int v29; // [rsp+90h] [rbp+8h] BYREF
  unsigned int *v30; // [rsp+A0h] [rbp+18h]

  v30 = a3;
  v29 = 0;
  v6 = a4;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v6 = &v29;
  }
  v10 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
  v11 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v12 = (void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24);
  v13 = *(_DWORD *)(a2 + 72) - v11;
  if ( *a1 >= 7u )
  {
    goto LABEL_10;
  }
  (*v12)(*(_QWORD *)(a2 + 40), 146LL, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  if ( v13 >= 7 )
  {
    *v6 = 2;
    *a3 = 7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        AutoLogContext,
        2u,
        5u,
        0xDAu,
        &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
        v11,
        *a1,
        7,
        7);
    }
    v10 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
LABEL_10:
    if ( *a1 <= 7u )
    {
      v15 = (_QWORD *)(a2 + 40);
    }
    else
    {
      if ( *(_BYTE *)(a2 + 12) || (unsigned __int16)(*(_WORD *)a2 - 513) <= 0xEu )
      {
        *v6 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = 7;
        LODWORD(v27) = *a1;
        LODWORD(v26) = v11;
        WPP_RECORDER_SF_DDD(
          AutoLogContext,
          2u,
          (__int64)&WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
          0xDCu,
          &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
          v26,
          v27,
          v28);
      }
      v12 = (void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24);
      v15 = (_QWORD *)(a2 + 40);
      (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), 145LL, v10);
    }
    if ( *v30 <= v13 )
    {
      if ( (*(_DWORD *)(a1 + 3) & 0xFFFF00E1) != 0 )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v6 = 2;
          v17 = (void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24);
          v18 = (_QWORD *)(a2 + 40);
        }
        else
        {
          v17 = v12;
          v18 = v15;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v26) = *(_DWORD *)(a1 + 3);
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xDEu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v26);
          v12 = v17;
          v15 = v18;
        }
        ((void (__fastcall *)(_QWORD, __int64))*v12)(*v15, 147LL);
      }
      v19 = *(_DWORD *)(a1 + 3);
      if ( (v19 & 2) != 0 )
      {
        v20 = a5;
        *a5 |= 1u;
        v21 = *v20 ^ ((unsigned __int8)*v20 ^ (unsigned __int8)(*(_DWORD *)(a1 + 3) >> 1)) & 2;
        *v20 = v21;
        if ( (a1[3] & 8) != 0 )
        {
          v22 = v21 | 4;
          *v20 = v22;
          *v20 = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)(*(_DWORD *)(a1 + 3) >> 4)) & 0xF0;
        }
        v23 = *(_DWORD *)(a1 + 3);
        if ( (v23 & 0x10) != 0 )
        {
          if ( (v23 & 8) != 0 )
          {
            v24 = (unsigned __int16)v23 >> 12;
            if ( v24 <= ((*(_DWORD *)(a1 + 3) >> 8) & 0xFu) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v27) = (*(_DWORD *)(a1 + 3) >> 8) & 0xF;
                LODWORD(v26) = v24;
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0xDFu,
                  &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                  v26,
                  v27);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 151LL);
            }
          }
          *v20 |= 8u;
          *v20 ^= ((unsigned __int16)*v20 ^ (unsigned __int16)(*(_DWORD *)(a1 + 3) >> 4)) & 0xF00;
        }
      }
      else if ( (v19 & 4) != 0 )
      {
        if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
        {
          *v6 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v26) = *(_DWORD *)(a1 + 3);
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xE0u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v26);
        }
        ((void (__fastcall *)(_QWORD, __int64))*v12)(*v15, 150LL);
      }
    }
    else
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
      {
        *v6 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v26) = v11;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xDDu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v26);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 148LL);
    }
    v16 = 1;
LABEL_50:
    if ( !*v6 )
    {
      return v16;
    }
    goto LABEL_51;
  }
  v16 = 1;
  *v6 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(AutoLogContext, 2u, v14, 0xDBu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v11, *a1, 7);
    goto LABEL_50;
  }
LABEL_51:
  v16 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE1u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v16;
}
