/*
 * XREFs of RootHub_Read30PortSpeeds
 * Callers:
 *     RootHub_UcxEvtGet30PortInfo
 * Callees:
 *     Feature_3463600443__private_IsEnabledDeviceUsageNoInline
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
  __int64 v10; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // r8
  int v13; // ecx
  unsigned __int16 v14; // si
  unsigned int Ulong; // eax
  char v16; // r15
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // r15d
  unsigned int v20; // r10d
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  int v25; // edx
  unsigned __int16 v26; // ax
  int v27; // ecx
  USHORT v28; // r9
  __int64 result; // rax
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // ax
  __int64 v33; // [rsp+28h] [rbp-80h]
  __int64 v34; // [rsp+30h] [rbp-78h]
  __int64 v35; // [rsp+38h] [rbp-70h]
  __int64 v36; // [rsp+40h] [rbp-68h]
  __int64 v37; // [rsp+48h] [rbp-60h]
  int v38; // [rsp+50h] [rbp-58h]
  int v39; // [rsp+54h] [rbp-54h]
  __int64 v40; // [rsp+60h] [rbp-48h]

  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  v40 = v10;
  *a3 = 0;
  IsEnabledDeviceUsageNoInline = Feature_3463600443__private_IsEnabledDeviceUsageNoInline();
  v12 = a5;
  if ( IsEnabledDeviceUsageNoInline && !a5 || !a6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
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
    v14 = 2;
    if ( a7 )
    {
      if ( a4 > 2u )
      {
        *(_DWORD *)(a2 + 8) = 16437;
        *(_WORD *)(a2 + 10) = 10;
      }
      if ( a4 > 3u )
      {
        *(_DWORD *)(a2 + 12) = 16565;
        *(_WORD *)(a2 + 14) = 10;
      }
      v14 = 4;
    }
    if ( a7 >= 2u )
    {
      if ( v14 < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v14) = 16438;
        *(_WORD *)(a2 + 4LL * v14 + 2) = 10;
      }
      v30 = v14 + 1;
      if ( (unsigned __int16)(v14 + 1) < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v30) = 16566;
        *(_WORD *)(a2 + 4LL * v30 + 2) = 10;
      }
      v31 = v14 + 2;
      if ( (unsigned __int16)(v14 + 2) < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v31) = 16439;
        *(_WORD *)(a2 + 4LL * v31 + 2) = 20;
      }
      v32 = v14 + 3;
      if ( (unsigned __int16)(v14 + 3) < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v32) = 16567;
        *(_WORD *)(a2 + 4LL * v32 + 2) = 20;
      }
      v14 += 4;
    }
LABEL_71:
    result = 0LL;
    *a3 = v14;
    return result;
  }
  LOWORD(v13) = 0;
  v39 = 0;
  v38 = 0;
  v14 = 0;
  while ( 1 )
  {
    Ulong = XilRegister_ReadUlong(v10, (unsigned int *)(v12 + 4LL * (unsigned __int16)v13));
    v16 = Ulong;
    v17 = Ulong;
    v18 = v39;
    v19 = v16 & 0xF;
    if ( _bittest(&v18, v19) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v28 = 198;
      goto LABEL_47;
    }
    v39 |= 1 << v19;
    v20 = HIWORD(v17);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v37) = (v17 >> 8) & 1;
      LODWORD(v36) = (unsigned __int8)v17 >> 6;
      LODWORD(v35) = HIWORD(v17);
      LODWORD(v34) = (v17 >> 4) & 3;
      WPP_RECORDER_SF_ddddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        (unsigned __int8)v17 >> 6,
        0xBu,
        0xC7u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v19,
        v34,
        v35,
        v36,
        v37);
      LOWORD(v20) = HIWORD(v17);
    }
    if ( v14 < a4 )
    {
      if ( a7 && v19 > 4 )
      {
        v21 = 0x4000;
      }
      else
      {
        v21 = 0;
      }
      *(_DWORD *)(a2 + 4LL * v14) = v21 ^ v17 & 0x30;
      *(_WORD *)(a2 + 4LL * v14 + 2) = v20;
      *(_DWORD *)(a2 + 4LL * v14) ^= ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)(a2 + 4LL * v14)) & 0xF;
    }
    if ( (v17 & 0xC0) == 0x80 )
    {
      break;
    }
    if ( (v17 & 0xC0) == 0 )
    {
      if ( v14 < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v14) &= 0xFFFFFF3F;
      }
      v26 = v14 + 1;
      if ( (unsigned __int16)(v14 + 1) < a4 )
      {
        if ( a7 && v19 > 4 )
        {
          v27 = 0x4000;
        }
        else
        {
          v27 = 0;
        }
        *(_DWORD *)(a2 + 4LL * v26) = v27 ^ v17 & 0x30;
        *(_WORD *)(a2 + 4LL * v26 + 2) = v20;
        *(_DWORD *)(a2 + 4LL * v26) = (*(_DWORD *)(a2 + 4LL * v26) ^ ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)(a2 + 4LL * v26)) & 0xF) & 0xFFFFFF3F | 0x80;
      }
      goto LABEL_35;
    }
    if ( (v17 & 0xC0) == 0xC0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v28 = 202;
      goto LABEL_47;
    }
LABEL_37:
    HIWORD(v13) = HIWORD(v38);
    LOWORD(v13) = v38 + 1;
    v38 = v13;
    if ( (unsigned __int16)v13 >= a6 )
    {
      goto LABEL_71;
    }
    v12 = a5;
    v10 = v40;
  }
  if ( v14 < a4 )
  {
    *(_DWORD *)(a2 + 4LL * v14) = *(_DWORD *)(a2 + 4LL * v14) & 0xFFFFFF3F | 0x40;
  }
  HIWORD(v22) = HIWORD(v38);
  LOWORD(v22) = v38 + 1;
  v38 = v22;
  if ( (unsigned __int16)v22 >= a6 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 3221225485LL;
    }
    v28 = 200;
LABEL_47:
    LODWORD(v33) = v19;
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      0xBu,
      v28,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v33);
    return 3221225485LL;
  }
  v23 = XilRegister_ReadUlong(v40, (unsigned int *)(a5 + 4LL * (unsigned __int16)v22));
  if ( (v23 & 0xF) == v19 && (v23 & 0xC0) == 0xC0 )
  {
    v24 = v14 + 1;
    if ( (unsigned __int16)(v14 + 1) < a4 )
    {
      if ( a7 && v19 > 4 )
      {
        v25 = 0x4000;
      }
      else
      {
        v25 = 0;
      }
      *(_DWORD *)(a2 + 4LL * v24) = v25 ^ v23 & 0x30;
      *(_WORD *)(a2 + 4LL * v24 + 2) = WORD1(v23);
      *(_DWORD *)(a2 + 4LL * v24) = *(_DWORD *)(a2 + 4LL * v24) ^ ((unsigned __int8)v23 ^ (unsigned __int8)*(_DWORD *)(a2 + 4LL * v24)) & 0xF | 0xC0;
    }
LABEL_35:
    v14 += 2;
    goto LABEL_37;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v36) = (unsigned __int8)v23 >> 6;
    LODWORD(v35) = v23 & 0xF;
    LODWORD(v34) = (unsigned __int8)v17 >> 6;
    LODWORD(v33) = v19;
    WPP_RECORDER_SF_DDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      0xBu,
      0xC9u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v33,
      v34,
      v35,
      v36);
  }
  return 3221225485LL;
}
