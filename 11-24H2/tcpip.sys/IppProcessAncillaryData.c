/*
 * XREFs of IppProcessAncillaryData
 * Callers:
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppProcessAncillaryData(__int64 a1, _QWORD *a2, unsigned __int64 a3, char a4, __int64 a5)
{
  int v5; // r10d
  int v9; // r14d
  int v11; // r11d
  __int64 v12; // rax
  _QWORD *v13; // rsi
  unsigned __int64 v14; // rdx
  unsigned int *v15; // r12
  unsigned __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  char *v19; // rax
  __int64 v20; // r8
  char *v21; // rsi
  const wchar_t *v22; // r9
  unsigned int v23; // eax
  bool v24; // zf
  unsigned int v25; // r8d
  __int64 *v26; // rdx
  char v27; // r8
  char *v28; // rax
  char *v29; // rsi
  unsigned __int16 v30; // ax
  unsigned int v31; // eax
  __int64 v32; // rax
  __int16 v33; // cx
  _BYTE v34[4]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v35[2]; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned __int16 v36; // [rsp+38h] [rbp-18h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-10h] BYREF
  char v38; // [rsp+98h] [rbp+48h]

  v38 = a4;
  v5 = 0;
  v35[0] = 0;
  v36 = 0;
  v34[0] = 0;
  v24 = (*(_BYTE *)(a5 + 184) & 2) == 0;
  v9 = 0;
  ExtendedParameters = 0LL;
  if ( !v24 )
  {
    return 0LL;
  }
  v11 = 4;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        do
        {
          while ( 1 )
          {
LABEL_4:
            if ( a3 < 0x10 )
            {
              return (unsigned int)v9;
            }
            v12 = *a2;
            v13 = a2;
            if ( *a2 < 0x10uLL )
            {
              v11 = 1;
              goto LABEL_13;
            }
            v14 = v12 - 16;
            v15 = (unsigned int *)(a2 + 2);
            v16 = ((v12 - 16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
            if ( v16 < 0x10 || a3 < v16 )
            {
              v11 = 2;
              goto LABEL_13;
            }
            a2 = (_QWORD *)((char *)a2 + v16);
            a3 -= v16;
            v17 = *((_DWORD *)v13 + 2);
            if ( v17 == *(_DWORD *)(a1 + 24) )
            {
              break;
            }
            if ( v17 == 0xFFFF )
            {
              v24 = *((_DWORD *)v13 + 3) == 12299;
            }
            else
            {
              if ( v17 != 17 )
              {
                goto LABEL_13;
              }
              v24 = *((_DWORD *)v13 + 3) == 2;
            }
            if ( !v24 )
            {
              goto LABEL_13;
            }
          }
          v18 = *((_DWORD *)v13 + 3);
        }
        while ( v18 == 51 );
        if ( v18 == 1 )
        {
          break;
        }
        switch ( v18 )
        {
          case 3:
            if ( *(_DWORD *)(a5 + 40) != 255 )
            {
              goto LABEL_4;
            }
            if ( v14 < 4 )
            {
              goto LABEL_41;
            }
            if ( a4 )
            {
              goto LABEL_4;
            }
            v31 = *v15;
            *(_DWORD *)(a5 + 40) = *v15;
            if ( v31 <= 0xFF )
            {
              goto LABEL_4;
            }
            v11 = 7;
            goto LABEL_13;
          case 14:
            v27 = *(_BYTE *)(a5 + 89);
            if ( (v27 & 8) != 0 )
            {
              goto LABEL_4;
            }
            if ( v14 < 4 )
            {
              goto LABEL_41;
            }
            *(_BYTE *)(a5 + 88) = *(_BYTE *)(a5 + 88) & 0xFB | (*v15 != 0 ? 4 : 0);
            *(_BYTE *)(a5 + 89) = v27 | 8;
            goto LABEL_4;
          case 19:
          case 60:
            goto LABEL_4;
          case 21:
            if ( *(_DWORD *)(a5 + 36) != -1 )
            {
              goto LABEL_4;
            }
            if ( v14 < 4 )
            {
              goto LABEL_41;
            }
            v23 = *v15;
            *(_DWORD *)(a5 + 36) = *v15;
            if ( v23 <= 0xFF )
            {
              goto LABEL_4;
            }
            v11 = 6;
            goto LABEL_13;
          case 32:
            if ( *(_QWORD *)(a5 + 80) || !v14 )
            {
              goto LABEL_4;
            }
            v9 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, _WORD *, _BYTE *))(a1 + 328))(
                   v15,
                   v14,
                   v35,
                   v34);
            *(_BYTE *)(a5 + 185) = *(_BYTE *)(a5 + 185) & 0xEF | (16 * (v34[0] & 1));
            if ( v9 < 0 )
            {
              v11 = 9;
              goto LABEL_14;
            }
            ExtendedParameters.Reserved2 = 0LL;
            ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
            v28 = (char *)ExAllocatePool3(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                            v35[0],
                            'gnpI',
                            &ExtendedParameters,
                            1u);
            v29 = v28;
            if ( !v28 )
            {
              if ( unk_1402339C3 < 0 )
              {
                v22 = L"routing header copy 3 (IPNG)";
LABEL_54:
                McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, v22);
              }
              return 3221225626LL;
            }
            memmove(v28, v15, v35[0]);
            v30 = v35[0];
            a4 = v38;
            v11 = 4;
            *(_QWORD *)(a5 + 80) = v29;
            *(_WORD *)(a5 + 50) = v30;
            if ( (int *)a1 == &Ipv4Global )
            {
              v5 = 0;
              if ( v30 > 3u )
              {
                a4 = v38;
                *(_QWORD *)(a5 + 248) = v29 + 3;
              }
            }
            else
            {
              v5 = 0;
              *(_QWORD *)(a5 + 248) = v29 + 8;
            }
            goto LABEL_4;
          case 50:
            if ( v14 < 4 )
            {
LABEL_41:
              v11 = 5;
LABEL_13:
              v9 = -1073741811;
              goto LABEL_14;
            }
            v25 = *v15;
            if ( *v15 >= 3 )
            {
              v11 = 10;
              goto LABEL_13;
            }
            v26 = *(__int64 **)(*(_QWORD *)(a5 + 8) + 8LL);
            if ( v26 )
            {
              if ( (v25 & 3) == 0 )
              {
                v5 = 4;
              }
              do
              {
                *((_DWORD *)v26 + 23) = v5 | v25 & 3 ^ *((_DWORD *)v26 + 23) & 0xFFFFFFF8;
                v26 = (__int64 *)*v26;
              }
              while ( v26 );
              v5 = 0;
            }
            break;
          default:
            v11 = 3;
            goto LABEL_13;
        }
      }
    }
    while ( *(_QWORD *)(a5 + 72) || !v14 );
    v9 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, unsigned __int16 *, _WORD *, _BYTE *))(a1 + 232))(
           v15,
           v14,
           &v36,
           v35,
           v34);
    *(_BYTE *)(a5 + 185) = *(_BYTE *)(a5 + 185) & 0xEF | (16 * (v34[0] & 1));
    if ( v9 < 0 )
    {
      v11 = 8;
LABEL_14:
      if ( (unk_1402339CD & 4) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_INVALID_ANCILLARY_DATA,
          &MICROSOFT_TCPIP_PROVIDER,
          v11,
          *((_DWORD *)v13 + 2),
          *((_DWORD *)v13 + 3));
      }
      return (unsigned int)v9;
    }
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v19 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v35[0], 'gnpI', &ExtendedParameters, 1u);
    v21 = v19;
    if ( !v19 )
    {
      break;
    }
    memmove(v19, v15, v35[0]);
    v32 = v36;
    v11 = 4;
    v33 = v35[0];
    a4 = v38;
    *(_QWORD *)(a5 + 72) = v21;
    *(_WORD *)(a5 + 48) = v33;
    v5 = 0;
    if ( (_WORD)v32 )
    {
      *(_QWORD *)(a5 + 248) = &v21[v32];
    }
  }
  if ( unk_1402339C3 < 0 )
  {
    v22 = L"hop by hop options copy 3 (IPNG)";
    goto LABEL_54;
  }
  return 3221225626LL;
}
