/*
 * XREFs of ?GrepBatchTextOut@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUT@@KAEBUTag@RFONTOBJ@@@Z
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callees:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 */

__int64 __fastcall GrepBatchTextOut(
        struct XDCOBJ *a1,
        struct _BATCHTEXTOUT *a2,
        unsigned int a3,
        const struct RFONTOBJ::Tag *a4)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r12
  int v10; // r14d
  int *v11; // r11
  int v12; // r9d
  unsigned int v13; // r10d
  __int64 v14; // r8
  unsigned int v15; // edx
  __int64 v16; // rcx
  int v17; // r13d
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r15d
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rbx
  LONG *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v33; // [rsp+70h] [rbp-38h]
  int v34; // [rsp+74h] [rbp-34h] BYREF
  __int64 v35; // [rsp+78h] [rbp-30h]
  int v36; // [rsp+C0h] [rbp+18h]

  if ( a3 < 0x54 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v7 = AllocFreeTmpBuffer(a3);
  v8 = v7;
  v35 = v7;
  if ( !v7 )
  {
    return 0LL;
  }
  GreProbeAndReadFromUntrustedVa(v7, a3, (__int64)a2, a3, 1LL);
  v9 = 0LL;
  v10 = -1;
  v11 = 0LL;
  v12 = *(_DWORD *)(v8 + 32);
  v13 = *(_DWORD *)(v8 + 56);
  v14 = *(unsigned int *)(v8 + 60);
  v15 = a3 - 84;
  if ( v13 > (a3 - 84) >> 1 )
  {
LABEL_34:
    FreeTmpBuffer(v8);
    return 0LL;
  }
  if ( (_DWORD)v14 )
  {
    if ( (unsigned int)v14 <= v15
      && v13 <= (v15 - (unsigned int)v14) >> (((*(_DWORD *)(v8 + 32) & 0x2000) != 0) + 2)
      && (_DWORD)v14 == (((_DWORD)v14 + 3) & 0xFFFFFFFC) )
    {
      v11 = (int *)(v8 + v14 + 84);
      goto LABEL_6;
    }
    goto LABEL_34;
  }
LABEL_6:
  v16 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v17 = *(_DWORD *)(v16 + 184);
  v36 = *(_DWORD *)(v16 + 188);
  v18 = *(_DWORD *)(v8 + 4);
  if ( v17 != v18 )
  {
    *(_DWORD *)(v16 + 184) = v18;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 188LL) = *(_DWORD *)(v8 + 16);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 7u;
  }
  v19 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v20 = *(_DWORD *)(v19 + 176);
  v33 = *(_DWORD *)(v19 + 180);
  v21 = *(_DWORD *)(v8 + 8);
  if ( v20 != v21 )
  {
    *(_DWORD *)(v19 + 176) = v21;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 180LL) = *(_DWORD *)(v8 + 20);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0xBu;
  }
  v22 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v23 = *(_QWORD *)(v8 + 64);
  if ( *(_QWORD *)(v22 + 296) != v23 )
  {
    v9 = *(_QWORD *)(v22 + 296);
    *(_QWORD *)(v22 + 296) = v23;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x20u;
  }
  v24 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v25 = *(_DWORD *)(v8 + 72);
  if ( *(_DWORD *)(v24 + 272) != v25 )
  {
    v10 = *(_DWORD *)(v24 + 272);
    *(_DWORD *)(v24 + 272) = v25;
  }
  v26 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v27 = *(_QWORD *)(v26 + 324);
  v35 = v27;
  if ( v27 != *(_QWORD *)(v8 + 76) )
  {
    *(_DWORD *)(v26 + 324) = *(_DWORD *)(v8 + 76);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 328LL) = *(_DWORD *)(v8 + 80);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 340LL) |= 0x2010u;
  }
  if ( v12 >= 0 )
  {
    v28 = (LONG *)(v8 + 36);
  }
  else
  {
    v28 = 0LL;
    v12 &= ~0x80000000;
  }
  GrepExtTextOutWLocked(
    &v34,
    a1,
    *(_DWORD *)(v8 + 24),
    *(_DWORD *)(v8 + 28),
    v12,
    v28,
    (unsigned __int16 *)(v8 + 84),
    v13,
    v11,
    *(_DWORD *)(v8 + 12),
    0LL,
    *(_DWORD *)(v8 + 52),
    a4);
  v29 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  if ( *(_DWORD *)(v29 + 184) != v17 )
  {
    *(_DWORD *)(v29 + 184) = v17;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 188LL) = v36;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 7u;
  }
  v30 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  if ( *(_DWORD *)(v30 + 176) != v20 )
  {
    *(_DWORD *)(v30 + 176) = v20;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 180LL) = v33;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0xBu;
  }
  if ( v9 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL) = v9;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x20u;
  }
  if ( v10 != -1 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 272LL) = v10;
  }
  v31 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  if ( __PAIR64__(HIDWORD(v35), v27) != *(_QWORD *)(v31 + 324) )
  {
    *(_DWORD *)(v31 + 324) = v27;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 328LL) = HIDWORD(v35);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 340LL) |= 0x2010u;
  }
  FreeTmpBuffer(v8);
  return 1LL;
}
