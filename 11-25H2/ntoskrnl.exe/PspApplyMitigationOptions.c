/*
 * XREFs of PspApplyMitigationOptions
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     ExpLockHandleTableExclusive
 *     ExpUnlockHandleTableExclusive
 *     ExReleaseRundownProtection_0
 *     ObReferenceProcessHandleTable
 *     PspDecodeMitigationExecuteOptions
 *     PspSetNoChildProcessRestrictedPolicy
 *     PspSetRedirectionTrustPolicy
 */

void __fastcall PspApplyMitigationOptions(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int128 *a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __m128i v7; // xmm2
  __int64 v10; // xmm3_8
  unsigned __int64 v12; // xmm1_8
  __int128 v13; // xmm0
  unsigned __int64 v14; // rsi
  unsigned __int8 v15; // cl
  int v16; // eax
  char v17; // si
  unsigned __int64 v18; // rax
  char v19; // bl
  __int64 v20; // xmm1_8
  unsigned __int64 v21; // rsi
  int v22; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // r14
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v26; // rcx
  char v27; // al
  __int64 v28; // rsi
  int v29; // eax
  int v30; // edx
  __m128i v31; // [rsp+20h] [rbp-60h] BYREF
  __int64 v32; // [rsp+30h] [rbp-50h]
  __m128i v33; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-30h]
  __int128 v35; // [rsp+58h] [rbp-28h]
  unsigned __int64 v36; // [rsp+68h] [rbp-18h]

  v7 = *a3;
  v10 = a3[1].m128i_i64[0];
  v12 = *((_QWORD *)a4 + 2);
  v13 = *a4;
  v33 = *a3;
  v35 = v13;
  v34 = v10;
  v36 = v12;
  if ( *(_WORD *)(a1 + 1772) == 332 )
  {
    v31 = v7;
    v32 = v10;
    *(_BYTE *)(a1 + 147) = PspDecodeMitigationExecuteOptions(&v31);
  }
  v14 = v33.m128i_i64[0];
  if ( (((unsigned __int64)v33.m128i_i64[0] >> 8) & 3) != 1 )
  {
    if ( (((unsigned __int64)v33.m128i_i64[0] >> 8) & 3) != 3 )
    {
      goto LABEL_5;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 8u);
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x10u);
  v14 = v33.m128i_i64[0];
LABEL_5:
  if ( (v14 & 0x30000) != 0 )
  {
    if ( (BYTE2(v14) & 3) != 2 )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  if ( (a5 & 1) == 0 )
  {
LABEL_7:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x40u);
    v14 = v33.m128i_i64[0];
  }
LABEL_8:
  if ( (*(_DWORD *)(a1 + 1872) & 0x40) != 0 )
  {
    goto LABEL_12;
  }
  if ( ((v14 >> 20) & 3) == 0 )
  {
    if ( (a5 & 2) == 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( ((v14 >> 20) & 3) == 1 )
  {
LABEL_11:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20u);
    v14 = v33.m128i_i64[0];
  }
LABEL_12:
  if ( !a2 )
  {
    goto LABEL_13;
  }
  if ( ((v14 >> 24) & 3) == 0 )
  {
    if ( (a5 & 4) == 0 )
    {
      goto LABEL_151;
    }
LABEL_182:
    v23 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)a1);
    v24 = v23;
    if ( v23 )
    {
      CurrentThread = KeGetCurrentThread();
      ExpLockHandleTableExclusive(v23, CurrentThread);
      v26 = *(_QWORD *)(v24 + 96);
      if ( v26 )
      {
        v29 = *(_DWORD *)(v26 + 8);
        if ( (v29 & 8) == 0 )
        {
          *(_DWORD *)(v26 + 8) = v29 | 8;
        }
      }
      else
      {
        v27 = *(_BYTE *)(v24 + 44);
        if ( (v27 & 2) == 0 )
        {
          *(_BYTE *)(v24 + 44) = v27 | 2;
        }
      }
      ExpUnlockHandleTableExclusive(v24, (__int64)CurrentThread);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488));
      v14 = v33.m128i_i64[0];
    }
    goto LABEL_151;
  }
  if ( ((v14 >> 24) & 3) == 1 )
  {
    goto LABEL_182;
  }
