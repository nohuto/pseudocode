/*
 * XREFs of HUBUCX_CreateEndpointsInUCX
 * Callers:
 *     HUBDSM_CreatingNewEndpoints
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     HUBUCX_GetEndpointPriority
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBUCX_CreateEndpointsInUCX(__int64 a1)
{
  __int64 v1; // r13
  int v2; // edi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64); // rax
  int v11; // eax
  void (__fastcall *v12)(_QWORD, _QWORD, _QWORD, __int64); // r15
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 i; // rax
  __int64 j; // rbp
  __int64 v19; // r8
  __int64 v20; // rsi
  char v22[8]; // [rsp+28h] [rbp-70h]
  __int64 v23; // [rsp+40h] [rbp-58h]
  __int64 v24; // [rsp+48h] [rbp-50h]
  int v25; // [rsp+A0h] [rbp+8h] BYREF
  int v26; // [rsp+A8h] [rbp+10h]
  __int64 v27; // [rsp+B0h] [rbp+18h]
  __int64 v28; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v25 = 0;
  if ( !*(_DWORD *)(a1 + 96) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        4u,
        5u,
        0x27u,
        &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids);
    }
    return ((v2 >> 31) & 0xFFFFFFF4) + 4077;
  }
  v4 = *(_QWORD *)(a1 + 48);
  v28 = *(_QWORD *)(a1 + 104);
  v27 = *(_QWORD *)(a1 + 136);
  v5 = v4 + 16;
  v24 = v4;
  v6 = *(_QWORD *)(v4 + 16);
  v23 = v5;
  while ( 1 )
  {
    v16 = v6 - 8;
    if ( v5 == v6 )
    {
      goto LABEL_38;
    }
    v7 = 0LL;
    v26 = 0;
    if ( *(_DWORD *)(v16 + 24) )
    {
      break;
    }
LABEL_29:
    v6 = *(_QWORD *)(v16 + 8);
  }
  while ( 1 )
  {
    v8 = 80 * v7;
    v9 = v16 + 80 * v7 + 40;
    if ( *(_DWORD *)(v9 + 8) == 1 )
    {
      break;
    }
LABEL_27:
    v7 = (unsigned int)(v26 + 1);
    v26 = v7;
    if ( (unsigned int)v7 >= *(_DWORD *)(v16 + 24) )
    {
      v5 = v23;
      goto LABEL_29;
    }
  }
  *(_DWORD *)(v9 + 8) = 2;
  if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_11;
  }
  v10 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(v1 + 608);
  if ( v10 )
  {
    v11 = v10(
            *(_QWORD *)(v1 + 248),
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(v16 + v8 + 72),
            *(unsigned int *)(v16 + v8 + 80),
            *(_QWORD *)(v16 + v8 + 88),
            *(_QWORD *)(v9 + 64),
            v9);
    goto LABEL_12;
  }
  if ( !*(_QWORD *)(v9 + 64) )
  {
LABEL_11:
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(v1 + 456))(
            *(_QWORD *)(v1 + 248),
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(v16 + v8 + 72),
            *(unsigned int *)(v16 + v8 + 80),
            *(_QWORD *)(v16 + v8 + 88),
            v9);
LABEL_12:
    v2 = v11;
    if ( v11 < 0 )
    {
      goto LABEL_35;
    }
    v12 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v1 + 600);
    if ( !v12 )
    {
      goto LABEL_24;
    }
    v13 = *(unsigned int *)(v16 + v8 + 112);
    if ( (_DWORD)v13 )
    {
      goto LABEL_22;
    }
    if ( (int)HUBUCX_GetEndpointPriority(a1, v16, v9, &v25) >= 0 )
    {
      switch ( v25 )
      {
        case 1:
          v13 = 1LL;
          goto LABEL_22;
        case 2:
          v13 = 2LL;
          goto LABEL_22;
        case 3:
          v13 = 3LL;
LABEL_22:
          v12(*(_QWORD *)(v1 + 248), *(_QWORD *)(a1 + 24), *(_QWORD *)v9, v13);
          break;
      }
    }
    v2 = 0;
LABEL_24:
    v14 = *(_QWORD *)v9;
    if ( (*(_DWORD *)(v16 + v8 + 52) & 1) != 0 )
    {
      v15 = v27;
      *(_DWORD *)(v9 + 8) = 6;
      *(_QWORD *)(v15 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 144))++) = v14;
    }
    else
    {
      *(_QWORD *)(v28 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 112))++) = v14;
    }
    goto LABEL_27;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x28u,
      &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids);
  }
  v2 = -1073741637;
LABEL_35:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = v2;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x29u,
      &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
      *(_QWORD *)v22);
  }
  *(_DWORD *)(v9 + 8) = 1;
LABEL_38:
  if ( v24 )
  {
    for ( i = *(_QWORD *)(v24 + 16); ; i = *(_QWORD *)(v20 + 8) )
    {
      v20 = i - 8;
      if ( v24 + 16 == i )
      {
        break;
      }
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v20 + 24); j = (unsigned int)(j + 1) )
      {
        if ( *(_DWORD *)(v20 + 80 * j + 48) == 2 )
        {
          if ( v2 >= 0 )
          {
            *(_DWORD *)(v20 + 80 * j + 48) = 3;
          }
          else
          {
            v19 = *(_QWORD *)(v20 + 80 * j + 40);
            *(_DWORD *)(v20 + 80 * j + 48) = 1;
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v1 + 464))(
              *(_QWORD *)(v1 + 248),
              *(_QWORD *)(a1 + 24),
              v19);
          }
        }
      }
    }
  }
  if ( v2 < 0 )
  {
    *(_DWORD *)(a1 + 112) = 0;
    *(_DWORD *)(a1 + 144) = 0;
    *(_DWORD *)(a1 + 1572) = -1073737728;
    *(_DWORD *)(a1 + 1568) = -1073741670;
  }
  return ((v2 >> 31) & 0xFFFFFFF4) + 4077;
}
