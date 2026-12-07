/*
 * XREFs of HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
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
  PVOID v8; // r12
  void (__fastcall **v9)(_QWORD, __int64); // r14
  int v10; // r13d
  unsigned int v11; // r15d
  int result; // eax
  __int64 v13; // r8
  unsigned int *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edx
  _QWORD *v17; // r15
  __int64 v18; // rdx
  void (__fastcall **v19)(_QWORD, __int64); // r13
  int v20; // r15d
  int v21; // r13d
  unsigned int v22; // r14d
  int v23; // edx
  __int64 v24; // r8
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  int v30; // r11d
  int v31; // edx
  USHORT v32; // r9
  int MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v34; // [rsp+28h] [rbp-90h]
  __int64 v35; // [rsp+30h] [rbp-88h]
  __int64 v36; // [rsp+38h] [rbp-80h]
  unsigned int v37; // [rsp+C0h] [rbp+8h]
  _QWORD *v38; // [rsp+C0h] [rbp+8h]
  char v39; // [rsp+C0h] [rbp+8h]
  int v40; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int *v41; // [rsp+D0h] [rbp+18h]
  unsigned int v42; // [rsp+D8h] [rbp+20h]

  v41 = a3;
  v5 = a4;
  v40 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v40;
  }
  v8 = AutoLogContext;
  v9 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
  v10 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v11 = *(_DWORD *)(a2 + 72) - v10;
  v37 = v11;
  if ( *a1 >= 0x10u )
  {
LABEL_9:
    v15 = *a1;
    v42 = *((_DWORD *)a1 + 1) & 0x1F;
    v16 = v42;
    if ( v15 == 4LL * v42 + 16 )
    {
      v17 = (_QWORD *)(a2 + 40);
    }
    else
    {
      if ( *(_BYTE *)(a2 + 12) || *(_WORD *)a2 == 784 )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v36) = 4 * v16 + 16;
        LODWORD(v35) = *a1;
        LODWORD(v34) = v10;
        WPP_RECORDER_SF_DDD(v8, 2u, 0LL, 0xBBu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34, v35, v36);
      }
      v9 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v17 = (_QWORD *)(a2 + 40);
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 213LL);
    }
    if ( *v41 <= v37 )
    {
      if ( *((_DWORD *)a1 + 1) >= 0x200u )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v5 = 2;
          v38 = (_QWORD *)(a2 + 40);
          v19 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
        }
        else
        {
          v19 = v9;
          v38 = v17;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v34) = *((_DWORD *)a1 + 1);
          WPP_RECORDER_SF_d(v8, 2u, 5u, 0xBDu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34);
          v17 = v38;
          v9 = v19;
        }
        (*v9)(*v17, 215LL);
      }
      if ( (a1[8] & 0xF0) != 0 )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v34) = *((unsigned __int16 *)a1 + 4);
          WPP_RECORDER_SF_d(v8, 2u, 5u, 0xBEu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34);
        }
        (*v9)(*v17, 216LL);
        v9 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
        v17 = (_QWORD *)(a2 + 40);
      }
      if ( a1[3] )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v34) = a1[3];
          WPP_RECORDER_SF_d(v8, 2u, 5u, 0xBFu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34);
        }
        v9 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
        v17 = (_QWORD *)(a2 + 40);
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 218LL);
      }
      if ( *((_WORD *)a1 + 5) )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v34) = *((unsigned __int16 *)a1 + 5);
          WPP_RECORDER_SF_d(v8, 2u, 5u, 0xC0u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34);
        }
        (*v9)(*v17, 219LL);
      }
      v20 = 0;
      v39 = 0;
      v21 = 0;
      v22 = 0;
      while ( (unsigned __int64)&a1[4 * v22 + 16] <= *(_QWORD *)(a2 + 64) )
      {
        v23 = *(_DWORD *)&a1[4 * v22 + 12];
        if ( (v23 & 0x80u) != 0 )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v34) = v22;
            WPP_RECORDER_SF_d(v8, 2u, 5u, 0xC2u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34);
          }
          v18 = 220LL;
          goto LABEL_99;
        }
        if ( (((unsigned __int8)v23 ^ (unsigned __int8)*((_WORD *)a1 + 4)) & 0xF) == 0 )
        {
          v39 = 1;
          if ( (v23 & 0x40) == 0 && (*((_WORD *)a1 + 4) & 0xF00) != ((*((_WORD *)a1 + 4) >> 4) & 0xF00) )
          {
            if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v25 = *((unsigned __int16 *)a1 + 4);
              LODWORD(v36) = v25 >> 12;
              LODWORD(v35) = (v25 >> 8) & 0xF;
              LODWORD(v34) = *(_DWORD *)&a1[4 * v24 + 12] & 0xF;
              WPP_RECORDER_SF_DDD(v8, 2u, v24, 0xC3u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34, v35, v36);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 225LL);
          }
        }
        v26 = *(_DWORD *)&a1[4 * v22 + 12] & 0xF;
        if ( _bittest(&v20, v26) )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v35) = *(_DWORD *)&a1[4 * v22 + 12] & 0xF;
            LODWORD(v34) = v22;
            WPP_RECORDER_SF_dD(v8, 2u, 5u, 0xC4u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34, v35);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 226LL);
        }
        else
        {
          v20 |= 1 << v26;
          ++v21;
        }
        if ( (unsigned __int64)&a1[4 * v22 + 20] > *(_QWORD *)(a2 + 64) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_87;
          }
          v32 = 197;
          goto LABEL_111;
        }
        v27 = *(_DWORD *)&a1[4 * v22 + 16];
        if ( (v27 & 0x80u) == 0 )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v34) = v22 + 1;
            WPP_RECORDER_SF_d(v8, 2u, 5u, 0xC6u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34);
          }
          v18 = 221LL;
          goto LABEL_99;
        }
        v28 = *(_DWORD *)&a1[4 * v22 + 12];
        if ( (((unsigned __int8)v28 ^ (unsigned __int8)v27) & 0xF) != 0
          || (((unsigned __int8)v27 ^ (unsigned __int8)v28) & 0x40) != 0
          || (((unsigned __int16)v27 ^ (unsigned __int16)v28) & 0xC000) != 0 )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v30 = *(_DWORD *)&a1[4 * v22 + 12];
            WPP_RECORDER_SF_dDDDdDDD(
              v8,
              (unsigned __int16)*(_DWORD *)&a1[4 * v29 + 12] >> 14,
              (*(_DWORD *)&a1[4 * v29 + 12] >> 6) & 1,
              0xC7u,
              MessageGuid,
              v22,
              a1[4 * v22 + 12] & 0xF,
              (v30 & 0x40) != 0,
              (unsigned __int16)v30 >> 14);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 223LL);
        }
        v31 = *(_DWORD *)&a1[4 * v22 + 12];
        if ( (v31 & 0x40) == 0
          && (((a1[4 * v22 + 16] ^ (unsigned __int8)v31) & 0x30) != 0
           || *(_WORD *)&a1[4 * v22 + 14] != *(_WORD *)&a1[4 * v22 + 18]) )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dDDDdDDD(
              v8,
              *(unsigned __int16 *)&a1[4 * v22 + 18],
              (*(_DWORD *)&a1[4 * v22 + 16] >> 4) & 3,
              0xC8u,
              MessageGuid,
              v22,
              a1[4 * v22 + 12] & 0xF,
              *(_WORD *)&a1[4 * v22 + 14],
              (*(_DWORD *)&a1[4 * v22 + 12] >> 4) & 3);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 224LL);
        }
        v22 += 2;
        if ( v22 > v42 )
        {
          goto LABEL_87;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = 193;
LABEL_111:
        LODWORD(v34) = v22;
        WPP_RECORDER_SF_d(v8, 2u, 5u, v32, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34);
      }
LABEL_87:
      result = ((*((_DWORD *)a1 + 1) >> 5) & 0xF) + 1;
      if ( result != v21 )
      {
        if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v35) = ((*((_DWORD *)a1 + 1) >> 5) & 0xF) + 1;
          LODWORD(v34) = v21;
          WPP_RECORDER_SF_dD(v8, 2u, 5u, 0xC9u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34, v35);
        }
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 227LL);
      }
      if ( !v39 )
      {
        if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v34) = *(_DWORD *)&a1[4 * v22 + 12] & 0xF;
          WPP_RECORDER_SF_d(v8, 2u, 5u, 0xCAu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34);
        }
        v18 = 228LL;
        goto LABEL_99;
      }
    }
    else
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v34) = v10;
        WPP_RECORDER_SF_d(v8, 2u, 5u, 0xBCu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v34);
      }
      v18 = 217LL;
LABEL_99:
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v18);
    }
    goto LABEL_100;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))*v9)(*(_QWORD *)(a2 + 40), 214LL);
  if ( v11 >= 0x10 )
  {
    v14 = v41;
    *v5 = 2;
    *v14 = 16;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v8, 2u, 5u, 0xB9u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v10, *a1, 16, 16);
    }
    goto LABEL_9;
  }
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return result;
  }
  result = WPP_RECORDER_SF_DDD(v8, 2u, v13, 0xBAu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v10, *a1, 16);
LABEL_100:
  if ( *v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return WPP_RECORDER_SF_(v8, 2u, 5u, 0xCBu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    }
  }
  return result;
}
