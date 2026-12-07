/*
 * XREFs of HUBDESC_InternalValidateHighSpeedIsochEndpointCompanionDescriptor
 * Callers:
 *     HUBDESC_ValidateConfigurationDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDdd
 */

__int16 __fastcall HUBDESC_InternalValidateHighSpeedIsochEndpointCompanionDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rsi
  unsigned int v9; // eax
  PVOID v10; // r12
  int v11; // ebp
  unsigned int v12; // r14d
  const GUID *v13; // rdx
  __int64 v14; // r8
  bool v15; // zf
  unsigned int v16; // eax
  _DWORD *v17; // r14
  __int64 v18; // rdx
  _DWORD *v19; // r13
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]
  int v25; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+98h] [rbp+10h]

  v5 = a4;
  v25 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v25;
  }
  LOWORD(v9) = *(_WORD *)a2 - 544;
  v10 = AutoLogContext;
  v11 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v12 = *(_DWORD *)(a2 + 72) - v11;
  v13 = &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids;
  v26 = v12;
  v14 = 5LL;
  if ( (unsigned __int16)v9 > 0xDFu )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOWORD(v9) = WPP_RECORDER_SF_d(
                     AutoLogContext,
                     3u,
                     5u,
                     0x6Bu,
                     &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
                     v11);
    }
    goto LABEL_39;
  }
  v15 = *(_DWORD *)(a2 + 4) == 2;
  v16 = *a1;
  *a3 = v16;
  if ( !v15 )
  {
    *v5 = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(v10, 2u, 5u, 0x6Cu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v11);
    }
    LOWORD(v9) = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 266LL, v14);
    goto LABEL_39;
  }
  if ( (unsigned __int8)v16 >= 8u )
  {
LABEL_17:
    if ( *a1 > 8u )
    {
      *v5 = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v24) = 8;
        LODWORD(v23) = v11;
        LODWORD(v22) = *a1;
        WPP_RECORDER_SF_DDD(v10, 2u, v14, 0x6Fu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v22, v23, v24);
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 268LL, v14);
    }
    v17 = (_DWORD *)(a2 + 256);
    if ( (*(_DWORD *)(a2 + 256) & 0x10) == 0 )
    {
      *v5 = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = v11;
        WPP_RECORDER_SF_d(v10, 2u, 5u, 0x70u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v22);
      }
      v18 = 267LL;
LABEL_25:
      LOWORD(v9) = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v18, v14);
      goto LABEL_39;
    }
    if ( *a3 > v26 )
    {
      *v5 = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = v11;
        WPP_RECORDER_SF_d(v10, 2u, 5u, 0x71u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v22);
      }
      v18 = 270LL;
      goto LABEL_25;
    }
    v9 = *((_DWORD *)a1 + 1);
    v19 = (_DWORD *)(a2 + 256);
    if ( v9 >= 0xC01 )
    {
      if ( v9 <= 0x1800 )
      {
LABEL_38:
        *v17 |= 0x80u;
        goto LABEL_39;
      }
      v19 = (_DWORD *)(a2 + 256);
    }
    *v5 = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDdd(v10, (__int64)v13, v14, (__int64)a4, MessageGuid);
      v17 = v19;
    }
    LOWORD(v9) = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 272LL, v14);
    goto LABEL_38;
  }
  *v5 = 2;
  LOWORD(v9) = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 269LL, 5LL);
  if ( v12 >= 8 )
  {
    *a3 = 8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v10, 2u, 5u, 0x6Eu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, *a1, v11, 8, 8);
    }
    v13 = &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids;
    goto LABEL_17;
  }
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return v9;
  }
  LOWORD(v9) = WPP_RECORDER_SF_DDD(v10, 2u, v14, 0x6Du, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, *a1, v11, 8);
LABEL_39:
  if ( *v5 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOWORD(v9) = WPP_RECORDER_SF_(v10, 2u, 5u, 0x73u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
  }
  return v9;
}
