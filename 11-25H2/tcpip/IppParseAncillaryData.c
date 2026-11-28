/*
 * XREFs of IppParseAncillaryData @ 0x1401104C0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x140091860 (IpNlpFastSendDatagram.c)
 *     IppInspectBuildHeaders @ 0x14017A830 (IppInspectBuildHeaders.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppInspectIsEndpointAdminOrSystem @ 0x14015D450 (IppInspectIsEndpointAdminOrSystem.c)
 *     IppProcessEcnField @ 0x14017AEC0 (IppProcessEcnField.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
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
  unsigned int v27; // r10d
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  unsigned int v32; // eax
  char v33; // dl
  char *v34; // rax
  __int64 v35; // r8
  char *v36; // r15
  char *v37; // rax
  char *Pool3; // rax
  char *v39; // r15
  unsigned __int16 v40; // ax
  char *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned __int8 v45; // r10
  unsigned int v46; // r11d
  char v47; // r10
  const wchar_t *v48; // r9
  int v49; // eax
  _BYTE v50[4]; // [rsp+30h] [rbp-38h] BYREF
  _WORD v51[2]; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 v52[2]; // [rsp+38h] [rbp-30h] BYREF
  int v53; // [rsp+3Ch] [rbp-2Ch] BYREF
  _QWORD *v54; // [rsp+40h] [rbp-28h]
  _OWORD v55[2]; // [rsp+48h] [rbp-20h] BYREF
  _QWORD *v58; // [rsp+C0h] [rbp+58h]
  unsigned __int64 v59; // [rsp+C8h] [rbp+60h]

  LOBYTE(v9) = 0;
  v10 = a4;
  v54 = 0LL;
  v51[0] = 0;
  v12 = 5;
  v52[0] = 0;
  v13 = a1;
  v50[0] = 0;
  v14 = 0;
  v53 = 12;
  v55[0] = 0LL;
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
                  goto LABEL_3;
                v16 = *a3;
                v17 = a3;
                v54 = a3;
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
                v58 = a3;
                v59 = v10;
                if ( v21 == v13[6] )
                  break;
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
                  goto LABEL_32;
              }
              v22 = *((_DWORD *)v17 + 3);
              if ( v22 <= 32 )
                break;
              v23 = v22 - 39;
              if ( !v23 )
                goto LABEL_23;
              v24 = v23 - 11;
              if ( v24 )
              {
                v25 = v24 - 1;
                if ( v25 )
                {
                  if ( v25 != 9 )
                    goto LABEL_90;
                  if ( a9 )
                    *a9 |= 1u;
                }
              }
              else if ( a5 )
              {
                if ( v18 < 4 )
                  goto LABEL_81;
                v14 = IppProcessEcnField(*v19, a5, &v53);
                if ( v14 < 0 )
                  goto LABEL_3;
                a3 = v58;
              }
            }
            if ( v22 != 32 )
              break;
            if ( a9 )
              *a9 |= 1u;
            if ( !a7 && !*(_QWORD *)(a8 + 8) && v18 )
            {
              v14 = (*((__int64 (__fastcall **)(unsigned int *, _QWORD, _WORD *, _BYTE *))v13 + 41))(
                      v19,
                      (unsigned int)v18,
                      v51,
                      v50);
              *(_BYTE *)(a8 + 44) = *(_BYTE *)(a8 + 44) & 0xFD | (2 * (v50[0] & 1));
              if ( v14 < 0 )
              {
                v12 = 9;
                goto LABEL_30;
              }
              v55[0] = 1uLL;
              Pool3 = (char *)ExAllocatePool3(66LL, v51[0], 1735290953LL, v55, 1);
              v39 = Pool3;
              if ( !Pool3 )
              {
                if ( byte_1402338A3 < 0 )
                {
                  v48 = L"routing header copy 3 (IPNG)";
LABEL_84:
                  McTemplateK0z_EtwWriteTransfer(
                    (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                    (__int64)&TCPIP_MEMORY_FAILURES,
                    v35,
                    v48);
                }
LABEL_85:
                v14 = -1073741670;
LABEL_3:
                v12 = v53;
LABEL_4:
                if ( v12 == 12 )
                  return (unsigned int)v14;
                goto LABEL_30;
              }
              memmove(Pool3, v19, v51[0]);
              v40 = v51[0];
              a3 = v58;
              v10 = v59;
              *(_QWORD *)(a8 + 8) = v39;
              *(_WORD *)(a8 + 42) = v40;
              if ( a1 == &Ipv4Global )
              {
                if ( v40 > 3u )
                {
                  v37 = v39 + 3;
                  goto LABEL_60;
                }
LABEL_61:
                v13 = a1;
              }
              else
              {
                v41 = v39 + 8;
                v13 = a1;
                *(_QWORD *)(a8 + 16) = v41;
              }
            }
          }
          v28 = v22 - 1;
          if ( v28 )
            break;
          if ( a9 )
            *a9 |= 1u;
          if ( !a7 && !*(_QWORD *)a8 && v18 )
          {
            v14 = (*((__int64 (__fastcall **)(unsigned int *, _QWORD, unsigned __int16 *, _WORD *, _BYTE *))v13 + 29))(
                    v19,
                    (unsigned int)v18,
                    v52,
                    v51,
                    v50);
            *(_BYTE *)(a8 + 44) = *(_BYTE *)(a8 + 44) & 0xFD | (2 * (v50[0] & 1));
            if ( v14 < 0 )
            {
              v12 = 8;
              goto LABEL_30;
            }
            v55[0] = 1uLL;
            v34 = (char *)ExAllocatePool3(66LL, v51[0], 1735290953LL, v55, 1);
            v36 = v34;
            if ( !v34 )
            {
              if ( byte_1402338A3 < 0 )
              {
                v48 = L"hop by hop options copy 3 (IPNG)";
                goto LABEL_84;
              }
              goto LABEL_85;
            }
            memmove(v34, v19, v51[0]);
            a3 = v58;
            v10 = v59;
            *(_WORD *)(a8 + 40) = v51[0];
            *(_QWORD *)a8 = v36;
            if ( v52[0] )
            {
              v37 = &v36[v52[0]];
LABEL_60:
              *(_QWORD *)(a8 + 16) = v37;
              goto LABEL_61;
            }
            goto LABEL_61;
          }
        }
        v29 = v28 - 2;
        if ( !v29 )
          break;
        v30 = v29 - 11;
        if ( v30 )
        {
          v31 = v30 - 5;
          if ( v31 )
          {
            if ( v31 != 2 )
            {
LABEL_90:
              v14 = -1073741811;
              v12 = 3;
              goto LABEL_92;
            }
            if ( *(_DWORD *)(a8 + 24) == -1 )
            {
              if ( v18 < 4 )
                goto LABEL_81;
              v32 = *v19;
              *(_DWORD *)(a8 + 24) = *v19;
              if ( v32 > 0xFF )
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
            *a9 |= 1u;
          if ( !a7 )
          {
            v33 = *(_BYTE *)(a8 + 37);
            if ( (v33 & 8) == 0 )
            {
              if ( v18 < 4 )
              {
LABEL_81:
                v14 = -1073741811;
                goto LABEL_92;
              }
              *(_BYTE *)(a8 + 36) = *(_BYTE *)(a8 + 36) & 0xFB | (*v19 != 0 ? 4 : 0);
              *(_BYTE *)(a8 + 37) = v33 | 8;
            }
          }
        }
      }
LABEL_23:
      ;
    }
    while ( *(_DWORD *)(a8 + 28) != 255 );
    if ( v18 < 4 )
      goto LABEL_81;
    v27 = *v19;
    if ( *v19 > 0xFF )
      break;
    if ( a6 )
    {
      v14 = IppProcessEcnField(v27 & 3, a5, &v53);
      if ( v14 < 0 )
        goto LABEL_3;
      v47 = v45 >> 2;
      if ( (v47 == 48 || v47 == 56) && !(unsigned __int8)IppInspectIsEndpointAdminOrSystem(a2, v42, v43, v44) )
      {
        v14 = -1073741790;
        v12 = 11;
LABEL_30:
        v17 = v54;
        goto LABEL_92;
      }
      a3 = v58;
      if ( !*((_BYTE *)v13 + 19731) )
        *(_DWORD *)(a8 + 28) = v46 >> 2;
      v10 = v59;
    }
    else
    {
      *(_DWORD *)(a8 + 28) = v27;
    }
  }
  v14 = -1073741811;
  v12 = 7;
LABEL_92:
  if ( (byte_1402338AD & 4) != 0 )
  {
    if ( v17 )
    {
      v9 = *((_DWORD *)v17 + 2);
      v49 = *((_DWORD *)v17 + 3);
    }
    else
    {
      LOBYTE(v49) = 0;
    }
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_ANCILLARY_DATA,
      &MICROSOFT_TCPIP_PROVIDER,
      v12,
      v9,
      v49);
  }
  return (unsigned int)v14;
}
