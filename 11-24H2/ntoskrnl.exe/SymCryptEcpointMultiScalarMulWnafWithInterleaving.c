/*
 * XREFs of SymCryptEcpointMultiScalarMulWnafWithInterleaving
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptEcpointAdd
 *     SymCryptEcpointCopy
 *     SymCryptEcpointCreate
 *     SymCryptEcpointDouble
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointNegate
 *     SymCryptEcpointSetZero
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntIsEqualUint32
 *     SymCryptPrecomputation
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptWidthNafRecoding
 */

__int64 __fastcall SymCryptEcpointMultiScalarMulWnafWithInterleaving(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        int a5,
        _BYTE *a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v9; // ebp
  __int64 *v10; // r12
  __int64 v11; // r15
  unsigned int v14; // edi
  __int64 v15; // r14
  unsigned int v16; // ebx
  unsigned int v17; // ebp
  __int64 *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r13
  _BYTE *v24; // rbp
  __int64 v25; // rax
  _DWORD *v26; // r13
  _DWORD *v27; // rax
  _DWORD *v28; // r13
  __int64 v29; // rax
  char *v30; // r13
  unsigned __int64 v31; // r14
  __int64 v32; // rcx
  __int64 v33; // r15
  int IsZero; // ebx
  int v35; // eax
  int v36; // ebx
  __int64 *v37; // rbx
  int i; // r12d
  unsigned int v39; // ebx
  unsigned int v40; // eax
  __int64 *v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // ebx
  char v45; // [rsp+40h] [rbp-2B8h]
  __int64 v47; // [rsp+48h] [rbp-2B0h]
  int v48; // [rsp+48h] [rbp-2B0h]
  unsigned int v49; // [rsp+50h] [rbp-2A8h]
  unsigned __int64 v50; // [rsp+58h] [rbp-2A0h]
  __int64 *v51; // [rsp+58h] [rbp-2A0h]
  __int64 v52; // [rsp+58h] [rbp-2A0h]
  int v53; // [rsp+60h] [rbp-298h]
  unsigned int v54; // [rsp+64h] [rbp-294h]
  __int64 v55; // [rsp+68h] [rbp-290h]
  __int64 *v56; // [rsp+68h] [rbp-290h]
  _BYTE *v58; // [rsp+70h] [rbp-288h]
  __int64 v60; // [rsp+78h] [rbp-280h]
  char *v61; // [rsp+80h] [rbp-278h]
  int v62; // [rsp+88h] [rbp-270h]
  int v63; // [rsp+8Ch] [rbp-26Ch]
  __int64 v64; // [rsp+98h] [rbp-260h] BYREF
  _QWORD v65[64]; // [rsp+A0h] [rbp-258h] BYREF

  v9 = *(_DWORD *)(a1 + 92);
  v10 = a3;
  v11 = a8;
  v14 = 0;
  v53 = -1;
  v62 = *(_DWORD *)(a1 + 88);
  v63 = *(_DWORD *)(a1 + 24);
  v54 = v63 + 1;
  v49 = v9;
  v64 = 0LL;
  v45 = 0;
  memset_0(v65, 0, sizeof(v65));
  v15 = (unsigned int)SymCryptSizeofEcpointFromCurve(a1);
  v47 = v15;
  v50 = (unsigned int)SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 28));
  if ( (a5 & 0xFFFFFFDE) != 0 )
  {
    return 32782;
  }
  if ( a4 > 2 )
  {
    return 32779;
  }
  if ( !*v10 )
  {
    *v10 = *(_QWORD *)(a1 + 648);
    v45 = 1;
  }
  if ( (a5 & 1) == 0 )
  {
    return 32779;
  }
  v16 = v9 * a4;
  v17 = 0;
  if ( v16 )
  {
    v18 = v65;
    v19 = a1 - (_QWORD)v65;
    do
    {
      if ( v17 < v49 && v45 )
      {
        v20 = *(__int64 *)((char *)v18 + v19 + 104);
      }
      else
      {
        v21 = SymCryptEcpointCreate(a7, v47, a1);
        a7 += v47;
        v20 = v21;
        v19 = a1 - (_QWORD)v65;
      }
      *v18 = v20;
      ++v17;
      ++v18;
    }
    while ( v17 < v16 );
    v11 = a8;
    v10 = a3;
    v15 = v47;
  }
  v22 = SymCryptEcpointCreate(a7, v15, a1);
  v23 = v15 + a7;
  v24 = (_BYTE *)v22;
  v25 = SymCryptEcpointCreate(v23, v15, a1);
  v26 = (_DWORD *)(v15 + v23);
  v58 = (_BYTE *)v25;
  v27 = SymCryptIntCreate(v26, v50, *(_DWORD *)(a1 + 28));
  v28 = (_DWORD *)((char *)v26 + v50);
  v55 = (__int64)v27;
  SymCryptIntCreate(v28, v50, *(_DWORD *)(a1 + 28));
  v61 = (char *)v28 + v50;
  v29 = 4LL * v54 * a4;
  v30 = (char *)v28 + v50 + v29;
  v31 = (unsigned __int64)&v30[v29 + 31] & 0xFFFFFFFFFFFFFFE0uLL;
  v32 = v47 * (v16 + 2);
  v48 = 0;
  v33 = v11 - (v32 + 2 * (v50 + 16 * ((4 * (unsigned __int64)(2 * v54 * a4) + 31) >> 5)));
  if ( a4 )
  {
    v60 = a2 - (_QWORD)v10;
    v51 = &v64;
    do
    {
      IsZero = SymCryptEcpointIsZero(a1, *v10, v31, v33);
      v35 = IsZero | SymCryptIntIsEqualUint32(*(__int64 *)((char *)v10 + v60), 0);
      v53 &= v35;
      *(_DWORD *)v51 = v35;
      if ( !v35 )
      {
        SymCryptIntCopy(*(__int64 *)((char *)v10 + v60), v55);
        v36 = v48;
        SymCryptWidthNafRecoding(v62, v55, (__int64)&v61[4 * v48 * v54], &v30[4 * v48 * v54], v54);
        if ( !v48 && v45 )
        {
          goto LABEL_23;
        }
        v37 = &v65[v48 * v49];
        SymCryptEcpointCopy(a1, (_BYTE *)*v10, (_BYTE *)*v37);
        SymCryptPrecomputation(a1, v49, v37, (__int64)v24, v31, v33);
      }
      v36 = v48;
LABEL_23:
      v51 = (__int64 *)((char *)v51 + 4);
      ++v10;
      v48 = v36 + 1;
    }
    while ( v36 + 1 < a4 );
  }
  SymCryptEcpointSetZero(a1, (__int64)v24, v31, v33);
  if ( !v53 )
  {
    for ( i = v63; i > -1; --i )
    {
      SymCryptEcpointDouble(a1, (__int64)v24, (__int64)v24, 0LL, v31, v33);
      v39 = 0;
      if ( a4 )
      {
        v40 = a4;
        v41 = &v64;
        v56 = &v64;
        do
        {
          if ( !*(_DWORD *)v41 )
          {
            v42 = i + v39 * v54;
            v52 = v42;
            if ( *(_DWORD *)&v30[4 * v42] )
            {
              SymCryptEcpointCopy(a1, (_BYTE *)v65[v39 * v49 + (*(_DWORD *)&v61[4 * v42] >> 1)], v58);
              if ( *(_DWORD *)&v30[4 * v52] == -1 )
              {
                SymCryptEcpointNegate(a1, (__int64)v58, 0xFFFFFFFFLL, v31, v33);
              }
              SymCryptEcpointAdd(a1, (__int64)v24, (__int64)v58, (__int64)v24, 1, v31, v33);
              v41 = v56;
            }
            v40 = a4;
          }
          v41 = (__int64 *)((char *)v41 + 4);
          ++v39;
          v56 = v41;
        }
        while ( v39 < v40 );
      }
    }
  }
  if ( *(_DWORD *)(a1 + 64) && (a5 & 0x20) != 0 )
  {
    v43 = 0;
    do
    {
      SymCryptEcpointDouble(a1, (__int64)v24, (__int64)v24, 0LL, v31, v33);
      ++v43;
    }
    while ( v43 < *(_DWORD *)(a1 + 64) );
  }
  if ( (unsigned int)SymCryptEcpointIsZero(a1, (__int64)v24, v31, v33) )
  {
    SymCryptEcpointSetZero(a1, (__int64)v24, v31, v33);
  }
  SymCryptEcpointCopy(a1, v24, a6);
  return v14;
}