LABEL_151:
  if ( (*(_DWORD *)(a2 + 1872) & 0x1000) != 0 )
  {
    v14 = v14 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
    v33.m128i_i64[0] = v14;
  }
LABEL_13:
  if ( ((v14 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x3000u);
    v14 = v33.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x1000) == 0 && (((unsigned __int64)v35 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x2000u);
    v14 = v33.m128i_i64[0];
  }
  if ( a2 && (*(_DWORD *)(a2 + 2008) & 2) != 0 )
  {
    v34 = v34 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
  }
  if ( ((v34 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2008), 6u);
    v14 = v33.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 2008) & 2) == 0 && ((v36 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2008), 4u);
    v14 = v33.m128i_i64[0];
  }
  if ( ((v14 >> 36) & 3) != 1 )
  {
    if ( ((v14 >> 36) & 3) != 3 )
    {
      goto LABEL_24;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x200u);
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x900u);
  v14 = v33.m128i_i64[0];
LABEL_24:
  v33.m128i_i64[1] = _mm_srli_si128(_mm_loadu_si128(&v33), 8).m128i_u64[0];
  if ( (v33.m128i_i8[15] & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x400u);
    v14 = v33.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x100) != 0 )
  {
    v33.m128i_i64[1] = v33.m128i_i64[1] & 0xFFFFFFFFFCCCFFFFuLL | 0x2220000;
    *((_QWORD *)&v35 + 1) = *((_QWORD *)&v35 + 1) & 0xFFFFFFFFFCCCFFFFuLL | 0x2220000;
  }
  else if ( (((unsigned __int64)v35 >> 36) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x800u);
    v14 = v33.m128i_i64[0];
  }
  if ( (BYTE4(v14) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x80u);
    v14 = v33.m128i_i64[0];
  }
  if ( ((v14 >> 40) & 3) == 0 )
  {
    if ( (a5 & 8) == 0 )
    {
      goto LABEL_33;
    }
    v21 = v14 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
    v33.m128i_i64[0] = v21;
    if ( (a5 & 0x20) == 0 || PspDisableControlFlowGuardExportSuppression )
    {
      goto LABEL_125;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 2u);
    v28 = v21 | 0x30000000000LL;
    goto LABEL_188;
  }
  if ( ((v14 >> 40) & 3) != 1 )
  {
    if ( ((v14 >> 40) & 3) != 3 )
    {
      goto LABEL_33;
    }
    if ( !PspDisableControlFlowGuardExportSuppression )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 2u);
      v33.m128i_i64[0] |= 0x30000000000uLL;
      goto LABEL_125;
    }
    v28 = v14 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
LABEL_188:
    v33.m128i_i64[0] = v28;
  }
LABEL_125:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 1u);
  if ( (a5 & 0x10) == 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 136), 5u);
  }
  v14 = v33.m128i_i64[0];
