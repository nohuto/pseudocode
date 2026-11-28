/*
 * XREFs of WfpAlepAuthorizePortByFamily @ 0x1400702C8
 * Callers:
 *     WfpAleAuthorizePort @ 0x14004CD74 (WfpAleAuthorizePort.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400708A4 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleSetBoundLocalAddress @ 0x14013F8B4 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  volatile signed __int32 *v12; // r15
  int v13; // r14d
  char v14; // r12
  __int64 v15; // r13
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  _QWORD *v19; // rdi
  __int16 v20; // r8
  unsigned __int16 v21; // dx
  __int64 v22; // rcx
  unsigned int **v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  char v31[4]; // [rsp+A0h] [rbp-80h] BYREF
  int v32; // [rsp+A4h] [rbp-7Ch]
  int v33; // [rsp+A8h] [rbp-78h]
  __int16 v34; // [rsp+B8h] [rbp-68h]
  unsigned __int16 v35; // [rsp+BAh] [rbp-66h]
  int IsLayerEmpty; // [rsp+BCh] [rbp-64h]
  int v37; // [rsp+C0h] [rbp-60h]
  __int64 v38; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-50h]
  PVOID P; // [rsp+D8h] [rbp-48h] BYREF
  void *v41; // [rsp+E0h] [rbp-40h]
  __int64 v42; // [rsp+E8h] [rbp-38h]
  __int128 v43; // [rsp+F0h] [rbp-30h] BYREF
  __int128 v44; // [rsp+100h] [rbp-20h]
  __int64 v45; // [rsp+110h] [rbp-10h]
  char v46; // [rsp+198h] [rbp+78h]

  P = 0LL;
  v46 = a6 & 1;
  v42 = a9;
  v35 = a4;
  LODWORD(v39) = 0;
  v38 = 0LL;
  v34 = a3;
  v31[0] = 0;
  LODWORD(v45) = 0;
  v43 = 0LL;
  v44 = 0LL;
  if ( a4 != 2 )
  {
    v12 = (volatile signed __int32 *)&unk_14022C484;
    LOWORD(v37) = 38;
    IsLayerEmpty = KfdIsLayerEmpty(38LL);
    if ( (_BYTE)IsLayerEmpty && *(_DWORD *)(a1 + 40) != 17 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
      goto LABEL_5;
    v41 = &unk_1401E2DA4;
    if ( a2 )
    {
      v27 = *(__int64 **)(a2 + 16);
      v14 = *(_BYTE *)(a2 + 24);
      LODWORD(v38) = 11;
      v28 = *v27;
      v29 = *(_QWORD *)(a2 + 8);
      v39 = v28;
      v30 = *(_QWORD *)(v29 + 48);
      v15 = *(_QWORD *)(v29 + 16);
      v33 = *(_DWORD *)(v30 + 12);
      v32 = *(_DWORD *)(v30 + 16);
      goto LABEL_12;
    }
    v39 = 0LL;
    LOBYTE(v15) = 0;
    v33 = 0;
    v14 = 0;
    v32 = 0;
    goto LABEL_11;
  }
  v37 = 36;
  v12 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
  IsLayerEmpty = KfdIsLayerEmpty(36LL);
  if ( (_BYTE)IsLayerEmpty && *(_DWORD *)(a1 + 40) != 17 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
  {
LABEL_5:
    if ( a2 )
      WfpAleSetBoundLocalAddress(a1, a2);
    *(_WORD *)(a1 + 62) = a3;
    v13 = 0;
    goto LABEL_18;
  }
  v41 = &unk_1401E2D80;
  if ( a2 )
  {
    v24 = *(unsigned int ***)(a2 + 16);
    v14 = *(_BYTE *)(a2 + 24);
    LODWORD(v38) = 3;
    LODWORD(v39) = _byteswap_ulong(**v24);
    v25 = *(_QWORD *)(a2 + 8);
    v26 = *(_QWORD *)(v25 + 48);
    v15 = *(_QWORD *)(v25 + 16);
    v16 = *(_DWORD *)(v26 + 12);
    v17 = *(_DWORD *)(v26 + 16);
  }
  else
  {
    v14 = 0;
    LOBYTE(v15) = 0;
    v16 = 0;
    v17 = 0;
  }
  v32 = v17;
  v33 = v16;
  if ( !a2 )
LABEL_11:
    _InterlockedOr((volatile signed __int32 *)(a1 + 56), 4u);
LABEL_12:
  v18 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)&P);
  v19 = P;
  v13 = v18;
  if ( !v18 )
  {
    *((_DWORD *)P + 3) = 0;
    v20 = v34;
    v21 = v35;
    v22 = v42;
    v19[2] = a1;
    v19[5] = a7;
    v19[4] = a8;
    v19[27] = a2;
    *((_WORD *)v19 + 112) = v20;
    *((_WORD *)v19 + 113) = v21;
    *((_WORD *)v19 + 114) = a5;
    v19[29] = v22;
    v19[3] = WfpAlepAuthorizePortCompletion;
    v19[7] = v12;
    if ( !v46 )
      *((_BYTE *)v19 + 80) = 1;
    v45 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    LODWORD(v43) = 4097;
    v13 = WfpAlepAuthorizeOrClassifyPort(
            a1,
            (unsigned __int16)v37,
            v21,
            (_DWORD)v41,
            a2,
            (__int64)&v38,
            v20,
            v14,
            v15,
            v33,
            v32,
            (__int64)v19,
            0,
            0,
            IsLayerEmpty,
            v46,
            v22,
            (__int64)v31,
            (__int64)&v43);
  }
  if ( v19 )
    ExFreePoolWithTag(v19, 0);
LABEL_18:
  if ( v13 < 0 )
  {
    if ( v12 )
      _InterlockedIncrement(v12);
    WfpReportStatus(v13, (int)"WfpAlepAuthorizePortByFamily", 655);
  }
  else if ( v31[0] )
  {
    return 259;
  }
  return (unsigned int)v13;
}
