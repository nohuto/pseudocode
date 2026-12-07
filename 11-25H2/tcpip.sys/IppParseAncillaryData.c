/*
 * XREFs of IppParseAncillaryData
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall
 *     IppInspectIsEndpointAdminOrSystem
 *     IppProcessEcnField
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppParseAncillaryData(
        int *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        __int64 a8,
        _BYTE *a9)
{
  int v9; // esi
  unsigned __int64 v10; // r11
  int v12; // edi
  int *v13; // r15
  int v14; // ebx
  unsigned __int64 v16; // rax
  _QWORD *v17; // r8
  unsigned __int64 v18; // r10
  unsigned int *v19; // r13
  unsigned __int64 v20; // rax
  int v21; // eax
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  bool v26; // zf
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  unsigned int v31; // eax
  char v32; // dl
  char *v33; // rax
  __int64 v34; // r8
  char *v35; // r15
  char *v36; // rax
  char *v37; // rax
  char *v38; // r15
  unsigned __int16 v39; // ax
  char *v40; // rax
  unsigned __int8 v41; // r10
  unsigned int v42; // r11d
  char v43; // r10
  const wchar_t *v44; // r9
  int v45; // eax
  _BYTE v46[4]; // [rsp+30h] [rbp-38h] BYREF
  _WORD v47[2]; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 v48[2]; // [rsp+38h] [rbp-30h] BYREF
  int v49; // [rsp+3Ch] [rbp-2Ch] BYREF
  _QWORD *v50; // [rsp+40h] [rbp-28h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+48h] [rbp-20h] BYREF
  _QWORD *v54; // [rsp+C0h] [rbp+58h]
  unsigned __int64 v55; // [rsp+C8h] [rbp+60h]

  LOBYTE(v9) = 0;
  v10 = a4;
  v50 = 0LL;
  v47[0] = 0;
  v12 = 5;
  v48[0] = 0;
  v13 = a1;
  v46[0] = 0;
  v14 = 0;
  v49 = 12;
  ExtendedParameters = 0LL;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                if ( v10 < 0x10 )
                {
                  goto LABEL_3;
                }
                v16 = *a3;
                v17 = a3;
                v50 = a3;
                if ( v16 < 0x10 )
                {
                  v14 = -1073741811;
                  v12 = 1;
                  goto LABEL_92;
                }
                v18 = v16 - 16;
                v19 = (unsigned int *)(a3 + 2);
                v20 = ((v16 - 16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
                if ( v20 < 0x10 || v10 < v20 )
                {
                  v14 = -1073741811;
                  v12 = 2;
                  goto LABEL_4;
                }
                a3 = (_QWORD *)((char *)a3 + v20);
                v10 -= v20;
                v21 = *((_DWORD *)v17 + 2);
                v54 = a3;
                v55 = v10;
                if ( v21 == v13[6] )
                {
                  break;
                }
                if ( v21 == 0xFFFF )
                {
                  v26 = *((_DWORD *)v17 + 3) == 12299;
                }
                else
                {
                  if ( v21 != 17 )
                  {
LABEL_32:
                    v14 = -1073741811;
                    v12 = 4;
                    goto LABEL_92;
                  }
                  v26 = *((_DWORD *)v17 + 3) == 2;
                }
                if ( !v26 )
                {
                  goto LABEL_32;
                }
              }
              v22 = *((_DWORD *)v17 + 3);
              if ( v22 <= 32 )
              {
                break;
              }
              v23 = v22 - 39;
              if ( !v23 )
              {
                goto LABEL_23;
              }
              v24 = v23 - 11;
              if ( v24 )
              {
                v25 = v24 - 1;
                if ( v25 )
                {
                  if ( v25 != 9 )
                  {
                    goto LABEL_90;
                  }
                  if ( a9 )
                  {
                    *a9 |= 1u;
                  }
                }
              }
              else if ( a5 )
              {
                if ( v18 < 4 )
                {
                  goto LABEL_81;
                }
                v14 = IppProcessEcnField(*v19, a5, &v49);
                if ( v14 < 0 )
                {
                  goto LABEL_3;
                }
                a3 = v54;
              }
            }
            if ( v22 != 32 )
            {
              break;
            }
            if ( a9 )
            {
              *a9 |= 1u;
            }
            if ( !a7 && !*(_QWORD *)(a8 + 8) && v18 )
            {
              v14 = (*((__int64 (__fastcall **)(unsigned int *, _QWORD, _WORD *, _BYTE *))v13 + 41))(
                      v19,
                      (unsigned int)v18,
                      v47,
                      v46);
              *(_BYTE *)(a8 + 44) = *(_BYTE *)(a8 + 44) & 0xFD | (2 * (v46[0] & 1));
              if ( v14 < 0 )
              {
                v12 = 9;
                goto LABEL_30;
              }
              ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
              ExtendedParameters.Reserved2 = 0LL;
              v37 = (char *)ExAllocatePool3(
                              POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                              v47[0],
                              'gnpI',
                              &ExtendedParameters,
                              1u);
              v38 = v37;
              if ( !v37 )
              {
                if ( unk_1402338A3 < 0 )
                {
                  v44 = L"routing header copy 3 (IPNG)";
LABEL_84:
                  McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v34, v44);
                }
LABEL_85:
                v14 = -1073741670;
LABEL_3:
                v12 = v49;
LABEL_4:
                if ( v12 == 12 )
                {
                  return (unsigned int)v14;
                }
                goto LABEL_30;
              }
              memmove(v37, v19, v47[0]);
              v39 = v47[0];
              a3 = v54;
              v10 = v55;
              *(_QWORD *)(a8 + 8) = v38;
              *(_WORD *)(a8 + 42) = v39;
              if ( a1 == &Ipv4Global )
              {
                if ( v39 > 3u )
                {
                  v36 = v38 + 3;
                  goto LABEL_60;
                }
LABEL_61:
                v13 = a1;
              }
              else
              {
                v40 = v38 + 8;
                v13 = a1;
                *(_QWORD *)(a8 + 16) = v40;
              }
            }
          }
          v27 = v22 - 1;
          if ( v27 )
          {
            break;
          }
          if ( a9 )
          {
            *a9 |= 1u;
          }
          if ( !a7 && !*(_QWORD *)a8 && v18 )
          {
            v14 = (*((__int64 (__fastcall **)(unsigned int *, _QWORD, unsigned __int16 *, _WORD *, _BYTE *))v13 + 29))(
                    v19,
                    (unsigned int)v18,
                    v48,
                    v47,
                    v46);
            *(_BYTE *)(a8 + 44) = *(_BYTE *)(a8 + 44) & 0xFD | (2 * (v46[0] & 1));
            if ( v14 < 0 )
            {
              v12 = 8;
              goto LABEL_30;
            }
            ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
            ExtendedParameters.Reserved2 = 0LL;
            v33 = (char *)ExAllocatePool3(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                            v47[0],
                            'gnpI',
                            &ExtendedParameters,
                            1u);
            v35 = v33;
            if ( !v33 )
            {
              if ( unk_1402338A3 < 0 )
              {
                v44 = L"hop by hop options copy 3 (IPNG)";
                goto LABEL_84;
              }
              goto LABEL_85;
            }
            memmove(v33, v19, v47[0]);
            a3 = v54;
            v10 = v55;
            *(_WORD *)(a8 + 40) = v47[0];
            *(_QWORD *)a8 = v35;
            if ( v48[0] )
            {
              v36 = &v35[v48[0]];
LABEL_60:
              *(_QWORD *)(a8 + 16) = v36;
              goto LABEL_61;
            }
            goto LABEL_61;
          }
        }
        v28 = v27 - 2;
        if ( !v28 )
        {
          break;
        }
        v29 = v28 - 11;
        if ( v29 )
        {
          v30 = v29 - 5;
          if ( v30 )
          {
            if ( v30 != 2 )
            {
LABEL_90:
              v14 = -1073741811;
              v12 = 3;
              goto LABEL_92;
            }
            if ( *(_DWORD *)(a8 + 24) == -1 )
            {
              if ( v18 < 4 )
              {
                goto LABEL_81;
              }
              v31 = *v19;
              *(_DWORD *)(a8 + 24) = *v19;
              if ( v31 > 0xFF )
              {
                v14 = -1073741811;
                v12 = 6;
                goto LABEL_92;
              }
            }
          }
        }
        else
        {
          if ( a9 )
          {
            *a9 |= 1u;
          }
          if ( !a7 )
          {
            v32 = *(_BYTE *)(a8 + 37);
            if ( (v32 & 8) == 0 )
            {
              if ( v18 < 4 )
              {
LABEL_81:
                v14 = -1073741811;
                goto LABEL_92;
              }
              *(_BYTE *)(a8 + 36) = *(_BYTE *)(a8 + 36) & 0xFB | (*v19 != 0 ? 4 : 0);
              *(_BYTE *)(a8 + 37) = v32 | 8;
            }
          }
        }
      }
LABEL_23:
      ;
    }
    while ( *(_DWORD *)(a8 + 28) != 255 );
    if ( v18 < 4 )
    {
      goto LABEL_81;
    }
    if ( *v19 > 0xFF )
    {
      break;
    }
    if ( a6 )
    {
      v14 = IppProcessEcnField(*v19 & 3, a5, &v49);
      if ( v14 < 0 )
      {
        goto LABEL_3;
      }
      v43 = v41 >> 2;
      if ( (v43 == 48 || v43 == 56) && !IppInspectIsEndpointAdminOrSystem(a2) )
      {
        v14 = -1073741790;
        v12 = 11;
LABEL_30:
        v17 = v50;
        goto LABEL_92;
      }
      a3 = v54;
      if ( !*((_BYTE *)v13 + 19731) )
      {
        *(_DWORD *)(a8 + 28) = v42 >> 2;
      }
      v10 = v55;
    }
    else
    {
      *(_DWORD *)(a8 + 28) = *v19;
    }
  }
  v14 = -1073741811;
  v12 = 7;
LABEL_92:
  if ( (unk_1402338AD & 4) != 0 )
  {
    if ( v17 )
    {
      v9 = *((_DWORD *)v17 + 2);
      v45 = *((_DWORD *)v17 + 3);
    }
    else
    {
      LOBYTE(v45) = 0;
    }
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_ANCILLARY_DATA,
      &MICROSOFT_TCPIP_PROVIDER,
      v12,
      v9,
      v45);
  }
  return (unsigned int)v14;
}
