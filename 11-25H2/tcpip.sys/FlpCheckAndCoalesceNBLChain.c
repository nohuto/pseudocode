/*
 * XREFs of FlpCheckAndCoalesceNBLChain
 * Callers:
 *     FlReceiveNetBufferListChain
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     RscLibExFlushScu
 *     RscLibExIsNBLFitForCoalescing
 */

__int64 __fastcall FlpCheckAndCoalesceNBLChain(__int64 a1, __int64 *a2, _DWORD *a3, char a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r14
  _DWORD *v6; // r12
  __int64 *v7; // r15
  int v9; // esi
  __int64 v11; // rax
  int v12; // edx
  __int16 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // ecx
  __int16 v17; // r9
  char v18; // r13
  unsigned int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // ecx
  __int16 v24; // ax
  __int64 v25; // r13
  int v26; // r15d
  __int64 v27; // r9
  char *i; // r12
  int v29; // eax
  __int64 v30; // r11
  __int64 *v31; // rdi
  _DWORD *v32; // r8
  unsigned __int8 v33; // al
  unsigned __int64 v34; // rcx
  char v35; // dl
  unsigned __int16 v36; // r9
  unsigned int v37; // ecx
  unsigned __int64 v38; // r10
  __int64 v39; // r13
  __int64 v40; // r15
  int v41; // r8d
  unsigned int v42; // edx
  bool v43; // zf
  __int64 *v44; // rax
  __int64 *v45; // rdi
  int v46; // r15d
  __int64 **v47; // rax
  int v48; // edi
  __int64 *v49; // rbx
  __int64 **v50; // rax
  __int64 result; // rax
  unsigned __int16 v52; // r12
  __int64 v53; // rax
  __int64 **v54; // rax
  __int128 v55; // xmm0
  __int64 v56; // xmm1_8
  unsigned int v57; // edx
  int v58; // ecx
  unsigned __int32 v59; // ecx
  int v60; // r15d
  __int64 *v61; // rdi
  __int64 **v62; // rax
  unsigned int v63; // ecx
  int v64; // eax
  int v65; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v66; // [rsp+44h] [rbp-BCh] BYREF
  char v67; // [rsp+45h] [rbp-BBh]
  __int64 v68; // [rsp+48h] [rbp-B8h] BYREF
  int v69; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v70; // [rsp+54h] [rbp-ACh]
  __int16 v71; // [rsp+56h] [rbp-AAh]
  unsigned int v72; // [rsp+58h] [rbp-A8h]
  int v73; // [rsp+5Ch] [rbp-A4h]
  __int64 v74; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v75; // [rsp+68h] [rbp-98h]
  __int64 v76; // [rsp+70h] [rbp-90h]
  __int64 v77; // [rsp+78h] [rbp-88h]
  __int64 *v78; // [rsp+80h] [rbp-80h]
  _DWORD *v79; // [rsp+88h] [rbp-78h]
  __int128 v80; // [rsp+90h] [rbp-70h] BYREF
  __int128 v81; // [rsp+A0h] [rbp-60h]
  __int128 v82; // [rsp+B0h] [rbp-50h]
  __int64 v83; // [rsp+C0h] [rbp-40h]
  __int64 v84[48]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = *a2;
  v5 = &v74;
  v79 = a3;
  v6 = a3;
  v78 = a2;
  v7 = a2;
  v74 = 0LL;
  v9 = 0;
  memset(v84, 0, 0x178uLL);
  v11 = *(_QWORD *)(a1 + 32);
  v12 = 14;
  v13 = __ROR2__(Fl6tTeredoPortReadWrite, 8);
  v71 = v13;
  v14 = *(_WORD *)(v11 + 92) & 1;
  memset(&v84[1], 0, 32);
  v15 = 9 * v14;
  v84[8] = 0LL;
  v16 = *(_DWORD *)(a1 + 312);
  v17 = AddressFamilyInformation[v15];
  if ( v16 )
  {
    v12 = 0;
  }
  v70 = AddressFamilyInformation[v15];
  v18 = a4 | 2;
  v73 = v16;
  v69 = v12;
  v67 = v18;
  v84[0] = (__int64)&TcpipGlobalTriageBlock;
  v84[15] = 0LL;
  v84[22] = 0LL;
  v84[29] = 0LL;
  v84[36] = 0LL;
  v84[43] = 0LL;
  if ( v4 )
  {
    v19 = (unsigned __int8)v12;
    v72 = (unsigned __int8)v12;
    while ( 1 )
    {
      v77 = *(_QWORD *)v4;
      if ( v16 )
      {
        v24 = *(_WORD *)(v4 + 200);
        if ( v19 )
        {
          goto LABEL_44;
        }
      }
      else
      {
        v20 = *(_QWORD *)(v4 + 8);
        v21 = *(_QWORD *)(v20 + 8);
        if ( v21 == *(_QWORD *)(v20 + 32) && !*(_QWORD *)v21 && (*(_BYTE *)(v21 + 10) & 4) != 0 )
        {
          v22 = *(_QWORD *)(v21 + 24) + *(unsigned int *)(v20 + 40);
          v23 = *(_DWORD *)(v20 + 24);
        }
        else
        {
          v22 = 0LL;
          v23 = 0;
        }
        if ( v23 < v19 )
        {
LABEL_44:
          v45 = &v84[2];
          v46 = 0;
          do
          {
            if ( !*(_DWORD *)v45 )
            {
              break;
            }
            *(_DWORD *)v45 = 0;
            LOWORD(v65) = 0;
            LODWORD(v68) = 0;
            v47 = RscLibExFlushScu((unsigned __int8 *)&v84[7 * v46 + 5], v84[0], &v65, &v68);
            ++v9;
            LOWORD(v84[1]) += v65;
            ++v46;
            v45 = (__int64 *)((char *)v45 + 4);
            HIDWORD(v84[1]) += v68;
            ++WORD1(v84[1]);
            *v5 = (__int64)v47;
            v5 = (__int64 *)v47;
          }
          while ( v46 < 6 );
          *v5 = v4;
          *(_QWORD *)v4 = 0LL;
LABEL_48:
          ++v9;
          v5 = (__int64 *)v4;
          goto LABEL_49;
        }
        v24 = *(_WORD *)(v22 + 12);
        LOBYTE(v12) = v69;
      }
      if ( v24 != v17 || (*(_DWORD *)(v4 + 176) & 0xFFF0) != 0 || (*(_DWORD *)(v4 + 304) & 0xFFFFFF) != 0 )
      {
        goto LABEL_44;
      }
      v83 = 0LL;
      v66 = 0;
      v65 = 0;
      *(_QWORD *)v4 = 0LL;
      v80 = 0LL;
      v81 = 0LL;
      v82 = 0LL;
      if ( !RscLibExIsNBLFitForCoalescing(v4, v12, v18, v13, (__int64)&v80, &v66, &v65) )
      {
        if ( !v66 )
        {
          v60 = 0;
          v61 = &v84[2];
          do
          {
            if ( !*(_DWORD *)v61 )
            {
              break;
            }
            *(_DWORD *)v61 = 0;
            LOWORD(v65) = 0;
            LODWORD(v68) = 0;
            v62 = RscLibExFlushScu((unsigned __int8 *)&v84[7 * v60 + 5], v84[0], &v65, &v68);
            ++v9;
            LOWORD(v84[1]) += v65;
            ++v60;
            v61 = (__int64 *)((char *)v61 + 4);
            HIDWORD(v84[1]) += v68;
            ++WORD1(v84[1]);
            *v5 = (__int64)v62;
            v5 = (__int64 *)v62;
          }
          while ( v60 < 6 );
        }
        *v5 = v4;
        goto LABEL_48;
      }
      v25 = *((_QWORD *)&v81 + 1);
      v26 = 0;
      v27 = 0LL;
      v68 = 0LL;
      for ( i = (char *)&v84[5] + 5; ; i += 56 )
      {
        if ( v26 >= 6 )
        {
          if ( v26 == 6 )
          {
            v26 = 5;
            --v27;
          }
LABEL_56:
          v39 = v83;
          v52 = v82;
          v53 = v26;
          v40 = *((_QWORD *)&v82 + 1);
          v31 = &v84[7 * v53 + 5];
          *((_DWORD *)&v84[2] + v27) = v65;
LABEL_59:
          LOWORD(v65) = 0;
          LODWORD(v68) = 0;
          v54 = RscLibExFlushScu((unsigned __int8 *)v31, v84[0], &v65, &v68);
          if ( v54 )
          {
            LOWORD(v84[1]) += v65;
            HIDWORD(v84[1]) += v68;
            ++WORD1(v84[1]);
            *v5 = (__int64)v54;
            ++v9;
            v5 = (__int64 *)v54;
          }
          if ( v31[3] )
          {
            __int2c();
          }
          v55 = v80;
          v31[3] = v4;
          v56 = v81;
          *(_OWORD *)v31 = v55;
          *(_QWORD *)v4 = 0LL;
          v31[2] = v56;
          v43 = *((_BYTE *)v31 + 5) == 6;
          v31[4] = v4;
          *((_BYTE *)v31 + 42) = 1;
          *((_WORD *)v31 + 20) = v52;
          if ( v43 )
          {
            v57 = *(_DWORD *)(v40 + 4);
            v58 = v52 - BYTE2(v80);
            *((_DWORD *)v31 + 13) = *(_DWORD *)(v40 + 8);
            *((_BYTE *)v31 + 43) = (*(_BYTE *)(v40 + 13) & 8) != 0;
            *((_WORD *)v31 + 22) = *(_WORD *)(v40 + 14);
            *((_WORD *)v31 + 23) = WORD1(v82);
            *((_DWORD *)v31 + 12) = v58 + _byteswap_ulong(v57);
            if ( v39 )
            {
              v59 = _byteswap_ulong(*(_DWORD *)(v39 + 2));
              *(_DWORD *)(v4 + 68) = v59;
              *(_DWORD *)(v4 + 72) = _byteswap_ulong(*(_DWORD *)(v39 + 6));
              *(_DWORD *)(v4 + 64) = v59;
            }
          }
          v18 = v67;
          goto LABEL_49;
        }
        v29 = *((_DWORD *)&v84[2] + v27);
        if ( v29 != v65 )
        {
          if ( !v29 )
          {
            goto LABEL_56;
          }
          goto LABEL_73;
        }
        v30 = *(_QWORD *)(i + 19);
        v31 = (__int64 *)(i - 5);
        v76 = v30;
        v32 = (_DWORD *)((unsigned __int8)*(i - 5)
                       + *(unsigned int *)(*(_QWORD *)(v30 + 8) + 40LL)
                       + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL));
        v33 = *(i - 4);
        v75 = v32;
        v66 = v33;
        if ( v33 == 20 )
        {
          break;
        }
        if ( !memcmp(v32 + 2, (const void *)(v25 + 8), 0x24uLL) )
        {
          v35 = BYTE5(v80);
          if ( BYTE5(v80) == *i )
          {
            v36 = v82;
            v63 = (unsigned __int16)v82 + *(unsigned __int16 *)(i + 35);
            LOWORD(v65) = v82;
            if ( v63 <= 0xFFFF )
            {
              v32 = v75;
              if ( *v75 == *(_DWORD *)v25 )
              {
                v30 = v76;
                goto LABEL_27;
              }
            }
LABEL_57:
            v39 = v83;
            v40 = *((_QWORD *)&v82 + 1);
            goto LABEL_58;
          }
        }
        v27 = v68;
LABEL_73:
        ++v27;
        ++v26;
        v68 = v27;
      }
      v34 = *(_QWORD *)(v32 + 3) - *(_QWORD *)(v25 + 12);
      if ( !v34 )
      {
        v34 = (unsigned int)v32[5] - (unsigned __int64)*(unsigned int *)(v25 + 20);
      }
      if ( v34 )
      {
        goto LABEL_73;
      }
      v35 = BYTE5(v80);
      if ( BYTE5(v80) != *i )
      {
        goto LABEL_73;
      }
      v36 = v82;
      v37 = (unsigned __int16)v82 + *(unsigned __int16 *)(i + 35);
      LOWORD(v65) = v82;
      if ( v37 > 0xFFEB || *((_BYTE *)v32 + 1) != *(_BYTE *)(v25 + 1) || *((_WORD *)v32 + 3) != *(_WORD *)(v25 + 6) )
      {
        goto LABEL_57;
      }
LABEL_27:
      if ( i[37] == -1 )
      {
        goto LABEL_57;
      }
      v38 = HIDWORD(*v31);
      if ( v80 != __PAIR128__(*(_QWORD *)(i + 3), *v31) || (_QWORD)v81 != *(_QWORD *)(i + 11) )
      {
        goto LABEL_57;
      }
      v39 = v83;
      v40 = *((_QWORD *)&v82 + 1);
      if ( v35 == 6 )
      {
        if ( ((*(_BYTE *)(*((_QWORD *)&v82 + 1) + 13LL) ^ *((_BYTE *)v32 + v66 + 13)) & 0xC0) != 0
          || _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v82 + 1) + 4LL)) != *(_DWORD *)(i + 43)
          || v83 && (int)(_byteswap_ulong(*(_DWORD *)(v83 + 2)) - *(_DWORD *)(v30 + 68)) < 0 )
        {
LABEL_58:
          v52 = v65;
          goto LABEL_59;
        }
        v35 = BYTE5(v80);
      }
      if ( !v30 )
      {
        __int2c();
      }
      v41 = BYTE2(v80);
      if ( v35 == 6 )
      {
        v42 = *(_DWORD *)(*((_QWORD *)&v82 + 1) + 4LL);
        *((_DWORD *)v31 + 13) = *(_DWORD *)(*((_QWORD *)&v82 + 1) + 8LL);
        v43 = (*(_BYTE *)(v40 + 13) & 8) == 0;
        *((_DWORD *)v31 + 12) = v36 - v41 + _byteswap_ulong(v42);
        if ( !v43 )
        {
          *((_BYTE *)v31 + 43) = 1;
        }
        *((_WORD *)v31 + 22) = *(_WORD *)(v40 + 14);
        if ( !(_BYTE)v38 )
        {
          if ( (v31[5] & 1) != 0 )
          {
            v64 = (unsigned __int16)__ROR2__(WORD1(v82), 8);
          }
          else
          {
            v64 = WORD1(v82);
          }
          *((_WORD *)v31 + 23) += v64
                                + ((v64 + (unsigned int)*((unsigned __int16 *)v31 + 23)) >> 16)
                                + (((unsigned __int16)(v64 + *((_WORD *)v31 + 23))
                                  + ((v64 + (unsigned int)*((unsigned __int16 *)v31 + 23)) >> 16)) >> 16);
        }
        if ( v39 )
        {
          *(_DWORD *)(v30 + 68) = _byteswap_ulong(*(_DWORD *)(v39 + 2));
          *(_DWORD *)(v30 + 72) = _byteswap_ulong(*(_DWORD *)(v39 + 6));
        }
      }
      ++*((_BYTE *)v31 + 42);
      v18 = v67;
      *((_WORD *)v31 + 20) += v36 - v41;
      *(_QWORD *)v4 = 0LL;
      v44 = (__int64 *)v31[4];
      v31[4] = v4;
      *v44 = v4;
LABEL_49:
      v19 = v72;
      v4 = v77;
      v16 = v73;
      v17 = v70;
      LOBYTE(v12) = v69;
      v13 = v71;
      if ( !v77 )
      {
        v7 = v78;
        v6 = v79;
        break;
      }
    }
  }
  v48 = 0;
  v49 = &v84[2];
  do
  {
    if ( !*(_DWORD *)v49 )
    {
      break;
    }
    *(_DWORD *)v49 = 0;
    LOWORD(v65) = 0;
    v69 = 0;
    v50 = RscLibExFlushScu((unsigned __int8 *)&v84[7 * v48 + 5], v84[0], &v65, &v69);
    ++v9;
    LOWORD(v84[1]) += v65;
    ++v48;
    v49 = (__int64 *)((char *)v49 + 4);
    HIDWORD(v84[1]) += v69;
    ++WORD1(v84[1]);
    *v5 = (__int64)v50;
    v5 = (__int64 *)v50;
  }
  while ( v48 < 6 );
  result = v74;
  *v7 = v74;
  *v6 = v9;
  return result;
}
