/*
 * XREFs of SymCryptEcpointTransform
 * Callers:
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointSetValue
 * Callees:
 *     __security_check_cookie
 *     SymCryptEcpointCopy
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementIsZero
 *     SymCryptModElementSetValueUint32
 *     SymCryptModInv
 *     SymCryptModMul
 */

__int64 __fastcall SymCryptEcpointTransform(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        int a4,
        char a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rbp
  unsigned int v9; // ebx
  int v13; // r9d
  int v14; // ecx
  int v15; // esi
  int v16; // ecx
  __int64 v17; // r12
  __int64 v18; // rax
  _BYTE *v19; // r15
  __int64 v20; // rax
  __int64 *v21; // rbx
  __int64 v22; // r12
  __int64 v23; // rax
  __int64 v24; // r12
  _BYTE *v25; // rbx
  __int64 v26; // r13
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  _BYTE *v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r13
  __int64 v34; // rbp
  __int64 v35; // r12
  _BYTE *v36; // rbx
  __int128 v38; // [rsp+30h] [rbp-58h] BYREF

  v8 = a7;
  v9 = 0;
  v38 = 0LL;
  v13 = a4 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
      return 32782;
    }
    v14 = 34;
  }
  else
  {
    v14 = 17;
  }
  v15 = *(_DWORD *)(a1 + 8);
  if ( !a5 )
  {
    v15 = v14;
    v14 = *(_DWORD *)(a1 + 8);
  }
  if ( v14 == v15 )
  {
    SymCryptEcpointCopy(a1, a2, a3);
    return v9;
  }
  switch ( v14 )
  {
    case 17:
      if ( v15 == 34 )
      {
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        SymCryptModElementSetValueUint32(
          0,
          *(_DWORD **)(a1 + 616),
          (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
          a7,
          a8);
        return v9;
      }
      if ( v15 == 98 )
      {
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        goto LABEL_22;
      }
      return 32779;
    case 34:
      if ( v15 == 17 || (unsigned int)(v15 - 67) <= 0x1F && (v16 = -2147352575, _bittest(&v16, v15 - 67)) )
      {
        v17 = (__int64)(a2 + 32);
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        if ( v15 == 67 || v15 == 84 )
        {
          v18 = *(unsigned int *)(a1 + 36);
          v19 = &a2[v18];
          SymCryptModElementCopy(*(_QWORD *)(a1 + 616), v19 + 32, &a3[v18 + 32]);
          SymCryptModElementSetValueUint32(
            1u,
            *(_DWORD **)(a1 + 616),
            (unsigned int *)&a3[2 * *(_DWORD *)(a1 + 36) + 32],
            a7,
            a8);
          if ( v15 == 84 )
          {
            SymCryptModMul(
              *(_DWORD **)(a1 + 616),
              v17,
              (__int64)(v19 + 32),
              (__int64)&a3[3 * *(_DWORD *)(a1 + 36) + 32],
              a7,
              a8);
          }
          goto LABEL_25;
        }
        if ( v15 != 98 )
        {
          return v9;
        }
LABEL_22:
        SymCryptModElementSetValueUint32(
          1u,
          *(_DWORD **)(a1 + 616),
          (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
          a7,
          a8);
LABEL_25:
        *a3 = 1;
        return v9;
      }
      return 32779;
    case 67:
      if ( v15 != 17 && v15 != 34 )
      {
        return 32779;
      }
      v20 = *(unsigned int *)(a1 + 36);
      v21 = (__int64 *)&v38;
      v22 = 2LL;
      do
      {
        *v21++ = SymCryptModElementCreate(v8, v20, *(_QWORD *)(a1 + 616));
        v20 = *(unsigned int *)(a1 + 36);
        v8 += v20;
        --v22;
      }
      while ( v22 );
      v23 = (unsigned int)(2 * v20);
      v24 = a8 - (unsigned int)v23;
      v25 = &a2[v23];
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), &a2[v23 + 32]) )
      {
        return 32785;
      }
      v9 = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)(v25 + 32), v38, a6, v8, v24);
      if ( !v9 )
      {
        v26 = *((_QWORD *)&v38 + 1);
        SymCryptModMul(*(_DWORD **)(a1 + 616), v38, v38, *((__int64 *)&v38 + 1), v8, v24);
        SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32), v26, (__int64)(a3 + 32), v8, v24);
        if ( v15 == 34 )
        {
          SymCryptModMul(*(_DWORD **)(a1 + 616), v38, v26, v26, v8, v24);
          goto LABEL_42;
        }
      }
      break;
    case 84:
      if ( v15 != 17 && v15 != 34 )
      {
        return 32779;
      }
      v27 = SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
      v28 = *(unsigned int *)(a1 + 36);
      v26 = v27;
      v8 = v28 + a7;
      v29 = (unsigned int)(2 * v28);
      v24 = a8 - (unsigned int)v29;
      v30 = &a2[v29];
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), &a2[v29 + 32]) )
      {
        return 32785;
      }
      v9 = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)(v30 + 32), v26, a6, v8, v24);
      if ( !v9 )
      {
        SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32), v26, (__int64)(a3 + 32), v8, v24);
        if ( v15 == 34 )
        {
LABEL_42:
          SymCryptModMul(
            *(_DWORD **)(a1 + 616),
            (__int64)&a2[*(unsigned int *)(a1 + 36) + 32],
            v26,
            (__int64)&a3[*(unsigned int *)(a1 + 36) + 32],
            v8,
            v24);
        }
      }
      break;
    case 98:
      if ( v15 == 17 || v15 == 34 )
      {
        v31 = SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
        v32 = *(unsigned int *)(a1 + 36);
        v33 = v31;
        v34 = v32 + a7;
        v35 = a8 - v32;
        v36 = &a2[v32];
        if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), &a2[v32 + 32]) )
        {
          return 32785;
        }
        v9 = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)(v36 + 32), v33, a6, v34, v35);
        if ( !v9 )
        {
          SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32), v33, (__int64)(a3 + 32), v34, v35);
          if ( v15 == 34 )
          {
            SymCryptModElementSetValueUint32(
              0,
              *(_DWORD **)(a1 + 616),
              (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
              v34,
              v35);
          }
        }
      }
      break;
    default:
      return 32779;
  }
  return v9;
}
