/*
 * XREFs of WmipQuerySingleMultiple
 * Callers:
 *     IoWMIQuerySingleInstanceMultiple
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     Feature_2327208251__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     WmipQuerySetExecuteSI
 */

__int64 __fastcall WmipQuerySingleMultiple(
        IRP *a1,
        KPROCESSOR_MODE a2,
        _DWORD *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  int v10; // esi
  __int64 v11; // r10
  SIZE_T v12; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v14; // r13
  int v15; // eax
  unsigned __int64 v16; // r15
  char v17; // r14
  unsigned int *v18; // rdx
  _BYTE *v19; // r8
  unsigned int v20; // r9d
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rax
  int v24; // ecx
  unsigned int v25; // r14d
  unsigned int *v26; // rdi
  unsigned __int16 v27; // cx
  char *v28; // rdx
  void *v29; // rdx
  unsigned int v30; // eax
  int v31; // edi
  unsigned int *v32; // rcx
  __int64 i; // rax
  unsigned int v34; // edi
  _DWORD *v35; // rax
  char v37; // [rsp+40h] [rbp-348h]
  int v38; // [rsp+44h] [rbp-344h]
  int v40; // [rsp+4Ch] [rbp-33Ch] BYREF
  unsigned int v41; // [rsp+50h] [rbp-338h]
  void *v42; // [rsp+58h] [rbp-330h]
  int v43; // [rsp+60h] [rbp-328h]
  int v44; // [rsp+64h] [rbp-324h]
  int v45; // [rsp+68h] [rbp-320h]
  int v46; // [rsp+6Ch] [rbp-31Ch]
  int v47; // [rsp+70h] [rbp-318h]
  void *Src; // [rsp+78h] [rbp-310h]
  unsigned int *v49; // [rsp+80h] [rbp-308h]
  __int64 v50; // [rsp+88h] [rbp-300h]
  unsigned __int64 v51; // [rsp+90h] [rbp-2F8h]
  unsigned int v52; // [rsp+98h] [rbp-2F0h]
  int v53; // [rsp+9Ch] [rbp-2ECh]
  _BYTE *v54; // [rsp+A0h] [rbp-2E8h]
  __int64 v55; // [rsp+A8h] [rbp-2E0h]
  __int64 v56; // [rsp+B0h] [rbp-2D8h]
  PVOID Object; // [rsp+B8h] [rbp-2D0h]
  PVOID v58; // [rsp+C0h] [rbp-2C8h]
  __int64 v59; // [rsp+C8h] [rbp-2C0h]
  __m128i v60; // [rsp+D0h] [rbp-2B8h]
  __int64 v61; // [rsp+E0h] [rbp-2A8h]
  IRP *v62; // [rsp+E8h] [rbp-2A0h]
  _DWORD *v63; // [rsp+F0h] [rbp-298h]
  _BYTE P[592]; // [rsp+100h] [rbp-288h] BYREF

  v41 = a4;
  v62 = a1;
  v63 = a3;
  v52 = a6;
  v50 = a7;
  v61 = a8;
  v55 = a9;
  v59 = a9;
  v45 = 0;
  memset_0(P, 0, 0x248uLL);
  Feature_2327208251__private_IsEnabledDeviceUsageNoInline();
  v10 = 0;
  v43 = 0;
  v11 = a7;
  if ( a7 )
  {
    v14 = 0LL;
    v58 = 0LL;
  }
  else
  {
    v12 = 24LL * a6;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'pimW');
    v14 = Pool2;
    v58 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, (const void *)(a5 + 8), v12);
    }
    else
    {
      v10 = -1073741670;
    }
    v11 = v50;
  }
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  v15 = 0;
  v38 = 0;
  v16 = 0LL;
  v51 = 0LL;
  v17 = 0;
  v37 = 0;
  v49 = 0LL;
  v18 = a3;
  v42 = a3;
  v19 = P;
  v54 = P;
  v20 = 580;
  v47 = 580;
  v21 = 0LL;
  Object = 0LL;
  while ( 1 )
  {
    v46 = v21;
    v22 = v15;
    v53 = v15;
    if ( (unsigned int)v21 >= v52 )
    {
      break;
    }
    if ( v11 )
    {
      v60 = *(__m128i *)(v61 + 16 * v21);
      Object = *(PVOID *)(v11 + 8 * v21);
      v56 = 0LL;
      Src = (void *)_mm_srli_si128(v60, 8).m128i_u64[0];
      v24 = _mm_cvtsi128_si32(v60);
    }
    else
    {
      v23 = 3 * v21;
      v24 = LOWORD(v14[3 * v21 + 1]);
      v60.m128i_i16[0] = v24;
      Src = (void *)v14[v23 + 2];
      v60.m128i_i64[1] = (__int64)Src;
      v56 = v14[v23];
      v18 = (unsigned int *)v42;
    }
    v40 = v24;
    v25 = ((unsigned __int16)v24 + 73) & 0xFFFFFFF8;
    if ( v37 || v41 < v25 )
    {
      if ( v25 > v20 )
      {
        if ( v19 != P )
        {
          ExFreePoolWithTag(v19, 0);
        }
        v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v25, 'pimW');
        v54 = v19;
        if ( !v19 )
        {
          v10 = -1073741670;
          v17 = v37;
          break;
        }
        v47 = v25;
      }
      v26 = (unsigned int *)v19;
      v44 = v25;
      v49 = 0LL;
      v37 = 1;
    }
    else
    {
      v26 = v18;
      v44 = v41;
    }
    memset_0(v26, 0, 0x40uLL);
    v26[11] = 2;
    *v26 = v25;
    *((_QWORD *)v26 + 2) = v56;
    v26[12] = 64;
    v26[14] = v25;
    v27 = v40;
    *((_WORD *)v26 + 32) = v40;
    if ( a2 != 1 || !v27 )
    {
      goto LABEL_29;
    }
    if ( ((unsigned __int8)Src & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v28 = (char *)Src + v27;
    if ( (unsigned __int64)v28 > 0x7FFFFFFF0000LL || v28 < Src )
    {
      v29 = (void *)v60.m128i_i64[1];
      v27 = v60.m128i_i16[0];
    }
    else
    {
LABEL_29:
      v29 = Src;
    }
    memmove((char *)v26 + 66, v29, v27);
    v40 = *v26;
    if ( (int)WmipQuerySetExecuteSI(Object, v62, a2, 1u, (__int64)v26, v44, (unsigned int *)&v40) < 0
      || (v30 = v26[11], (v30 & 0x100) != 0) )
    {
      v17 = v37;
LABEL_51:
      v18 = (unsigned int *)v42;
      goto LABEL_52;
    }
    ++v43;
    if ( (v30 & 0x20) != 0 )
    {
      v38 += (v26[12] + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 += (v26[12] + 7) & 0xFFFFFFF8;
        v51 = v16;
      }
      v17 = 1;
      v37 = 1;
      goto LABEL_51;
    }
    v17 = v37;
    if ( v37 )
    {
      v31 = v40 + 7;
      v38 += (v40 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 += v31 & 0xFFFFFFF8;
        v51 = v16;
      }
      goto LABEL_51;
    }
    if ( v49 )
    {
      v49[3] = v45;
    }
    v32 = v26;
    for ( i = v26[3]; ; i = v32[3] )
    {
      v49 = v32;
      if ( !(_DWORD)i )
      {
        break;
      }
      v32 = (unsigned int *)((char *)v32 + i);
    }
    v34 = (v40 + 7) & 0xFFFFFFF8;
    v38 += v34;
    if ( (unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
    {
      v16 += v34;
      v51 = v16;
    }
    if ( v41 <= v34 )
    {
      v41 = 0;
    }
    else
    {
      v41 -= v34;
    }
    v18 = (unsigned int *)((char *)v42 + v34);
    v42 = v18;
    v45 = (_DWORD)v18 - (_DWORD)v49;
LABEL_52:
    v21 = (unsigned int)(v46 + 1);
    v15 = v38;
    v19 = v54;
    v20 = v47;
    v11 = v50;
  }
  if ( v19 != P )
  {
    ExFreePoolWithTag(v19, 0);
  }
  if ( !v43 )
  {
    v10 = -1073741163;
  }
  if ( (unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v16 <= 0xFFFFFFFF )
    {
      if ( v10 >= 0 && v17 )
      {
        v22 = 56;
        *a3 = 56;
        a3[11] = 32;
        a3[12] = v16;
      }
      else
      {
        v22 = v16;
      }
    }
    else
    {
      v10 = -1073741675;
      v22 = 0;
    }
    v35 = (_DWORD *)v59;
  }
  else
  {
    if ( v10 >= 0 && v17 )
    {
      v22 = 56;
      *a3 = 56;
      a3[11] = 32;
      a3[12] = v38;
    }
    v35 = (_DWORD *)v55;
  }
  *v35 = v22;
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  return (unsigned int)v10;
}