LABEL_33:
  if ( (((unsigned __int64)v33.m128i_i64[1] >> 8) & 3) == 1 && (*(_DWORD *)(a1 + 1872) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 4u);
    v14 = v33.m128i_i64[0];
  }
  if ( ((v14 >> 44) & 3) == 1 )
  {
    if ( *(_BYTE *)(a1 + 1528) < 8u )
    {
      *(_BYTE *)(a1 + 1528) = 8;
    }
    if ( *(_BYTE *)(a1 + 1529) < 8u )
    {
      *(_BYTE *)(a1 + 1529) = 8;
    }
  }
  else
  {
    if ( ((v14 >> 44) & 3) != 3 )
    {
      goto LABEL_36;
    }
    if ( *(_BYTE *)(a1 + 1528) < 6u )
    {
      *(_BYTE *)(a1 + 1528) = 6;
    }
    if ( *(_BYTE *)(a1 + 1529) < 6u )
    {
      *(_BYTE *)(a1 + 1529) = 6;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x800000u);
  v14 = v33.m128i_i64[0];
LABEL_36:
  if ( (*(_DWORD *)(a1 + 1872) & 0x800000) == 0 )
  {
    if ( (((unsigned __int64)v35 >> 44) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x1000000u);
    }
    else
    {
      if ( (((unsigned __int64)v35 >> 44) & 3) != 3 )
      {
        goto LABEL_37;
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x2000000u);
    }
    v14 = v33.m128i_i64[0];
  }
LABEL_37:
  v15 = v33.m128i_i8[0];
  if ( (((unsigned __int8)v33.m128i_i8[0] >> 4) & 3) == 0 && (*(_DWORD *)(a1 + 1872) & 1) != 0 )
  {
    v14 = v14 & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
    v33.m128i_i64[0] = v14;
    v15 = v14;
  }
  if ( ((v15 >> 4) & 3) != 1 && (((unsigned __int64)v35 >> 4) & 3) == 1 )
  {
    v14 |= 0x30uLL;
    v33.m128i_i64[0] = v14;
  }
  if ( (a5 & 0xC000) == 0x4000 )
  {
    v14 = v14 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
LABEL_203:
    v33.m128i_i64[0] = v14;
    goto LABEL_41;
  }
  if ( (a5 & 0xC000) == 0xC000 && (BYTE6(v14) & 3) != 1 )
  {
    v14 |= 0x3000000000000uLL;
    goto LABEL_203;
  }
LABEL_41:
  if ( (HIWORD(v14) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x10000u);
    goto LABEL_232;
  }
  if ( (HIWORD(v14) & 3) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20000u);
LABEL_232:
    v14 = v33.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x30000) == 0 && (WORD3(v35) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20000u);
    v14 = v33.m128i_i64[0];
  }
  if ( a2 && (*(_DWORD *)(a2 + 1872) & 0x80000) != 0 )
  {
    v14 = v14 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
    v33.m128i_i64[0] = v14;
  }
  if ( ((v14 >> 52) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x80000u);
    v14 = v33.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x80000) == 0 && (((unsigned __int64)v35 >> 52) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x100000u);
    v14 = v33.m128i_i64[0];
  }
  if ( a2 && (*(_DWORD *)(a2 + 1872) & 0x200000) != 0 )
  {
    v14 = v14 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
    v33.m128i_i64[0] = v14;
  }
  if ( (HIBYTE(v14) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x200000u);
    v14 = v33.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x200000) == 0 && (BYTE7(v35) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x400000u);
    v14 = v33.m128i_i64[0];
  }
  if ( a2 && (*(_DWORD *)(a2 + 1872) & 0x40000) != 0 )
  {
    v14 = v14 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
    v33.m128i_i64[0] = v14;
  }
  if ( ((v14 >> 60) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x40000u);
  }
  if ( a2 )
  {
    v16 = *(_DWORD *)(a2 + 1872);
    if ( (v16 & 0x4000000) != 0 )
    {
      v33.m128i_i64[1] = v33.m128i_i64[1] & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
    }
    else if ( (v16 & 0x8000000) != 0 )
    {
      v33.m128i_i64[1] |= 0x30uLL;
    }
  }
  if ( (((unsigned __int64)v33.m128i_i64[1] >> 4) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0xC000000u);
  }
  else if ( (((unsigned __int64)v33.m128i_i64[1] >> 4) & 3) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x8000000u);
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0xC000000) == 0 && ((*((_QWORD *)&v35 + 1) >> 4) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x8000000u);
  }
  if ( (((unsigned __int64)v33.m128i_i64[1] >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 1u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 1) == 0 && ((*((_QWORD *)&v35 + 1) >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 2u);
  }
  if ( (v33.m128i_i8[12] & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 4u);
  }
  if ( (HIWORD(v33.m128i_i64[1]) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x40000000u);
  }
  if ( (((unsigned __int64)v33.m128i_i64[1] >> 52) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x2000u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 4) == 0 && (BYTE12(v35) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 8u);
  }
  if ( (((unsigned __int64)v33.m128i_i64[1] >> 40) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x400u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 0x400) == 0 && ((*((_QWORD *)&v35 + 1) >> 40) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x800u);
  }
  if ( (((unsigned __int64)v33.m128i_i64[1] >> 16) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x10u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 0x10) == 0 && ((*((_QWORD *)&v35 + 1) >> 16) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x20u);
  }
  if ( *(_WORD *)(a1 + 1772) == 332 )
  {
    if ( (((unsigned __int64)v33.m128i_i64[1] >> 20) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x40u);
    }
    if ( (*(_DWORD *)(a1 + 1876) & 0x40) == 0 && ((*((_QWORD *)&v35 + 1) >> 20) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x80u);
    }
    if ( (((unsigned __int64)v33.m128i_i64[1] >> 24) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x100u);
    }
    if ( (*(_DWORD *)(a1 + 1876) & 0x100) == 0 && ((*((_QWORD *)&v35 + 1) >> 24) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x200u);
    }
  }
  v17 = (unsigned __int64)v33.m128i_i64[1] >> 36;
  if ( (v17 & 3) == 1 )
  {
    v30 = 1;
    goto LABEL_241;
  }
  if ( (((unsigned __int64)v33.m128i_i64[1] >> 36) & 3) == 3 )
  {
    v30 = 2;
LABEL_241:
    PspSetNoChildProcessRestrictedPolicy(a1, v30);
  }
  if ( (v17 & 3) != 1 && ((*((_QWORD *)&v35 + 1) >> 36) & 3) == 1 )
  {
    PspSetNoChildProcessRestrictedPolicy(a1, 3);
  }
  if ( a2 )
  {
    v22 = *(_DWORD *)(a2 + 1872);
    if ( (v22 & 0x10000000) != 0 && (v22 & 0x20000000) == 0 )
    {
      v33.m128i_i64[1] = v33.m128i_i64[1] & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
    }
  }
  if ( (((unsigned __int64)v33.m128i_i64[1] >> 44) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x10000000u);
  }
  else if ( (((unsigned __int64)v33.m128i_i64[1] >> 44) & 3) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x30000000u);
  }
  switch ( ((unsigned __int64)v33.m128i_i64[1] >> 60) & 3 )
  {
    case 0uLL:
      if ( (a5 & 0x10000) == 0 || (a5 & 0x100000) != 0 || (a5 & 0x200000) != 0 )
      {
        break;
      }
      if ( (a5 & 0x20000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x100000u);
      }
      v33.m128i_i64[1] = v33.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
LABEL_163:
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x4000u);
      break;
    case 1uLL:
      goto LABEL_163;
    case 3uLL:
      v33.m128i_i64[1] = v33.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x4000u);
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x100000u);
      break;
  }
  if ( ((*((_QWORD *)&v35 + 1) >> 60) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x8000u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 0x4000) == 0 )
  {
    v18 = v34 & 0xFFFFFFFFFFFFFFFCuLL | 2;
    goto LABEL_99;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x20000u);
  if ( (v34 & 3) != 0 )
  {
    if ( (v34 & 3) != 3 )
    {
      goto LABEL_181;
    }
LABEL_227:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x80000000);
    goto LABEL_181;
  }
  if ( (a5 & 0x40000) != 0 )
  {
    goto LABEL_227;
  }
