/*
 * XREFs of HvAnalyzeLogFiles
 * Callers:
 *     HvLoadHive
 *     HvRecoverFlushProtocolStateFromFiles
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvpAnalyzeSingleLogFile
 *     HvpCompareLogSequenceNumbers
 *     HvpDetermineLogFileApplicationOrder
 *     HvpDetermineResultingLoggingState
 *     HvpHeaderCheckSum
 *     HvpIsReadErrorTransient
 *     HvpLogIneligibleLogHeader
 *     HvpLogInvalidLogHeader
 *     HvpLogUnreadableLog
 *     memset_0
 */

__int64 __fastcall HvAnalyzeLogFiles(
        __int64 *a1,
        ULONG a2,
        char a3,
        _DWORD *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  _DWORD *v7; // rdi
  _DWORD *v8; // rdx
  __int64 v9; // r8
  __int64 i; // rbx
  int v11; // eax
  int v12; // edi
  __int64 result; // rax
  int v14; // edi
  _DWORD *v15; // rsi
  __int128 *v16; // rbx
  unsigned int v17; // r15d
  __int64 v18; // r14
  __int64 *v19; // r12
  __int64 v20; // r9
  __int64 v21; // r15
  __int64 v22; // r13
  unsigned int v23; // edx
  __int64 v24; // rcx
  int v25; // edx
  _DWORD *v28; // r14
  int v29; // edi
  __int64 j; // rbx
  struct _EVENT_DATA_DESCRIPTOR v31; // xmm1
  int v32; // eax
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  int v37; // eax
  _BOOL8 v38; // rcx
  int v39; // ecx
  int v40; // eax
  unsigned int v41; // r10d
  unsigned int v42; // r10d
  _OWORD *v43; // rax
  __int64 v44; // rdx
  _OWORD *v45; // rcx
  __int128 v46; // xmm1
  char v48; // [rsp+31h] [rbp-CFh] BYREF
  char Size; // [rsp+32h] [rbp-CEh] BYREF
  char v50; // [rsp+33h] [rbp-CDh] BYREF
  ULONG Reserved; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v52; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v53; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v54; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v55; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v56; // [rsp+60h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR v57[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v58; // [rsp+90h] [rbp-70h]
  __int128 v59; // [rsp+A0h] [rbp-60h]
  __int128 v60; // [rsp+B0h] [rbp-50h]
  __int64 v61; // [rsp+C0h] [rbp-40h]
  int v62; // [rsp+C8h] [rbp-38h]
  char v63[32]; // [rsp+D0h] [rbp-30h] BYREF
  char *v64; // [rsp+F0h] [rbp-10h]
  int v65; // [rsp+F8h] [rbp-8h]
  int v66; // [rsp+FCh] [rbp-4h]
  char *p_Size; // [rsp+100h] [rbp+0h]
  int v68; // [rsp+108h] [rbp+8h]
  int v69; // [rsp+10Ch] [rbp+Ch]
  char *v70; // [rsp+110h] [rbp+10h]
  int v71; // [rsp+118h] [rbp+18h]
  int v72; // [rsp+11Ch] [rbp+1Ch]
  ULONG *p_Reserved; // [rsp+120h] [rbp+20h]
  int v74; // [rsp+128h] [rbp+28h]
  int v75; // [rsp+12Ch] [rbp+2Ch]
  _QWORD *v76; // [rsp+130h] [rbp+30h]
  int v77; // [rsp+138h] [rbp+38h]
  int v78; // [rsp+13Ch] [rbp+3Ch]

  v7 = a4;
  Reserved = a2;
  v56 = a1;
  v53 = a4;
  v55 = a6;
  v52 = a7;
  memset_0((char *)&v57[0].Ptr + 4, 0, 0x58uLL);
  v54 = 0LL;
  LODWORD(v57[0].Ptr) = a5;
  for ( i = 0LL; (unsigned int)i < a5; i = (unsigned int)(i + 1) )
  {
    v11 = guard_dispatch_icall_no_overrides(*(_QWORD *)&v7[6 * i + 4], 0LL, 512LL, (char *)&v54 + 8 * i);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v7 = v53;
    }
    else
    {
      if ( HvpIsReadErrorTransient(v11) )
      {
        return 3221225805LL;
      }
      v25 = v12;
      v7 = v53;
      HvpLogUnreadableLog(v53[6 * i], v25);
      *((_QWORD *)&v54 + i) = 0LL;
    }
  }
  v14 = 0;
  if ( !a5 )
  {
LABEL_11:
    v23 = dword_140E09FD8;
    v24 = qword_140E09FF0;
    if ( (unsigned int)dword_140E09FD8 > 5 )
    {
      if ( (qword_140E09FE8 & 8) != 0 && (qword_140E09FF0 & 8) == qword_140E09FF0 )
      {
        *(_QWORD *)&v58 = &v52;
        v52 = 0x1000000LL;
        *((_QWORD *)&v58 + 1) = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, byte_140057D21, 0LL, 0LL, 3, v57);
        v24 = qword_140E09FF0;
        v23 = dword_140E09FD8;
      }
      if ( v23 > 5 && (qword_140E09FE8 & 0x400000000008LL) != 0 && (v24 & 0x400000000008LL) == v24 )
      {
        *(_QWORD *)&v58 = &v52;
        v52 = 1LL;
        *(_QWORD *)&v59 = &v55;
        *((_QWORD *)&v58 + 1) = 8LL;
        v55 = 0x1000000LL;
        *((_QWORD *)&v59 + 1) = 8LL;
        tlgWriteAgg((__int64)&dword_140E09FD8, (unsigned __int8 *)byte_140057CD7, v9, 4u, v57);
      }
    }
    return 3221225804LL;
  }
  v15 = v53;
  v16 = &v54;
  v17 = Reserved;
  v18 = a5;
  v19 = v56;
  do
  {
    v20 = *(_QWORD *)v16;
    if ( !*(_QWORD *)v16 )
    {
      goto LABEL_9;
    }
    if ( *(_DWORD *)v20 != 1718052210
      || *(_DWORD *)(v20 + 4) != *(_DWORD *)(v20 + 8)
      || *(_QWORD *)(v20 + 12) != *v19
      || (v37 = *(_DWORD *)(v20 + 28), v37 != 6) && v37 != 1
      || (v39 = *(_DWORD *)(v20 + 40), (unsigned int)(v39 - 1) > 0x7FFFDFFF)
      || (v39 & 0xFFF) != 0
      || (v40 = HvpHeaderCheckSum(*(_DWORD **)v16), *(_DWORD *)(v20 + 508) != v40) )
    {
      HvpLogInvalidLogHeader(v19, *v15, (int *)v20);
LABEL_30:
      *(_QWORD *)v16 = 0LL;
      goto LABEL_9;
    }
    if ( !a3 && (int)HvpCompareLogSequenceNumbers(v41, v17) < 0 )
    {
      HvpLogIneligibleLogHeader((unsigned int)*v15, v17, v42);
      goto LABEL_30;
    }
    ++v14;
LABEL_9:
    v15 += 6;
    v16 = (__int128 *)((char *)v16 + 8);
    --v18;
  }
  while ( v18 );
  v21 = v55;
  v22 = v52;
  if ( !v14 )
  {
    goto LABEL_11;
  }
  if ( v52 )
  {
    if ( v14 == 1 )
    {
      v38 = v54 == 0;
    }
    else
    {
      v38 = (int)HvpCompareLogSequenceNumbers(*(_DWORD *)(v54 + 4), *(_DWORD *)(*((_QWORD *)&v54 + 1) + 8LL)) < 0;
    }
    v43 = (_OWORD *)*((_QWORD *)&v54 + v38);
    v44 = 4LL;
    v45 = (_OWORD *)v52;
    do
    {
      *v45 = *v43;
      v45[1] = v43[1];
      v45[2] = v43[2];
      v45[3] = v43[3];
      v45[4] = v43[4];
      v45[5] = v43[5];
      v45[6] = v43[6];
      v45 += 8;
      v46 = v43[7];
      v43 += 8;
      *(v45 - 1) = v46;
      --v44;
    }
    while ( v44 );
    memset_0((void *)(v22 + 512), 0, 0xE00uLL);
    *(_DWORD *)(v22 + 28) = 0;
  }
  v28 = v53;
  v29 = 0;
  for ( j = 0LL; (unsigned int)j < a5; j = (unsigned int)(j + 1) )
  {
    v8 = (_DWORD *)*((_QWORD *)&v54 + j);
    if ( v8 )
    {
      result = HvpAnalyzeSingleLogFile((__int64)&v28[6 * j], v8, (__int64)&v57[0].Ptr + 24 * j + 4);
      *((_QWORD *)&v54 + j) = 0LL;
      if ( (_DWORD)result != -2147483614 )
      {
        if ( (int)result < 0 )
        {
          return result;
        }
        ++v29;
      }
    }
  }
  if ( !v29 )
  {
    if ( (unsigned int)dword_140E09FD8 > 5 && tlgKeywordOn((__int64)&dword_140E09FD8, 0x400000000008LL) )
    {
      *(_QWORD *)&v58 = &v52;
      *((_QWORD *)&v58 + 1) = 8LL;
      v52 = 0x1000000LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, byte_140057CA5, 0LL, 0LL, 3, v57);
    }
    return 3221225804LL;
  }
  if ( (unsigned int)dword_140E09FD8 > 5 && (qword_140E09FE8 & 8) != 0 && (qword_140E09FF0 & 8) == qword_140E09FF0 )
  {
    v66 = 0;
    v69 = 0;
    v72 = 0;
    v75 = 0;
    v78 = 0;
    v64 = &v48;
    Size = v57[0].Size;
    p_Size = &Size;
    v50 = v58;
    v70 = &v50;
    Reserved = v57[0].Reserved;
    p_Reserved = &Reserved;
    LODWORD(v53) = DWORD1(v58);
    v76 = &v53;
    v48 = v29;
    v65 = 1;
    v68 = 1;
    v71 = 1;
    v74 = 4;
    v77 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, qword_140057C48, 0LL, 0LL, 7, v63);
  }
  LOBYTE(v8) = a3;
  HvpDetermineLogFileApplicationOrder(v57, (__int64)v8);
  HvpDetermineResultingLoggingState((unsigned int *)v57);
  v31 = v57[1];
  v32 = v62;
  *(struct _EVENT_DATA_DESCRIPTOR *)v21 = v57[0];
  v33 = v58;
  *(struct _EVENT_DATA_DESCRIPTOR *)(v21 + 16) = v31;
  v34 = v59;
  *(_OWORD *)(v21 + 32) = v33;
  v35 = v60;
  *(_OWORD *)(v21 + 48) = v34;
  *(_QWORD *)&v34 = v61;
  *(_OWORD *)(v21 + 64) = v35;
  *(_QWORD *)(v21 + 80) = v34;
  *(_DWORD *)(v21 + 88) = v32;
  return 0LL;
}
