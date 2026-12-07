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

void __fastcall PspApplyMitigationOptions(__int64 a1, __int64 a2, __m128i *a3, __int128 *a4, int a5)
{
  __m128i v5; // xmm2
  unsigned __int64 v8; // xmm3_8
  unsigned __int64 v10; // xmm1_8
  __int128 v11; // xmm0
  unsigned __int64 v12; // rsi
  unsigned __int8 v13; // cl
  int v14; // eax
  char v15; // si
  unsigned __int64 v16; // rax
  char v17; // bl
  unsigned __int64 v18; // xmm1_8
  unsigned __int64 v19; // rsi
  int v20; // eax
  unsigned __int64 v21; // rax
  __int64 v22; // r14
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v24; // rcx
  char v25; // al
  __int64 v26; // rsi
  int v27; // eax
  int v28; // edx
  __m128i v29; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v30; // [rsp+30h] [rbp-50h]
  __m128i v31; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-30h]
  __int128 v33; // [rsp+58h] [rbp-28h]
  unsigned __int64 v34; // [rsp+68h] [rbp-18h]

  v5 = *a3;
  v8 = a3[1].m128i_u64[0];
  v10 = *((_QWORD *)a4 + 2);
  v11 = *a4;
  v31 = *a3;
  v33 = v11;
  v32 = v8;
  v34 = v10;
  if ( *(_WORD *)(a1 + 1772) == 332 )
  {
    v29 = v5;
    v30 = v8;
    *(_BYTE *)(a1 + 147) = PspDecodeMitigationExecuteOptions(&v29);
  }
  v12 = v31.m128i_i64[0];
  if ( (((unsigned __int64)v31.m128i_i64[0] >> 8) & 3) != 1 )
  {
    if ( (((unsigned __int64)v31.m128i_i64[0] >> 8) & 3) != 3 )
    {
      goto LABEL_5;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 8u);
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x10u);
  v12 = v31.m128i_i64[0];
LABEL_5:
  if ( (v12 & 0x30000) != 0 )
  {
    if ( (BYTE2(v12) & 3) != 2 )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  if ( (a5 & 1) == 0 )
  {
LABEL_7:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x40u);
    v12 = v31.m128i_i64[0];
  }
LABEL_8:
  if ( (*(_DWORD *)(a1 + 1872) & 0x40) != 0 )
  {
    goto LABEL_12;
  }
  if ( ((v12 >> 20) & 3) == 0 )
  {
    if ( (a5 & 2) == 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( ((v12 >> 20) & 3) == 1 )
  {
LABEL_11:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20u);
    v12 = v31.m128i_i64[0];
  }
LABEL_12:
  if ( !a2 )
  {
    goto LABEL_13;
  }
  if ( ((v12 >> 24) & 3) == 0 )
  {
    if ( (a5 & 4) == 0 )
    {
      goto LABEL_151;
    }
LABEL_182:
    v21 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)a1);
    v22 = v21;
    if ( v21 )
    {
      CurrentThread = KeGetCurrentThread();
      ExpLockHandleTableExclusive(v21, (__int64)CurrentThread);
      v24 = *(_QWORD *)(v22 + 96);
      if ( v24 )
      {
        v27 = *(_DWORD *)(v24 + 8);
        if ( (v27 & 8) == 0 )
        {
          *(_DWORD *)(v24 + 8) = v27 | 8;
        }
      }
      else
      {
        v25 = *(_BYTE *)(v22 + 44);
        if ( (v25 & 2) == 0 )
        {
          *(_BYTE *)(v22 + 44) = v25 | 2;
        }
      }
      ExpUnlockHandleTableExclusive(v22, (__int64)CurrentThread);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488));
      v12 = v31.m128i_i64[0];
    }
    goto LABEL_151;
  }
  if ( ((v12 >> 24) & 3) == 1 )
  {
    goto LABEL_182;
  }
LABEL_151:
  if ( (*(_DWORD *)(a2 + 1872) & 0x1000) != 0 )
  {
    v12 = v12 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
    v31.m128i_i64[0] = v12;
  }
LABEL_13:
  if ( ((v12 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x3000u);
    v12 = v31.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x1000) == 0 && (((unsigned __int64)v33 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x2000u);
    v12 = v31.m128i_i64[0];
  }
  if ( a2 && (*(_DWORD *)(a2 + 2008) & 2) != 0 )
  {
    v32 = v32 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
  }
  if ( ((v32 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2008), 6u);
    v12 = v31.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 2008) & 2) == 0 && ((v34 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2008), 4u);
    v12 = v31.m128i_i64[0];
  }
  if ( ((v12 >> 36) & 3) != 1 )
  {
    if ( ((v12 >> 36) & 3) != 3 )
    {
      goto LABEL_24;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x200u);
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x900u);
  v12 = v31.m128i_i64[0];
