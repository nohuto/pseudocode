/*
 * XREFs of RootHub_Read30PortSpeeds
 * Callers:
 *     RootHub_UcxEvtGet30PortInfo
 * Callees:
 *     Feature_3664927035__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_ddddd
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_Read30PortSpeeds(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        __int64 a5,
        unsigned __int16 a6,
        unsigned __int8 a7)
{
  unsigned int v7; // esi
  __int64 v8; // rbp
  unsigned __int16 v12; // di
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 v16; // di
  unsigned __int16 v17; // di
  unsigned __int16 v18; // di
  unsigned __int16 v20; // r13
  unsigned int Ulong; // eax
  char v22; // r13
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // r13d
  unsigned int v26; // r10d
  int v27; // ecx
  unsigned __int16 v28; // di
  unsigned __int16 v29; // r13
  unsigned int v30; // eax
  int v31; // edx
  unsigned __int16 v32; // di
  int v33; // ecx
  USHORT v34; // r9
  __int64 v35; // [rsp+28h] [rbp-80h]
  __int64 v36; // [rsp+30h] [rbp-78h]
  __int64 v37; // [rsp+38h] [rbp-70h]
  __int64 v38; // [rsp+40h] [rbp-68h]
  __int64 v39; // [rsp+48h] [rbp-60h]
  unsigned __int16 v40; // [rsp+50h] [rbp-58h]
  int v41; // [rsp+54h] [rbp-54h]
  __int64 v42; // [rsp+60h] [rbp-48h]
  __int64 v43; // [rsp+68h] [rbp-40h]

  v7 = 0;
  v8 = a1 + 8;
  v43 = a1 + 8;
  v41 = 0;
  v12 = 0;
  v42 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  *a3 = 0;
  IsEnabledDeviceUsageNoInline = Feature_3664927035__private_IsEnabledDeviceUsageNoInline();
  v14 = a5;
  v15 = v8;
  if ( IsEnabledDeviceUsageNoInline && !a5 )
  {
    v15 = a1 + 8;
    goto LABEL_4;
  }
  if ( !a6 )
  {
LABEL_4:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)v15 + 72LL),
        4u,
        0xBu,
        0xCBu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    if ( a4 )
    {
      *(_DWORD *)a2 = 52;
      *(_WORD *)(a2 + 2) = 5;
    }
    if ( a4 > 1u )
    {
      *(_DWORD *)(a2 + 4) = 180;
      *(_WORD *)(a2 + 6) = 5;
    }
    v12 = 2;
    if ( a7 )
    {
      if ( a4 > 2u )
      {
        *(_DWORD *)(a2 + 8) = 16437;
        *(_WORD *)(a2 + 10) = 10;
        if ( a4 > 3u )
        {
          *(_DWORD *)(a2 + 12) = 16565;
          *(_WORD *)(a2 + 14) = 10;
        }
      }
      v12 = 4;
    }
    if ( a7 >= 2u )
    {
      if ( v12 < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v12) = 16438;
        *(_WORD *)(a2 + 4LL * v12 + 2) = 10;
      }
      v16 = v12 + 1;
      if ( v16 < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v16) = 16566;
        *(_WORD *)(a2 + 4LL * v16 + 2) = 10;
      }
      v17 = v16 + 1;
      if ( v17 < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v17) = 16439;
        *(_WORD *)(a2 + 4LL * v17 + 2) = 20;
      }
      v18 = v17 + 1;
      if ( v18 < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v18) = 16567;
        *(_WORD *)(a2 + 4LL * v18 + 2) = 20;
      }
      v12 = v18 + 1;
    }
LABEL_25:
    *a3 = v12;
    return v7;
  }
  v20 = 0;
  v40 = 0;
  while ( 1 )
  {
    Ulong = XilRegister_ReadUlong(v42, (unsigned int *)(v14 + 4LL * v20));
    v22 = Ulong;
    v23 = Ulong;
    v24 = v41;
    v25 = v22 & 0xF;
    if ( _bittest(&v24, v25) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v34 = 198;
      LODWORD(v35) = v25;
      goto LABEL_71;
    }
    v41 |= 1 << v25;
    v26 = HIWORD(v23);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v39) = (v23 >> 8) & 1;
      LODWORD(v38) = (unsigned __int8)v23 >> 6;
      LODWORD(v37) = HIWORD(v23);
      LODWORD(v36) = (v23 >> 4) & 3;
      WPP_RECORDER_SF_ddddd(
        *(PVOID *)(*(_QWORD *)v43 + 72LL),
        (unsigned __int8)v23 >> 6,
        0xBu,
        0xC7u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v25,
        v36,
        v37,
        v38,
        v39);
      LOWORD(v26) = HIWORD(v23);
    }
    if ( v12 < a4 )
    {
      if ( !a7 || (v27 = 0x4000, v25 <= 4) )
      {
        v27 = 0;
      }
      *(_DWORD *)(a2 + 4LL * v12) = v27 | v23 & 0x30;
      *(_WORD *)(a2 + 4LL * v12 + 2) = v26;
      *(_DWORD *)(a2 + 4LL * v12) ^= ((unsigned __int8)v23 ^ (unsigned __int8)*(_DWORD *)(a2 + 4LL * v12)) & 0xF;
    }
    if ( (v23 & 0xC0) != 0x80 )
    {
      if ( (v23 & 0xC0) == 0 )
      {
        if ( v12 < a4 )
        {
          *(_DWORD *)(a2 + 4LL * v12) &= 0xFFFFFF3F;
        }
        v32 = v12 + 1;
        if ( v32 < a4 )
        {
          if ( !a7 || (v33 = 0x4000, (v23 & 0xF) <= 4) )
          {
            v33 = 0;
          }
          *(_DWORD *)(a2 + 4LL * v32) = v33 | v23 & 0x30;
          *(_WORD *)(a2 + 4LL * v32 + 2) = HIWORD(v23);
          *(_DWORD *)(a2 + 4LL * v32) = v23 & 0xF ^ *(_DWORD *)(a2 + 4LL * v32) & 0xFFFFFFB0 | 0x80;
        }
        v12 = v32 + 1;
        goto LABEL_59;
      }
      if ( (v23 & 0xC0) != 0xC0 )
      {
LABEL_59:
        v29 = v40;
        goto LABEL_60;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v34 = 202;
LABEL_66:
      LODWORD(v35) = v23 & 0xF;
LABEL_71:
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xBu,
        v34,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v35);
      return (unsigned int)-1073741811;
    }
    if ( v12 < a4 )
    {
      *(_DWORD *)(a2 + 4LL * v12) = *(_DWORD *)(a2 + 4LL * v12) & 0xFFFFFF3F | 0x40;
    }
    v28 = v12 + 1;
    v29 = v40 + 1;
    if ( (unsigned __int16)(v40 + 1) >= a6 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v34 = 200;
      goto LABEL_66;
    }
    v30 = XilRegister_ReadUlong(v42, (unsigned int *)(a5 + 4LL * v29));
    if ( (v30 & 0xF) != (v23 & 0xF) || ((v30 >> 6) & 3) != 3 )
    {
      break;
    }
    if ( v28 < a4 )
    {
      if ( !a7 || (v31 = 0x4000, (v23 & 0xF) <= 4) )
      {
        v31 = 0;
      }
      *(_DWORD *)(a2 + 4LL * v28) = v31 | v30 & 0x30;
      *(_WORD *)(a2 + 4LL * v28 + 2) = HIWORD(v30);
      *(_DWORD *)(a2 + 4LL * v28) = *(_DWORD *)(a2 + 4LL * v28) ^ ((unsigned __int8)v30 ^ (unsigned __int8)*(_DWORD *)(a2 + 4LL * v28)) & 0xF | 0xC0;
    }
    v12 = v28 + 1;
LABEL_60:
    v20 = v29 + 1;
    v40 = v20;
    if ( v20 >= a6 )
    {
      goto LABEL_25;
    }
    v14 = a5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v38) = (unsigned __int8)v30 >> 6;
    LODWORD(v37) = v30 & 0xF;
    LODWORD(v36) = (unsigned __int8)v23 >> 6;
    LODWORD(v35) = v23 & 0xF;
    WPP_RECORDER_SF_DDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      0xBu,
      0xC9u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v35,
      v36,
      v37,
      v38);
  }
  return (unsigned int)-1073741811;
}
