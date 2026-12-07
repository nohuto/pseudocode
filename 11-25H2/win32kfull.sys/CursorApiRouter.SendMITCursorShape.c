/*
 * XREFs of ?SendMITCursorShape@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@W4_MIT_CURSOR_SHAPEINFO_TRAITS@@I@Z
 * Callers:
 *     ?DwmSetPointer@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@@Z
 * Callees:
 *     ?GetCursorColorPixels@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@IPEAK@Z
 *     ?GetCursorMaskAndXorBits@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@PEAPEAEPEAI@Z
 *     ?StoreNewCursorShape@CursorApiRouter@@AEAAKPEAU_MIT_CURSOR_MANAGEMENT_SHAPEHEADER@@K@Z
 *     Feature_59928890__private_IsEnabledDeviceUsageNoInline
 *     GreExtGetObjectW
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CursorApiRouter::SendMITCursorShape(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rsi
  Gre::Base *v7; // rcx
  char v8; // bl
  __int64 v9; // rdi
  unsigned __int8 *v10; // rcx
  HBITMAP v11; // r12
  __int64 v12; // r14
  __int128 v13; // xmm1
  unsigned __int8 *v14; // rcx
  HBITMAP v15; // rcx
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rax
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // r10d
  HBITMAP v25; // rax
  int *v26; // r13
  bool CursorColorPixels; // al
  int v28; // eax
  char v29; // r14
  _DWORD *v30; // r12
  int v31; // r9d
  char *v32; // r11
  unsigned __int8 *v33; // r14
  char v34; // dl
  unsigned __int8 v35; // r8
  char v36; // cl
  int v37; // r15d
  int v38; // eax
  int v39; // r15d
  HBITMAP v40; // rdi
  char v41; // r8
  char v42; // dl
  __int64 v43; // rcx
  unsigned __int8 *v44; // r11
  char *v45; // r9
  unsigned __int8 v46; // cl
  __int64 v47; // r10
  char *v48; // rcx
  char v49; // al
  int v50; // eax
  char v51; // cl
  unsigned int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // r14d
  int bmWidth; // [rsp+28h] [rbp-B9h]
  unsigned __int8 *v57; // [rsp+30h] [rbp-B1h]
  __int64 v58; // [rsp+38h] [rbp-A9h]
  unsigned __int8 *v59; // [rsp+40h] [rbp-A1h] BYREF
  HBITMAP v60; // [rsp+48h] [rbp-99h]
  unsigned __int8 *v61; // [rsp+50h] [rbp-91h]
  _BYTE v62[40]; // [rsp+58h] [rbp-89h] BYREF
  __int64 v63; // [rsp+80h] [rbp-61h]
  unsigned __int8 v64; // [rsp+88h] [rbp-59h]
  __int16 v65; // [rsp+89h] [rbp-58h]
  char v66; // [rsp+8Bh] [rbp-56h]
  tagBITMAP v67; // [rsp+90h] [rbp-51h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-31h]
  __int64 v69; // [rsp+B8h] [rbp-29h]
  struct tagBITMAP v70; // [rsp+C0h] [rbp-21h] BYREF
  _OWORD v71[5]; // [rsp+E0h] [rbp-1h] BYREF
  unsigned int v73; // [rsp+150h] [rbp+6Fh] BYREF
  int v74; // [rsp+158h] [rbp+77h]

  v74 = a3;
  v60 = *(HBITMAP *)(a2 + 16);
  v4 = a1;
  v57 = 0LL;
  v59 = 0LL;
  v7 = *(Gre::Base **)(a2 + 8);
  v8 = 1;
  v9 = 0LL;
  memset(&v67, 0, sizeof(v67));
  memset(&v70, 0, sizeof(v70));
  memset(v71, 0, 32);
  if ( !v7 )
  {
    goto LABEL_14;
  }
  if ( !(unsigned int)GreExtGetObjectW(v7, 32LL, (__int64)&v67) || v67.bmBitsPixel != 1 || (v67.bmHeight & 1) != 0 )
  {
    v8 = 0;
    goto LABEL_20;
  }
  v73 = 0;
  if ( CursorApiRouter::GetCursorMaskAndXorBits(*(_QWORD *)(a2 + 8), &v67, &v59, &v73) )
  {
    v11 = *(HBITMAP *)(a2 + 48);
    bmWidth = v67.bmWidth;
    LODWORD(v58) = v67.bmWidth;
    memset(v62, 0, sizeof(v62));
    v64 = 0;
    v12 = (unsigned int)(v67.bmHeight / 2);
    HIDWORD(v58) = v67.bmHeight / 2;
    v13 = *(_OWORD *)&v62[16];
    v14 = &v59[v67.bmWidthBytes * (int)v12];
    v57 = v59;
    *(_OWORD *)(v4 + 80) = *(_OWORD *)v62;
    v61 = v14;
    v15 = v60;
    if ( v11 )
    {
      v15 = v11;
    }
    *(_OWORD *)(v4 + 96) = v13;
    v63 = 0LL;
    v65 = 0;
    v66 = 0;
    v16 = v64;
    *(_OWORD *)(v4 + 112) = *(unsigned __int64 *)&v62[32];
    *(_DWORD *)(v4 + 128) = v16;
    *(_BYTE *)(v4 + 80) = v15 != 0LL;
    v17 = *(_QWORD *)(a2 + 8) == 0LL;
    v60 = v15;
    *(_BYTE *)(v4 + 81) = !v17;
    if ( v15 )
    {
      if ( !(unsigned int)GreExtGetObjectW((Gre::Base *)v15, 32LL, (__int64)&v70) )
      {
        goto LABEL_14;
      }
      v18 = (unsigned int)bmWidth;
      if ( v70.bmWidth < bmWidth || v70.bmHeight != (_DWORD)v12 )
      {
        goto LABEL_14;
      }
    }
    else
    {
      v18 = (unsigned int)bmWidth;
    }
    v20 = v18 * v12;
    v68 = v18;
    if ( v20 > 0xFFFFFFFF
      || (v21 = 4LL * (unsigned int)v20, v21 > 0xFFFFFFFF)
      || (v22 = (unsigned int)(v21 + 32), LODWORD(v59) = v22, (unsigned int)v22 < (unsigned int)v21) )
    {
LABEL_14:
      v8 = 0;
LABEL_15:
      v10 = v57;
      goto LABEL_16;
    }
    v23 = Win32AllocPoolZInit(v22, 1129607282LL);
    v24 = 0;
    v69 = v23;
    v9 = v23;
    if ( !v23 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1156);
      goto LABEL_14;
    }
    *(_QWORD *)v23 = v58;
    *(_DWORD *)(v23 + 8) = *(__int16 *)(a2 + 4);
    *(_DWORD *)(v23 + 12) = *(__int16 *)(a2 + 6);
    *(_DWORD *)(v23 + 24) = v74;
    v25 = v60;
    *(_DWORD *)(v9 + 28) = a4;
    v26 = (int *)(v9 + 32);
    *(_DWORD *)(v9 + 16) = 100;
    if ( v25 )
    {
      *(_BYTE *)(v4 + 83) = 1;
      CursorColorPixels = CursorApiRouter::GetCursorColorPixels((__int64)v25, &v70, v20, (unsigned int *)(v9 + 32));
      v24 = 0;
      if ( !CursorColorPixels )
      {
        goto LABEL_14;
      }
    }
    else
    {
      *(_BYTE *)(v4 + 82) = 1;
    }
    if ( v11 )
    {
      goto LABEL_81;
    }
    v28 = HIDWORD(v58);
    v29 = 0;
    LOBYTE(v73) = 0;
    v30 = (_DWORD *)(v9 + 32);
    v31 = 0;
    if ( SHIDWORD(v58) > 0 )
    {
      do
      {
        if ( v29 )
        {
          v24 = 0;
          goto LABEL_50;
        }
        v32 = (char *)&v57[v24];
        v33 = &v61[v24];
        v34 = 0;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        if ( bmWidth <= 0 )
        {
LABEL_45:
          v29 = v73;
        }
        else
        {
          while ( 1 )
          {
            if ( !v36 )
            {
              v34 = *v32;
              v36 = 8;
              v35 = *v33;
              ++v32;
              ++v33;
            }
            v38 = v60 ? *v30 & 1 : v35 & 0x80;
            if ( v34 < 0 && v38 )
            {
              break;
            }
            v34 *= 2;
            v35 *= 2;
            --v36;
            ++v37;
            ++v30;
            if ( v37 >= bmWidth )
            {
              goto LABEL_45;
            }
          }
          v29 = 1;
          LOBYTE(v73) = 1;
        }
        v24 += v67.bmWidthBytes;
        ++v31;
        v28 = HIDWORD(v58);
      }
      while ( v31 < SHIDWORD(v58) );
      v24 = 0;
      if ( !v29 )
      {
        goto LABEL_51;
      }
LABEL_50:
      *(_DWORD *)(v9 + 20) = 1;
    }
LABEL_51:
    v39 = 0;
    if ( v28 <= 0 )
    {
LABEL_81:
      *(_BYTE *)(v4 + 84) = *(_DWORD *)(v9 + 20) != 0;
      if ( (unsigned int)Feature_59928890__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_OWORD *)(v4 + 88) = *(_OWORD *)v9;
        *(_OWORD *)(v4 + 104) = *(_OWORD *)(v9 + 16);
      }
      v55 = CursorApiRouter::StoreNewCursorShape(
              (CursorApiRouter *)v4,
              (struct _MIT_CURSOR_MANAGEMENT_SHAPEHEADER *)v9,
              (int)v59);
      if ( (unsigned int)Feature_59928890__private_IsEnabledDeviceUsageNoInline() )
      {
        v9 = 0LL;
      }
      else
      {
        *(_OWORD *)(v4 + 88) = *(_OWORD *)v9;
        *(_OWORD *)(v4 + 104) = *(_OWORD *)(v9 + 16);
      }
      HIDWORD(v71[0]) = v55;
      DWORD2(v71[0]) = 1;
      SendShape((__int64)v71);
      *(_QWORD *)(v4 + 120) = *((_QWORD *)&v71[0] + 1);
      if ( !(unsigned int)Feature_59928890__private_IsEnabledDeviceUsageNoInline() )
      {
        v9 = 0LL;
      }
      goto LABEL_15;
    }
    v40 = v60;
    while ( 1 )
    {
      v41 = 0;
      v42 = 0;
      v43 = v67.bmWidthBytes * v39;
      v44 = &v61[v43];
      v45 = (char *)&v57[v43];
      v46 = 0;
      if ( bmWidth > 0 )
      {
        break;
      }
LABEL_79:
      if ( ++v39 >= SHIDWORD(v58) )
      {
        v9 = v69;
        v4 = a1;
        goto LABEL_81;
      }
    }
    if ( v40 )
    {
      v47 = v68;
      do
      {
        v48 = v45;
        v49 = v42;
        if ( !v42 )
        {
          v41 = *v45;
          v42 = 8;
        }
        ++v45;
        v17 = v49 == 0;
        v50 = *v26;
        if ( !v17 )
        {
          v45 = v48;
        }
        v51 = v50 & 1;
        if ( v41 >= 0 )
        {
          if ( v29 )
          {
            v52 = v51 != 0 ? 0xFFFFFF : 0;
          }
          else
          {
            v52 = v50 | 0xFF000000;
          }
        }
        else if ( v29 )
        {
          v52 = v51 != 0 ? -1 : -16777216;
        }
        else
        {
          v52 = 0;
        }
        *v26 = v52;
        v41 *= 2;
        ++v26;
        --v42;
        --v47;
      }
      while ( v47 );
LABEL_78:
      v24 = 0;
      goto LABEL_79;
    }
    while ( 1 )
    {
      if ( !v42 )
      {
        v41 = *v45;
        v42 = 8;
        v46 = *v44;
        ++v45;
        ++v44;
      }
      v53 = v46 & 0x80;
      if ( v41 >= 0 )
      {
        if ( !v29 )
        {
LABEL_76:
          v54 = v53 != 0 ? -1 : -16777216;
          goto LABEL_77;
        }
        v54 = v53 != 0 ? 0xFFFFFF : 0;
      }
      else
      {
        if ( v29 )
        {
          goto LABEL_76;
        }
        v54 = 0;
      }
LABEL_77:
      *v26 = v54;
      v41 *= 2;
      ++v26;
      v46 *= 2;
      --v42;
      if ( ++v24 >= bmWidth )
      {
        goto LABEL_78;
      }
    }
  }
  v10 = v59;
  v8 = 0;
LABEL_16:
  if ( v10 )
  {
    Win32FreePool(v10);
  }
  if ( v9 )
  {
    Win32FreePool((void *)v9);
  }
LABEL_20:
  *(_BYTE *)(v4 + 128) = v8;
  return v8;
}