LABEL_24:
  v31.m128i_i64[1] = _mm_srli_si128(_mm_loadu_si128(&v31), 8).m128i_u64[0];
  if ( (v31.m128i_i8[15] & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x400u);
    v12 = v31.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x100) != 0 )
  {
    v31.m128i_i64[1] = v31.m128i_i64[1] & 0xFFFFFFFFFCCCFFFFuLL | 0x2220000;
    *((_QWORD *)&v33 + 1) = *((_QWORD *)&v33 + 1) & 0xFFFFFFFFFCCCFFFFuLL | 0x2220000;
  }
  else if ( (((unsigned __int64)v33 >> 36) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x800u);
    v12 = v31.m128i_i64[0];
  }
  if ( (BYTE4(v12) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x80u);
    v12 = v31.m128i_i64[0];
  }
  if ( ((v12 >> 40) & 3) == 0 )
  {
    if ( (a5 & 8) == 0 )
    {
      goto LABEL_33;
    }
    v19 = v12 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
    v31.m128i_i64[0] = v19;
    if ( (a5 & 0x20) == 0 || PspDisableControlFlowGuardExportSuppression )
    {
      goto LABEL_125;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 2u);
    v26 = v19 | 0x30000000000LL;
    goto LABEL_188;
  }
  if ( ((v12 >> 40) & 3) != 1 )
  {
    if ( ((v12 >> 40) & 3) != 3 )
    {
      goto LABEL_33;
    }
    if ( !PspDisableControlFlowGuardExportSuppression )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 2u);
      v31.m128i_i64[0] |= 0x30000000000uLL;
      goto LABEL_125;
    }
    v26 = v12 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
LABEL_188:
    v31.m128i_i64[0] = v26;
  }
LABEL_125:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 1u);
  if ( (a5 & 0x10) == 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 136), 5u);
  }
  v12 = v31.m128i_i64[0];
LABEL_33:
  if ( (((unsigned __int64)v31.m128i_i64[1] >> 8) & 3) == 1 && (*(_DWORD *)(a1 + 1872) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 4u);
    v12 = v31.m128i_i64[0];
  }
  if ( ((v12 >> 44) & 3) == 1 )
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
    if ( ((v12 >> 44) & 3) != 3 )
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
  v12 = v31.m128i_i64[0];
LABEL_36:
  if ( (*(_DWORD *)(a1 + 1872) & 0x800000) == 0 )
  {
    if ( (((unsigned __int64)v33 >> 44) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x1000000u);
    }
    else
    {
      if ( (((unsigned __int64)v33 >> 44) & 3) != 3 )
      {
        goto LABEL_37;
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x2000000u);
    }
    v12 = v31.m128i_i64[0];
  }
LABEL_37:
  v13 = v31.m128i_i8[0];
  if ( (((unsigned __int8)v31.m128i_i8[0] >> 4) & 3) == 0 && (*(_DWORD *)(a1 + 1872) & 1) != 0 )
  {
    v12 = v12 & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
    v31.m128i_i64[0] = v12;
    v13 = v12;
  }
  if ( ((v13 >> 4) & 3) != 1 && (((unsigned __int64)v33 >> 4) & 3) == 1 )
  {
    v12 |= 0x30uLL;
    v31.m128i_i64[0] = v12;
  }
  if ( (a5 & 0xC000) == 0x4000 )
  {
    v12 = v12 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
LABEL_203:
    v31.m128i_i64[0] = v12;
    goto LABEL_41;
  }
  if ( (a5 & 0xC000) == 0xC000 && (BYTE6(v12) & 3) != 1 )
  {
    v12 |= 0x3000000000000uLL;
    goto LABEL_203;
  }
LABEL_41:
  if ( (HIWORD(v12) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x10000u);
    goto LABEL_232;
  }
  if ( (HIWORD(v12) & 3) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20000u);
