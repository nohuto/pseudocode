/*
 * XREFs of USBPORT_InternalOpenInterface @ 0x18000F38C
 * Callers:
 *     USBPORT_SelectInterface @ 0x18000F040 (USBPORT_SelectInterface.c)
 *     USBPORT_SelectConfiguration @ 0x180041E10 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x18000FC80 (USBPORT_InternalParseConfigurationDescriptor.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_SetMiniDumpData @ 0x180024860 (USBPORT_SetMiniDumpData.c)
 */

__int64 __fastcall USBPORT_InternalOpenInterface(
        __int64 a1,
        ULONG_PTR a2,
        _QWORD *a3,
        ULONG_PTR a4,
        __int64 a5,
        ULONG_PTR *a6,
        char a7)
{
  __int64 v7; // rdi
  _QWORD *v8; // r13
  char *v10; // rbx
  ULONG_PTR *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int16 v15; // r15
  __int16 v16; // r12
  __int64 v17; // rax
  unsigned __int8 *v18; // rsi
  unsigned int v19; // r11d
  __int64 v20; // r15
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 Pool2; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  char v29; // al
  __int64 v30; // r8
  unsigned __int8 *v31; // r8
  __int64 v32; // r13
  _DWORD *v33; // r9
  __int64 v34; // r10
  __int64 v35; // r12
  __int64 v36; // rax
  unsigned __int16 *v37; // rdx
  unsigned __int8 *v38; // rsi
  __int64 v39; // r11
  __int64 v40; // rcx
  unsigned __int16 v41; // ax
  unsigned __int8 v42; // al
  ULONG_PTR v43; // r12
  unsigned int i; // r9d
  int v45; // ecx
  __int64 v46; // r10
  __int64 v47; // r8
  char *v48; // rdx
  __int64 v49; // r9
  __int64 v50; // rcx
  unsigned int j; // r12d
  __int64 v52; // r15
  ULONG_PTR v53; // rcx
  __int64 v54; // rdx
  int v55; // eax
  int v56; // eax
  int v57; // eax
  unsigned __int16 v58; // ax
  unsigned __int16 v59; // ax
  int v60; // ecx
  int v61; // eax
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rcx
  ULONG_PTR v65; // rdi
  __int64 v66; // rsi
  __int16 v68; // [rsp+40h] [rbp-38h]
  int v69; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v70; // [rsp+48h] [rbp-30h]
  _WORD v71[4]; // [rsp+50h] [rbp-28h] BYREF
  char *v72; // [rsp+58h] [rbp-20h]
  unsigned __int8 *v73; // [rsp+60h] [rbp-18h]
  char v77; // [rsp+D8h] [rbp+60h]

  v7 = a5;
  v8 = a3;
  v69 = 0;
  a7 = 0;
  v10 = 0LL;
  v72 = 0LL;
  v77 = 0;
  USBPORT_AssertSig(a4);
  v12 = a6;
  if ( *a6 )
  {
    USBPORT_AssertSig(*a6);
    v12 = a6;
  }
  v13 = v8[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1179218031;
    *(_QWORD *)(v14 + 8) = *(unsigned __int8 *)(a5 + 2);
    *(_QWORD *)(v14 + 16) = *(unsigned __int8 *)(a5 + 3);
    *(_QWORD *)(v14 + 24) = *v12;
  }
  v15 = *(unsigned __int8 *)(a5 + 3);
  v16 = *(unsigned __int8 *)(a5 + 2);
  LOBYTE(v12) = *(_BYTE *)(a5 + 3);
  LOBYTE(v13) = *(_BYTE *)(a5 + 2);
  v17 = USBPORT_InternalParseConfigurationDescriptor(*(_QWORD *)(a4 + 8), v13, v12, &a7);
  v73 = (unsigned __int8 *)v17;
  v18 = (unsigned __int8 *)v17;
  if ( !v17 )
  {
    USBPORT_SetMiniDumpData(v8);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v19 = *(unsigned __int8 *)(v17 + 4);
  v70 = v19;
  v68 = 24 * (v19 + 1);
  if ( a7 )
  {
    v71[1] = v15;
    v20 = 0LL;
    v71[0] = 2817;
    v71[2] = v16;
    v71[3] = 0;
    v21 = USBPORT_SendCommand(a2, (__int64)v8, (unsigned __int8 *)v71, 0LL, 0, 0LL, &v69);
    v22 = v8[8];
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 1179215219;
      *(_QWORD *)(v23 + 8) = v21;
      *(_QWORD *)(v23 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v23 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    if ( v69 < 0 )
      goto LABEL_77;
    v19 = v70;
  }
  else
  {
    v20 = 0LL;
  }
  v10 = (char *)*a6;
  v72 = v10;
  if ( !v10 )
  {
    v10 = 0LL;
    v72 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 48 * v19 + 40, 1885500277LL);
    if ( Pool2 )
    {
      v19 = v70;
      v10 = (char *)Pool2;
      v72 = (char *)Pool2;
      if ( v70 )
      {
        v25 = Pool2 + 40;
        v26 = v70;
        do
        {
          *(_QWORD *)(v25 + 24) = 0LL;
          *(_DWORD *)v25 = 1215326544;
          *(_DWORD *)(v25 + 12) = 1;
          v25 += 48LL;
          --v26;
        }
        while ( v26 );
      }
      v77 = 1;
      goto LABEL_19;
    }
    v69 = -1073737728;
LABEL_77:
    v43 = a2;
    goto LABEL_78;
  }
LABEL_19:
  v27 = v8[8];
  if ( *(_QWORD *)(v27 + 40) )
  {
    v28 = *(_QWORD *)(v27 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
    *(_DWORD *)v28 = 1179215977;
    *(_QWORD *)(v28 + 8) = v10;
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = 0LL;
  }
  v29 = a7;
  *(_DWORD *)v10 = 1215850057;
  v10[24] = v29;
  *(_DWORD *)(a5 + 16) = v18[4];
  *(_BYTE *)(a5 + 4) = v18[5];
  *(_BYTE *)(a5 + 5) = v18[6];
  *(_BYTE *)(a5 + 6) = v18[7];
  *(_BYTE *)(a5 + 7) = 0;
  v30 = *v18;
  v69 = 0;
  v31 = &v18[v30];
  *(_QWORD *)(v10 + 28) = *(_QWORD *)v18;
  v10[36] = v18[8];
  if ( v19 )
  {
    v32 = v19;
    v33 = (_DWORD *)(a5 + 44);
    v34 = 0LL;
    v35 = 0LL;
    do
    {
      while ( v31[1] != 5 )
      {
        v36 = *v31;
        if ( !(_BYTE)v36 )
          break;
        v31 += v36;
      }
      *(_DWORD *)&v10[v34 + 52] = 1;
      v37 = (unsigned __int16 *)(v31 + 4);
      *(_QWORD *)&v10[v34 + 64] = 0LL;
      v38 = v31;
      *(_DWORD *)&v10[v34 + 56] = *v33;
      if ( (*v33 & 1) != 0 )
        *v37 = *((_WORD *)v33 - 10);
      *(_DWORD *)&v10[v34 + 44] = *(_DWORD *)v31;
      *(_WORD *)&v10[v34 + 48] = *((_WORD *)v31 + 2);
      v10[v34 + 50] = v31[6];
      v39 = a3[8];
      v31 += *v31;
      if ( *(_QWORD *)(v39 + 40) )
      {
        v40 = *(_QWORD *)(v39 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
        *(_DWORD *)v40 = 1179218025;
        *(_QWORD *)(v40 + 8) = v10;
        *(_QWORD *)(v40 + 16) = v20;
        *(_QWORD *)(v40 + 24) = &v10[v35 + 40];
      }
      *((_BYTE *)v33 - 18) = v38[2];
      *(v33 - 4) = PipeTypes[v38[3] & 3];
      v41 = *v37;
      if ( *(_WORD *)(a2 + 134) < 0x250u )
        v41 = (v41 & 0x7FF) * (((v41 >> 11) & 3) + 1);
      *((_WORD *)v33 - 10) = v41;
      ++v20;
      v42 = v38[6];
      v35 += 48LL;
      *(_QWORD *)(v33 - 3) = -1LL;
      v34 += 48LL;
      *((_BYTE *)v33 - 17) = v42;
      v33 += 6;
      --v32;
    }
    while ( v32 );
    v7 = a5;
    v8 = a3;
    v18 = v73;
  }
  v43 = a2;
  if ( !v69 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= v18[4] )
        goto LABEL_46;
      v45 = *(_DWORD *)(a2 + 128);
      v46 = i;
      v47 = 48LL * i;
      if ( !v45 )
        break;
      if ( v45 != 1 )
        continue;
      v48 = &v10[v47 + 47];
      switch ( *v48 & 3 )
      {
        case 0:
          goto LABEL_60;
        case 1:
          v58 = 1023;
          goto LABEL_58;
        case 2:
LABEL_60:
          if ( !*(_WORD *)&v10[v47 + 48] )
            goto LABEL_44;
          break;
        case 3:
          break;
        default:
          goto LABEL_44;
      }
      v58 = 64;
LABEL_58:
      if ( *(_WORD *)&v10[v47 + 48] > v58 )
        goto LABEL_44;
LABEL_66:
      ;
    }
    v48 = &v10[v47 + 47];
    if ( (*v48 & 3) == 0 || (*v48 & 3) == 3 )
    {
      v59 = *(_WORD *)&v10[v47 + 48];
      if ( v59 <= 8u )
      {
        if ( v59 )
          goto LABEL_66;
      }
    }
LABEL_44:
    v49 = v8[8];
    v69 = -2147482880;
    if ( *(_QWORD *)(v49 + 40) )
    {
      v50 = *(_QWORD *)(v49 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
      *(_DWORD *)v50 = 1179219561;
      *(_QWORD *)(v50 + 8) = v46;
      *(_QWORD *)(v50 + 16) = (unsigned __int8)*v48;
      *(_QWORD *)(v50 + 24) = *(unsigned __int16 *)&v10[v47 + 48];
      if ( !v69 )
      {
LABEL_46:
        for ( j = 0; ; ++j )
        {
          if ( j >= v18[4] )
            goto LABEL_77;
          v52 = 48LL * j;
          if ( (int)USBPORT_OpenEndpoint(a2, (__int64)a3, (__int64)&v10[v52 + 40], &v69, 0) < 0 )
          {
            USBPORT_SetUSBDError(a1, v69);
            goto LABEL_77;
          }
          *(_QWORD *)(v7 + 24LL * j + 32) = &v10[v52 + 40];
          v53 = *(_QWORD *)&v10[v52 + 64];
          if ( v53 != 235802126 )
          {
            v54 = USBPORT_EndpointFromHandle(v53);
            v55 = *(_DWORD *)(v54 + 444);
            if ( v55 )
            {
              v56 = v55 - 1;
              if ( v56 )
              {
                v57 = v56 - 1;
                if ( v57 )
                {
                  if ( v57 != 1 )
                    goto LABEL_75;
                  if ( *(_DWORD *)(v54 + 432) == 2 )
                  {
                    if ( *(_BYTE *)(v7 + 24LL * j + 27) > 6u )
                      *(_BYTE *)(v7 + 24LL * j + 27) = 6;
                  }
                  else
                  {
                    *(_BYTE *)(v7 + 24LL * j + 27) = *(_BYTE *)(v54 + 430);
                  }
                }
                v60 = 0x400000;
              }
              else
              {
                v60 = 0x10000;
              }
              *(_DWORD *)(v7 + 24LL * j + 40) = v60;
              *(_DWORD *)(v54 + 320) = v60;
            }
            else
            {
              v61 = *(unsigned __int16 *)(v54 + 428);
              if ( *(_DWORD *)(v54 + 432) == 2 )
                v62 = v61 << 10;
              else
                v62 = v61 << 8;
              *(_DWORD *)(v7 + 24LL * j + 40) = v62;
              *(_DWORD *)(v54 + 320) = v62;
            }
          }
LABEL_75:
          v18 = v73;
        }
      }
    }
  }
LABEL_78:
  v63 = a3[8];
  if ( *(_QWORD *)(v63 + 40) )
  {
    v64 = *(_QWORD *)(v63 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32));
    *(_DWORD *)v64 = 1682327919;
    *(_QWORD *)(v64 + 8) = *(unsigned __int8 *)(v7 + 2);
    *(_QWORD *)(v64 + 16) = *(unsigned __int8 *)(v7 + 3);
    *(_QWORD *)(v64 + 24) = v69;
  }
  if ( v69 < 0 )
  {
    if ( v10 )
    {
      if ( v70 )
      {
        v65 = (ULONG_PTR)(v10 + 40);
        v66 = v70;
        do
        {
          USBPORT_ClosePipe(v43, a3, v65);
          v65 += 48LL;
          --v66;
        }
        while ( v66 );
        v10 = v72;
      }
      if ( v77 )
        ExFreePoolWithTag(v10, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v7 + 8) = v10;
    *a6 = (ULONG_PTR)v10;
    *(_WORD *)v7 = v68;
  }
  return (unsigned int)v69;
}