LABEL_181:
  v18 = v34 & 0xFFFFFFFFFFFFFFFCuLL | 1;
LABEL_99:
  v34 = v18;
  if ( (v36 & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x40000u);
  }
  if ( ((v34 >> 4) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x200000u);
  }
  else if ( ((v34 >> 4) & 3) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x200000u);
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x400000u);
  }
  if ( ((v36 >> 4) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x800000u);
  }
  if ( ((v34 >> 12) & 3) != 0 )
  {
    if ( ((v34 >> 12) & 3) != 1 )
    {
      goto LABEL_108;
    }
  }
  else
  {
    v34 = v34 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x8000000u);
LABEL_108:
  if ( ((v36 >> 12) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x10000000u);
  }
  if ( ((v34 >> 16) & 3) != 0 )
  {
    if ( ((v34 >> 16) & 3) != 1 )
    {
      goto LABEL_113;
    }
    goto LABEL_112;
  }
  if ( (a5 & 0x80000) == 0 )
  {
LABEL_112:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x40000000u);
  }
LABEL_113:
  v19 = v34 >> 20;
  if ( (v19 & 3) == 1 )
  {
    PspSetRedirectionTrustPolicy(a1, 1);
  }
  if ( (v19 & 3) != 1 && ((v36 >> 20) & 3) == 1 )
  {
    PspSetRedirectionTrustPolicy(a1, 2);
  }
  if ( ((v34 >> 24) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2008), 1u);
  }
  v20 = v34;
  *a3 = v33;
  a3[1].m128i_i64[0] = v20;
}
