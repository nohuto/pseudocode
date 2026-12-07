/*
 * XREFs of HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callees:
 *     _guard_dispatch_icall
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
  PVOID v11; // r12
  int v12; // r14d
  unsigned int v13; // r15d
  __int64 v14; // r8
  __int64 v15; // rdx
  char v16; // bl
  int v17; // eax
  int *v18; // r14
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // eax
  int v24; // ecx
  __int64 v26; // [rsp+28h] [rbp-50h]
  __int64 v27; // [rsp+30h] [rbp-48h]
  __int64 v28; // [rsp+38h] [rbp-40h]
  int v29; // [rsp+80h] [rbp+8h] BYREF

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
  v10 = &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids;
  v11 = AutoLogContext;
  v12 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v13 = *(_DWORD *)(a2 + 72) - v12;
  if ( *a1 >= 7u )
  {
LABEL_10:
    if ( *a1 > 7u )
    {
      if ( *(_BYTE *)(a2 + 12) || (unsigned __int16)(*(_WORD *)a2 - 513) <= 0xEu )
      {
        *v6 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = 7;
        LODWORD(v27) = *a1;
        LODWORD(v26) = v12;
        WPP_RECORDER_SF_DDD(
          v11,
          2u,
          (__int64)&WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
          0xDEu,
          &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
          v26,
          v27,
          v28);
      }
      (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), 145LL, v10);
    }
    if ( *a3 <= v13 )
    {
      if ( (*(_DWORD *)(a1 + 3) & 0xFFFF00E1) != 0 )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v6 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v26) = *(_DWORD *)(a1 + 3);
          WPP_RECORDER_SF_d(v11, 2u, 5u, 0xE0u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v26);
        }
        (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), 147LL, v10);
      }
      v17 = *(_DWORD *)(a1 + 3);
      if ( (v17 & 2) != 0 )
      {
        v18 = a5;
        v19 = *a5 | 1;
        *a5 = v19;
        v20 = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(*(_DWORD *)(a1 + 3) >> 1)) & 2;
        *v18 = v20;
        if ( (a1[3] & 8) != 0 )
        {
          v21 = v20 | 4;
          *v18 = v21;
          *v18 = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(*(_DWORD *)(a1 + 3) >> 4)) & 0xF0;
        }
        v22 = *(_DWORD *)(a1 + 3);
        if ( (v22 & 0x10) != 0 )
        {
          if ( (v22 & 8) != 0 )
          {
            v23 = (v22 >> 8) & 0xF;
            if ( (unsigned __int16)*(_DWORD *)(a1 + 3) >> 12 <= v23 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v27) = v23;
                LODWORD(v26) = (unsigned __int16)*(_DWORD *)(a1 + 3) >> 12;
                WPP_RECORDER_SF_dD(v11, 2u, 5u, 0xE1u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v26, v27);
              }
              (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), 151LL, v10);
            }
          }
          v24 = *v18 | 8;
          *v18 = v24;
          *v18 = v24 ^ ((unsigned __int16)v24 ^ (unsigned __int16)(*(_DWORD *)(a1 + 3) >> 4)) & 0xF00;
        }
        goto LABEL_50;
      }
      if ( (v17 & 4) == 0 )
      {
LABEL_50:
        v16 = 1;
LABEL_51:
        if ( !*v6 )
        {
          return v16;
        }
        goto LABEL_52;
      }
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v6 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v26) = *(_DWORD *)(a1 + 3);
        WPP_RECORDER_SF_d(v11, 2u, 5u, 0xE2u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v26);
      }
      v15 = 150LL;
    }
    else
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v6 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v26) = v12;
        WPP_RECORDER_SF_d(v11, 2u, 5u, 0xDFu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v26);
      }
      v15 = 148LL;
    }
    (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), v15, v10);
    goto LABEL_50;
  }
  (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(
    *(_QWORD *)(a2 + 40),
    146LL,
    &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
  if ( v13 >= 7 )
  {
    *v6 = 2;
    *a3 = 7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v11, 2u, 5u, 0xDCu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v12, *a1, 7, 7);
    }
    v10 = &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids;
    goto LABEL_10;
  }
  v16 = 1;
  *v6 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(v11, 2u, v14, 0xDDu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v12, *a1, 7);
    goto LABEL_51;
  }
LABEL_52:
  v16 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v11, 2u, 5u, 0xE3u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
  }
  return v16;
}