LABEL_232:
    v12 = v31.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x30000) == 0 && (WORD3(v33) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20000u);
    v12 = v31.m128i_i64[0];
  }
  if ( a2 && (*(_DWORD *)(a2 + 1872) & 0x80000) != 0 )
  {
    v12 = v12 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
    v31.m128i_i64[0] = v12;
  }
  if ( ((v12 >> 52) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x80000u);
    v12 = v31.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x80000) == 0 && (((unsigned __int64)v33 >> 52) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x100000u);
    v12 = v31.m128i_i64[0];
  }
  if ( a2 && (*(_DWORD *)(a2 + 1872) & 0x200000) != 0 )
  {
    v12 = v12 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
    v31.m128i_i64[0] = v12;
  }
  if ( (HIBYTE(v12) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x200000u);
    v12 = v31.m128i_i64[0];
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x200000) == 0 && (BYTE7(v33) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x400000u);
    v12 = v31.m128i_i64[0];
  }
  if ( a2 && (*(_DWORD *)(a2 + 1872) & 0x40000) != 0 )
  {
    v12 = v12 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
    v31.m128i_i64[0] = v12;
  }
  if ( ((v12 >> 60) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x40000u);
  }
  if ( a2 )
  {
    v14 = *(_DWORD *)(a2 + 1872);
    if ( (v14 & 0x4000000) != 0 )
    {
      v31.m128i_i64[1] = v31.m128i_i64[1] & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
    }
    else if ( (v14 & 0x8000000) != 0 )
    {
      v31.m128i_i64[1] |= 0x30uLL;
    }
  }
  if ( (((unsigned __int64)v31.m128i_i64[1] >> 4) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0xC000000u);
  }
  else if ( (((unsigned __int64)v31.m128i_i64[1] >> 4) & 3) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x8000000u);
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0xC000000) == 0 && ((*((_QWORD *)&v33 + 1) >> 4) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x8000000u);
  }
  if ( (((unsigned __int64)v31.m128i_i64[1] >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 1u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 1) == 0 && ((*((_QWORD *)&v33 + 1) >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 2u);
  }
  if ( (v31.m128i_i8[12] & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 4u);
  }
  if ( (HIWORD(v31.m128i_i64[1]) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x40000000u);
  }
  if ( (((unsigned __int64)v31.m128i_i64[1] >> 52) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x2000u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 4) == 0 && (BYTE12(v33) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 8u);
  }
  if ( (((unsigned __int64)v31.m128i_i64[1] >> 40) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x400u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 0x400) == 0 && ((*((_QWORD *)&v33 + 1) >> 40) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x800u);
  }
  if ( (((unsigned __int64)v31.m128i_i64[1] >> 16) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x10u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 0x10) == 0 && ((*((_QWORD *)&v33 + 1) >> 16) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x20u);
  }
  if ( *(_WORD *)(a1 + 1772) == 332 )
  {
    if ( (((unsigned __int64)v31.m128i_i64[1] >> 20) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x40u);
    }
    if ( (*(_DWORD *)(a1 + 1876) & 0x40) == 0 && ((*((_QWORD *)&v33 + 1) >> 20) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x80u);
    }
    if ( (((unsigned __int64)v31.m128i_i64[1] >> 24) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x100u);
    }
    if ( (*(_DWORD *)(a1 + 1876) & 0x100) == 0 && ((*((_QWORD *)&v33 + 1) >> 24) & 3) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x200u);
    }
  }
  v15 = (unsigned __int64)v31.m128i_i64[1] >> 36;
  if ( (v15 & 3) == 1 )
  {
    v28 = 1;
    goto LABEL_241;
  }
  if ( (((unsigned __int64)v31.m128i_i64[1] >> 36) & 3) == 3 )
  {
    v28 = 2;
LABEL_241:
    PspSetNoChildProcessRestrictedPolicy(a1, v28);
  }
  if ( (v15 & 3) != 1 && ((*((_QWORD *)&v33 + 1) >> 36) & 3) == 1 )
  {
    PspSetNoChildProcessRestrictedPolicy(a1, 3);
  }
  if ( a2 )
  {
    v20 = *(_DWORD *)(a2 + 1872);
    if ( (v20 & 0x10000000) != 0 && (v20 & 0x20000000) == 0 )
    {
      v31.m128i_i64[1] = v31.m128i_i64[1] & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
    }
  }
  if ( (((unsigned __int64)v31.m128i_i64[1] >> 44) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x10000000u);
  }
  else if ( (((unsigned __int64)v31.m128i_i64[1] >> 44) & 3) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x30000000u);
  }
  switch ( ((unsigned __int64)v31.m128i_i64[1] >> 60) & 3 )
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
      v31.m128i_i64[1] = v31.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
LABEL_163:
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x4000u);
      break;
    case 1uLL:
      goto LABEL_163;
    case 3uLL:
      v31.m128i_i64[1] = v31.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x4000u);
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x100000u);
      break;
  }
  if ( ((*((_QWORD *)&v33 + 1) >> 60) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x8000u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 0x4000) == 0 )
  {
    v16 = v32 & 0xFFFFFFFFFFFFFFFCuLL | 2;
    goto LABEL_99;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x20000u);
  if ( (v32 & 3) != 0 )
  {
    if ( (v32 & 3) != 3 )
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
  v16 = v32 & 0xFFFFFFFFFFFFFFFCuLL | 1;
LABEL_99:
  v32 = v16;
  if ( (v34 & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x40000u);
  }
  if ( ((v32 >> 4) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x200000u);
  }
  else if ( ((v32 >> 4) & 3) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x200000u);
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x400000u);
  }
  if ( ((v34 >> 4) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x800000u);
  }
  if ( ((v32 >> 12) & 3) != 0 )
  {
    if ( ((v32 >> 12) & 3) != 1 )
    {
      goto LABEL_108;
    }
  }
  else
  {
    v32 = v32 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x8000000u);
LABEL_108:
  if ( ((v34 >> 12) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x10000000u);
  }
  if ( ((v32 >> 16) & 3) != 0 )
  {
    if ( ((v32 >> 16) & 3) != 1 )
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
  v17 = v32 >> 20;
  if ( (v17 & 3) == 1 )
  {
    PspSetRedirectionTrustPolicy(a1, 1);
  }
  if ( (v17 & 3) != 1 && ((v34 >> 20) & 3) == 1 )
  {
    PspSetRedirectionTrustPolicy(a1, 2);
  }
  if ( ((v32 >> 24) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2008), 1u);
  }
  v18 = v32;
  *a3 = v31;
  a3[1].m128i_i64[0] = v18;
}
