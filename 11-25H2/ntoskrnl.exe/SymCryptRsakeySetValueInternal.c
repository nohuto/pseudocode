/*
 * XREFs of SymCryptRsakeySetValueInternal
 * Callers:
 *     SymCryptRsakeySetValue
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDigitsFromBits
 *     SymCryptDivisorCreate
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntSetValue
 *     SymCryptIntToModulus
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptRsaSelftest
 *     SymCryptSizeofDivisorFromDigits
 *     SymCryptSizeofIntFromDigits
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptRsakeySetValueInternal(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 *a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8,
        int a9,
        int a10,
        int a11,
        __int64 a12)
{
  int v12; // r13d
  __int64 v13; // rbx
  unsigned __int8 *v14; // rbp
  unsigned int v15; // edi
  int v17; // r12d
  unsigned int v18; // r14d
  __int64 v19; // r11
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // r8d
  unsigned __int64 v23; // r15
  unsigned int v24; // eax
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // r10
  int v27; // ecx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r9
  unsigned int v30; // eax
  int v31; // eax
  unsigned __int64 v32; // r8
  int v33; // edi
  int v34; // edi
  int v35; // edx
  unsigned int v36; // eax
  unsigned int v37; // r15d
  unsigned __int64 v38; // rbp
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // r8
  __int64 v43; // rdx
  unsigned __int64 v44; // r8
  int v45; // r14d
  int v46; // r14d
  int v47; // eax
  _DWORD *v48; // r15
  __int64 v49; // rax
  __int64 v50; // rax
  unsigned int v51; // ebp
  __int64 v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rdx
  _KSEMAPHORE *v55; // rax
  _DWORD *v56; // r13
  __int64 v57; // rcx
  unsigned int v58; // ebp
  unsigned int v59; // eax
  __int64 v60; // rbx
  unsigned int v61; // eax
  unsigned int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rbx
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rdi
  __int64 v68; // rax
  _DWORD *v69; // rax
  _DWORD *v70; // r13
  __int64 v71; // rdi
  _DWORD *v72; // rax
  unsigned int v73; // [rsp+40h] [rbp-78h]
  unsigned int v74; // [rsp+40h] [rbp-78h]
  int i; // [rsp+40h] [rbp-78h]
  unsigned int v76; // [rsp+44h] [rbp-74h]
  unsigned int v77; // [rsp+48h] [rbp-70h]
  unsigned int v78; // [rsp+4Ch] [rbp-6Ch]
  unsigned int v79; // [rsp+50h] [rbp-68h]
  unsigned int v80; // [rsp+54h] [rbp-64h]
  unsigned int v81; // [rsp+58h] [rbp-60h]
  _KSEMAPHORE *v82; // [rsp+58h] [rbp-60h]
  unsigned __int64 v83; // [rsp+60h] [rbp-58h]
  unsigned __int64 v84; // [rsp+60h] [rbp-58h]
  unsigned __int64 v85; // [rsp+68h] [rbp-50h]
  unsigned __int64 v86; // [rsp+70h] [rbp-48h]
  unsigned __int64 v87; // [rsp+78h] [rbp-40h]

  v12 = a11;
  v13 = a2;
  v14 = a1;
  v78 = 0;
  v73 = 0;
  v77 = 0;
  if ( (a11 & 0xFFFFCCFF) != 0 || (a11 & 0x3000) == 0 || (a11 & 0x300) == 0x200 || !a1 || !a2 || a4 != 1 || !a3 )
  {
    return 32782;
  }
  if ( a9 == 2 )
  {
    if ( !a7 || !a8 || !*a7 || !a7[1] || !*a8 || !a8[1] )
    {
      return 32782;
    }
LABEL_18:
    v17 = *(_DWORD *)(a12 + 20);
    if ( a5 || a9 )
    {
      if ( *(_DWORD *)(a12 + 28) != 2 )
      {
        return 32782;
      }
      v73 = SymCryptSizeofIntFromDigits(v17);
      v77 = SymCryptSizeofIntFromDigits(2 * v17);
      v78 = SymCryptSizeofDivisorFromDigits(v17);
      v79 = 16 * v17;
      v19 = (unsigned int)(v17 << 7);
      v20 = v17 * (16 * v17 < (unsigned int)(32 * v17) ? 32 : 16);
      if ( (int)v19 + 64 > (unsigned int)v20 )
      {
        v20 = (unsigned int)(v19 + 64);
      }
      v21 = (unsigned int)(v17 << 6);
      v22 = v20;
      v23 = v20 + 6 * v21 + v19 + 512;
      v80 = v21 + 64;
      v24 = v21 + 64;
      v86 = v23;
      if ( 16 * v17 > (unsigned int)(v21 + 64) )
      {
        v24 = 16 * v17;
      }
      v25 = v24;
      v26 = v24;
      if ( v23 > v24 )
      {
        v26 = v20 + 6LL * (unsigned int)(v17 << 6) + v19 + 512;
      }
      v27 = v17 << 8;
      v28 = (unsigned int)((v17 << 8) + 64);
      v76 = (v17 << 8) + 64;
      if ( v23 > (unsigned int)v28 )
      {
        v28 = v23;
      }
      v29 = v28 + 2 * (v21 + 64);
      v30 = v27 + 192;
      if ( v79 > v27 + 192 )
      {
        v30 = 16 * v17;
      }
      v83 = v30;
      v81 = v22 + ((v17 + 1) << 9);
      v31 = (v17 << 8) + 64;
      v32 = v26;
      if ( v29 > v26 )
      {
        v32 = v29;
      }
      if ( v23 > v76 )
      {
        v31 = v81;
      }
      if ( v23 > v25 )
      {
        LODWORD(v25) = v81;
      }
      if ( v29 > v26 )
      {
        LODWORD(v25) = v31 + v19 + 128;
      }
      if ( v83 > v32 )
      {
        LODWORD(v25) = v83;
      }
      v18 = v78 + v73 + v77 + v25;
      v12 = a11;
      if ( a5 )
      {
        v33 = SymCryptSizeofIntFromDigits(v17 + 1, v81);
        v34 = SymCryptSizeofIntFromDigits(v17) + v33;
        v35 = v34 + SymCryptSizeofIntFromDigits(1);
        v36 = v80;
        v37 = ((*(_DWORD *)(a12 + 12) >> 9) + (((*(_DWORD *)(a12 + 12) & 0x1FFu) + 511) >> 9)) << 8;
        if ( (unsigned int)v83 > v80 )
        {
          v36 = v83;
        }
        v38 = v36;
        v39 = v36;
        if ( v86 > v36 )
        {
          v39 = v86;
        }
        v40 = v39;
        v84 = v39;
        if ( (unsigned int)(4480 * v17 + 64) > v39 )
        {
          v40 = (unsigned int)(4480 * v17 + 64);
        }
        v87 = v40;
        v41 = v40;
        if ( v76 > v40 )
        {
          v41 = v76;
        }
        v85 = v41;
        v42 = v41;
        if ( v79 + 16 > v41 )
        {
          v42 = v79 + 16;
        }
        v43 = v37 + v35;
        v44 = v43 + v42;
        if ( v18 <= v44 )
        {
          v45 = SymCryptSizeofIntFromDigits(v17 + 1, v43, v44, v76);
          v46 = SymCryptSizeofIntFromDigits(v17) + v45;
          v47 = SymCryptSizeofIntFromDigits(1);
          if ( v86 > v38 )
          {
            LODWORD(v38) = v81;
          }
          if ( (unsigned int)(4480 * v17 + 64) > v84 )
          {
            LODWORD(v38) = 4480 * v17 + 64;
          }
          if ( v76 > v87 )
          {
            LODWORD(v38) = (v17 << 8) + 64;
          }
          if ( v79 + 16 > v85 )
          {
            LODWORD(v38) = v79 + 16;
          }
          v18 = v37 + v38 + v47 + v46;
        }
        v14 = a1;
      }
      v13 = a2;
    }
    else
    {
      v18 = (v17 << 8) + 192;
      if ( 16 * v17 > v18 )
      {
        v18 = 16 * v17;
      }
    }
    v48 = (_DWORD *)SymCryptCallbackAlloc(v18);
    if ( !v48 )
    {
      return 32783;
    }
    v49 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
    v15 = SymCryptIntSetValue(v14, v13, a10, v49);
    if ( v15 )
    {
LABEL_99:
      SymCryptWipe((__int64)v48, v18);
      SymCryptCallbackFree((__int64)v48);
      return v15;
    }
    v50 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
    v51 = SymCryptIntBitsizeOfValue(v50);
    *(_DWORD *)(a12 + 16) = v51;
    if ( v51 > *(_DWORD *)(a12 + 12) )
    {
LABEL_71:
      v15 = 32782;
      goto LABEL_99;
    }
    if ( v51 < 0x100 )
    {
LABEL_73:
      v15 = 32769;
      goto LABEL_99;
    }
    v52 = *(_QWORD *)(a12 + 120);
    v53 = SymCryptIntFromModulus(v52);
    SymCryptIntToModulus(v53, v52, v51, 1, (__int64)v48, v18);
    v54 = 0LL;
    *(_DWORD *)(a12 + 24) = 1;
    do
    {
      *(_QWORD *)(a12 + 8 * v54 + 56) = *(_QWORD *)(a3 + 8 * v54);
      v54 = (unsigned int)(v54 + 1);
    }
    while ( (unsigned int)v54 < *(_DWORD *)(a12 + 24) );
    if ( a5 )
    {
      v15 = SymCryptRsakeyCalculatePrimesFromPrivateExponent(a12, a5, a6, a10, v48, v18);
      if ( v15 )
      {
        goto LABEL_99;
      }
      v82 = (_KSEMAPHORE *)SymCryptIntCreate(v48, v73, v17);
      v58 = v18 - v73;
      v56 = (_DWORD *)((char *)v48 + v73);
    }
    else
    {
      if ( !a9 )
      {
        goto LABEL_95;
      }
      v55 = (_KSEMAPHORE *)SymCryptIntCreate(v48, v73, v17);
      *(_DWORD *)(a12 + 48) = 0;
      v56 = (_DWORD *)((char *)v48 + v73);
      v82 = v55;
      v57 = (__int64)v55;
      v58 = v18 - v73;
      v59 = 0;
      v74 = 0;
      if ( *(_DWORD *)(a12 + 28) )
      {
        while ( 1 )
        {
          v60 = v59;
          v15 = SymCryptIntSetValue((unsigned __int8 *)a7[v59], a8[v59], a10, v57);
          if ( v15 )
          {
            goto LABEL_99;
          }
          v61 = SymCryptIntBitsizeOfValue((__int64)v82);
          *(_DWORD *)(a12 + 4 * v60 + 32) = v61;
          v62 = SymCryptDigitsFromBits(v61);
          *(_DWORD *)(a12 + 4 * v60 + 40) = v62;
          if ( *(_DWORD *)(a12 + 48) > v62 )
          {
            v62 = *(_DWORD *)(a12 + 48);
          }
          *(_DWORD *)(a12 + 48) = v62;
          if ( *(_DWORD *)(a12 + 4 * v60 + 32) < 0x80u )
          {
            goto LABEL_73;
          }
          v59 = v74 + 1;
          v74 = v59;
          if ( v59 >= *(_DWORD *)(a12 + 28) )
          {
            break;
          }
          v57 = (__int64)v82;
        }
      }
      SymCryptRsakeyCreateAllObjects((_DWORD *)a12);
      v63 = 0LL;
      for ( i = 0; (unsigned int)v63 < *(_DWORD *)(a12 + 28); i = v63 )
      {
        v64 = (unsigned int)v63;
        v65 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 8 * v63 + 128));
        v15 = SymCryptIntSetValue((unsigned __int8 *)a7[v64], a8[v64], a10, v65);
        if ( v15 )
        {
          goto LABEL_99;
        }
        v66 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 8 * v64 + 128));
        if ( (SymCryptIntGetValueLsbits32(v66) & 1) == 0 )
        {
          goto LABEL_71;
        }
        v67 = *(_QWORD *)(a12 + 8 * v64 + 128);
        v68 = SymCryptIntFromModulus(v67);
        SymCryptIntToModulus(v68, v67, *(unsigned int *)(a12 + 16), 10, (__int64)v56, v58);
        v63 = (unsigned int)(i + 1);
      }
    }
    v69 = SymCryptIntCreate(v56, v77, 2 * v17);
    v70 = (_DWORD *)((char *)v56 + v77);
    v71 = (__int64)v69;
    v72 = SymCryptDivisorCreate(v70, v78, v17);
    v15 = SymCryptRsakeyCalculatePrivateFields(
            a12,
            v72,
            v82,
            v71,
            (_DWORD *)((char *)v70 + v78),
            v58 - v77 - v78,
            a11 & 0x200);
    if ( v15 )
    {
      goto LABEL_99;
    }
    v12 = a11;
    *(_BYTE *)(a12 + 8) = 1;
LABEL_95:
    *(_DWORD *)a12 = v12;
    if ( (v12 & 0x100) == 0 )
    {
      if ( (g_SymCryptFipsSelftestsPerformed & 8) == 0 )
      {
        SymCryptRsaSelftest();
        _InterlockedOr(&g_SymCryptFipsSelftestsPerformed, 8u);
      }
      *(_DWORD *)a12 |= 1u;
    }
    goto LABEL_99;
  }
  if ( !a9 )
  {
    goto LABEL_18;
  }
  return 32782;
}
