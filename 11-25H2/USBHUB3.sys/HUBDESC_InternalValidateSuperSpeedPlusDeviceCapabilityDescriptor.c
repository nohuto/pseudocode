/*
 * XREFs of HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_633755960__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_dDDDdDDD
 */

int __fastcall HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rsi
  int v9; // r14d
  unsigned int v10; // r12d
  int result; // eax
  __int64 v12; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // r8
  USHORT v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r13
  __int64 v18; // r9
  unsigned int v19; // r14d
  int v20; // edx
  unsigned int v21; // ecx
  int v22; // edx
  int v23; // ecx
  int v24; // r11d
  int v25; // edx
  USHORT v26; // r9
  int MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v28; // [rsp+28h] [rbp-90h]
  __int64 v29; // [rsp+30h] [rbp-88h]
  __int64 v30; // [rsp+38h] [rbp-80h]
  int v31; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+8h]
  char v33; // [rsp+C0h] [rbp+8h]
  unsigned int v34; // [rsp+C8h] [rbp+10h]
  unsigned int v35; // [rsp+D8h] [rbp+20h]

  v5 = a4;
  v31 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v31;
  }
  v9 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v10 = *(_DWORD *)(a2 + 72) - v9;
  if ( *a1 >= 0x10u )
  {
LABEL_9:
    IsEnabledDeviceUsageNoInline = Feature_633755960__private_IsEnabledDeviceUsageNoInline();
    v14 = 0LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( *a3 > v10 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = 187;
          goto LABEL_23;
        }
LABEL_24:
        v16 = 217LL;
LABEL_120:
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v16, v14);
        goto LABEL_121;
      }
      v17 = *((_DWORD *)a1 + 1) & 0x1F;
      if ( *a1 != 4 * v17 + 16 )
      {
        if ( *(_BYTE *)(a2 + 12) || *(_WORD *)a2 == 784 )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v30) = 4 * v17 + 16;
          LODWORD(v29) = *a1;
          LODWORD(v28) = v9;
          WPP_RECORDER_SF_DDD(
            AutoLogContext,
            2u,
            0LL,
            0xBCu,
            &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
            v28,
            v29,
            v30);
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 213LL, v14);
      }
    }
    else
    {
      v32 = *((_DWORD *)a1 + 1) & 0x1F;
      if ( *a1 != 4LL * v32 + 16 )
      {
        if ( *(_BYTE *)(a2 + 12) || *(_WORD *)a2 == 784 )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v30) = 4 * v32 + 16;
          LODWORD(v29) = *a1;
          LODWORD(v28) = v9;
          WPP_RECORDER_SF_DDD(
            AutoLogContext,
            2u,
            0LL,
            0xBDu,
            &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
            v28,
            v29,
            v30);
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 213LL, v14);
        v14 = 0LL;
      }
      if ( *a3 > v10 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = 190;
LABEL_23:
          LODWORD(v28) = v9;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, v15, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
          goto LABEL_24;
        }
        goto LABEL_24;
      }
      LODWORD(v17) = v32;
    }
    if ( *((_DWORD *)a1 + 1) >= 0x200u )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = *((_DWORD *)a1 + 1);
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xBFu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 215LL, v14);
    }
    if ( (a1[8] & 0xF0) != 0 )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = *((unsigned __int16 *)a1 + 4);
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xC0u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 216LL, v14);
    }
    if ( a1[3] )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = a1[3];
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xC1u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 218LL, v14);
    }
    if ( *((_WORD *)a1 + 5) )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = *((unsigned __int16 *)a1 + 5);
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xC2u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 219LL, v14);
    }
    v14 = 0LL;
    v35 = 0;
    v18 = 0LL;
    v34 = 0;
    v33 = 0;
    v19 = 0;
    while ( (unsigned __int64)&a1[4 * v19 + 16] <= *(_QWORD *)(a2 + 64) )
    {
      v20 = *(_DWORD *)&a1[4 * v19 + 12];
      if ( (v20 & 0x80u) != 0 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v28) = v19;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xC4u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
        }
        v16 = 220LL;
        goto LABEL_120;
      }
      if ( (((unsigned __int8)v20 ^ (unsigned __int8)*((_WORD *)a1 + 4)) & 0xF) == 0 )
      {
        v33 = 1;
        if ( (v20 & 0x40) == 0 && (*((_WORD *)a1 + 4) & 0xF00) != ((*((_WORD *)a1 + 4) >> 4) & 0xF00) )
        {
          if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v30) = *((unsigned __int16 *)a1 + 4) >> 12;
            LODWORD(v29) = HIBYTE(*((unsigned __int16 *)a1 + 4)) & 0xF;
            LODWORD(v28) = *(_DWORD *)&a1[4 * v19 + 12] & 0xF;
            WPP_RECORDER_SF_DDD(
              AutoLogContext,
              2u,
              (unsigned int)v29,
              0xC5u,
              &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
              v28,
              v29,
              v30);
          }
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 225LL, v14, v18);
          v14 = v35;
          v18 = v34;
        }
      }
      v21 = *(_DWORD *)&a1[4 * v19 + 12] & 0xF;
      if ( _bittest((const int *)&v14, v21) )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v29) = *(_DWORD *)&a1[4 * v19 + 12] & 0xF;
          LODWORD(v28) = v19;
          WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0xC6u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28, v29);
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 226LL, v14, v18);
      }
      else
      {
        LODWORD(v14) = v14 | (1 << v21);
        v18 = (unsigned int)(v18 + 1);
        v35 = v14;
        v34 = v18;
      }
      if ( (unsigned __int64)&a1[4 * v19 + 20] > *(_QWORD *)(a2 + 64) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_106;
        }
        v26 = 199;
        goto LABEL_133;
      }
      v22 = *(_DWORD *)&a1[4 * v19 + 16];
      if ( (v22 & 0x80u) == 0 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v28) = v19 + 1;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xC8u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
        }
        v16 = 221LL;
        goto LABEL_120;
      }
      v23 = *(_DWORD *)&a1[4 * v19 + 12];
      if ( (((unsigned __int8)v22 ^ a1[4 * v19 + 12]) & 0xF) != 0
        || (((unsigned __int8)v22 ^ (unsigned __int8)v23) & 0x40) != 0
        || (((unsigned __int16)v22 ^ (unsigned __int16)v23) & 0xC000) != 0 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = *(_DWORD *)&a1[4 * v19 + 12];
          WPP_RECORDER_SF_dDDDdDDD(
            AutoLogContext,
            (unsigned __int8)HIBYTE(*(_WORD *)&a1[4 * v19 + 16]) >> 6,
            (*(_DWORD *)&a1[4 * v19 + 16] >> 6) & 1,
            0xC9u,
            MessageGuid,
            v19,
            a1[4 * v19 + 12] & 0xF,
            (v24 & 0x40) != 0,
            (unsigned __int16)v24 >> 14);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 223LL);
      }
      v25 = *(_DWORD *)&a1[4 * v19 + 12];
      if ( (v25 & 0x40) == 0
        && (((a1[4 * v19 + 16] ^ (unsigned __int8)v25) & 0x30) != 0
         || *(_WORD *)&a1[4 * v19 + 14] != *(_WORD *)&a1[4 * v19 + 18]) )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dDDDdDDD(
            AutoLogContext,
            *(unsigned __int16 *)&a1[4 * v19 + 18],
            (*(_DWORD *)&a1[4 * v19 + 16] >> 4) & 3,
            0xCAu,
            MessageGuid,
            v19,
            a1[4 * v19 + 12] & 0xF,
            *(_WORD *)&a1[4 * v19 + 14],
            (*(_DWORD *)&a1[4 * v19 + 12] >> 4) & 3);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 224LL);
      }
      v14 = v35;
      v19 += 2;
      v18 = v34;
      if ( v19 > (unsigned int)v17 )
      {
        goto LABEL_106;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = 195;
LABEL_133:
      LODWORD(v28) = v19;
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, v26, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
    }
LABEL_106:
    result = ((*((_DWORD *)a1 + 1) >> 5) & 0xF) + 1;
    if ( result != v34 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v29) = ((*((_DWORD *)a1 + 1) >> 5) & 0xF) + 1;
        LODWORD(v28) = v34;
        WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0xCBu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28, v29);
      }
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(
                 *(_QWORD *)(a2 + 40),
                 227LL,
                 v14,
                 v18);
    }
    if ( !v33 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = *(_DWORD *)&a1[4 * v19 + 12] & 0xF;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xCCu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
      }
      v16 = 228LL;
      goto LABEL_120;
    }
    goto LABEL_121;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 214LL);
  if ( v10 >= 0x10 )
  {
    *v5 = 2;
    *a3 = 16;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        AutoLogContext,
        2u,
        5u,
        0xB9u,
        &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
        v9,
        *a1,
        16,
        16);
    }
    goto LABEL_9;
  }
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return result;
  }
  result = WPP_RECORDER_SF_DDD(
             AutoLogContext,
             2u,
             v12,
             0xBAu,
             &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
             v9,
             *a1,
             16);
LABEL_121:
  if ( *v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xCDu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
    }
  }
  return result;
}
