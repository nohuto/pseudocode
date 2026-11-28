/*
 * XREFs of TlShimDirectClassify @ 0x1400DDF50
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058F20 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400DD954 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059990 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059F50 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimMarshalOutTransportFields @ 0x14005A6B0 (TlShimMarshalOutTransportFields.c)
 *     TlShimMarshalInTransportFields @ 0x14005A830 (TlShimMarshalInTransportFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BB30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1400DEBDC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1400DEC40 (WfpLowerIrqlFromDispatchLevel.c)
 *     TlShimSetDirectClassifyMetadata @ 0x14013F338 (TlShimSetDirectClassifyMetadata.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TlShimDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10,
        char a11,
        int *a12)
{
  _QWORD *v12; // rsi
  int v13; // ebx
  unsigned __int8 v15; // r12
  __int64 v17; // rax
  void *v18; // rcx
  void *v19; // r9
  int v20; // edx
  _QWORD *v21; // rcx
  int v22; // r8d
  __int64 v23; // rcx
  bool v24; // zf
  __int128 *v25; // rdx
  void *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rax
  void **v29; // rdi
  void *v30; // rsi
  int v31; // eax
  unsigned __int16 v32; // si
  _QWORD *v33; // rax
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r9
  void *v37; // [rsp+40h] [rbp-C0h]
  char v38; // [rsp+50h] [rbp-B0h] BYREF
  KIRQL v39; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int16 v40; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v41; // [rsp+54h] [rbp-ACh]
  void *v42; // [rsp+58h] [rbp-A8h]
  void *v43; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v44; // [rsp+68h] [rbp-98h]
  __int64 v45; // [rsp+70h] [rbp-90h]
  void *v46; // [rsp+78h] [rbp-88h] BYREF
  __int64 v47; // [rsp+80h] [rbp-80h]
  __int64 v48; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h]
  __int128 v50; // [rsp+98h] [rbp-68h] BYREF
  __int128 v51; // [rsp+A8h] [rbp-58h]
  __int128 v52; // [rsp+B8h] [rbp-48h]
  __int128 v53; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v54; // [rsp+D8h] [rbp-28h]
  __int128 v55; // [rsp+E8h] [rbp-18h]
  _QWORD *v56; // [rsp+F8h] [rbp-8h]
  PVOID P[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v58; // [rsp+110h] [rbp+10h] BYREF
  __int128 v59; // [rsp+120h] [rbp+20h]
  int v60; // [rsp+130h] [rbp+30h]

  v12 = (_QWORD *)(a3 + 16);
  v13 = 0;
  v60 = 0;
  v39 = 0;
  v38 = 0;
  v15 = 1;
  v41 = *(_WORD *)(a3 + 48);
  LODWORD(v44) = a4;
  v40 = a2;
  v45 = a1;
  v53 = 0LL;
  v43 = 0LL;
  v54 = 0LL;
  v46 = 0LL;
  v55 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( (_QWORD *)*v12 == v12 )
  {
    *a12 = 1;
    return v15;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v17 = WfpRaiseIrqlToDispatchLevel();
    v39 = v17;
    v38 = 1;
  }
  LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v17 + 32) )
  {
    v18 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v17 + 2);
    v19 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v17 + 3);
    v43 = v19;
    v42 = v18;
    v46 = v18;
    *((_BYTE *)gPerProcessorContext + 72 * v17 + 32) = 1;
LABEL_8:
    v47 = (__int64)v19;
    memset(v19, 0, 0x2A0uLL);
    memset(v42, 0, 0x2A8uLL);
    v20 = v40;
    v37 = v42;
    v21 = (char *)v42 + 624;
    *((_QWORD *)v42 + 79) = (char *)v42 + 624;
    *v21 = v21;
    v22 = *(unsigned __int16 *)(a3 + 48);
    v56 = v21;
    TlShimSetDirectClassifyMetadata(v45, v20, v22, a7, a8, a9, a10, a11, (__int64)v37);
    WfpAleCopySecurityRealmIdFromEndpoint(v45, (__int64)P);
    v23 = v41;
    if ( ((v41 - 12) & 0xFFFD) != 0 )
    {
      v24 = *(_BYTE *)(a8 + 44) == 0;
      v25 = &v50;
      *(_QWORD *)&v50 = v45;
      WORD4(v50) = v40;
      HIDWORD(v50) = (_DWORD)v44;
      LOWORD(v51) = a5;
      WORD1(v51) = a6;
      LODWORD(v52) = *(_DWORD *)(a3 + 40);
      *((_QWORD *)&v51 + 1) = a8;
      DWORD1(v52) = !v24;
      *((_QWORD *)&v52 + 1) = P;
    }
    else
    {
      *(_QWORD *)&v53 = v45;
      v25 = &v53;
      WORD4(v53) = v40;
      HIDWORD(v53) = (_DWORD)v44;
      LOWORD(v54) = a5;
      WORD1(v54) = a6;
      LODWORD(v55) = *(_DWORD *)(a3 + 40);
      v31 = *(_BYTE *)(a7 + 16) & 1;
      *((_QWORD *)&v54 + 1) = a7;
      DWORD1(v55) = v31;
      *((_QWORD *)&v55 + 1) = P;
    }
    v26 = v42;
    *((_QWORD *)v42 + 1) = v25;
    if ( a7 )
      v27 = *(_QWORD *)(a7 + 8);
    else
      v27 = *(_QWORD *)(a8 + 48);
    v28 = KfdDirectClassify(v23, *(_QWORD *)(a3 + 32), v26, v27, v12, &v58);
    if ( (_BYTE)v28 )
    {
      if ( (_DWORD)v58 == 4097 )
      {
        if ( (BYTE12(v59) & 1) != 0 )
        {
          v13 = 2;
        }
        else
        {
          v32 = v41;
          v48 = 0LL;
          LODWORD(v49) = 0;
          WORD2(v49) = 0;
          v44 = *(unsigned __int16 **)(a3 + 32);
          if ( !v44 )
          {
            if ( ((v41 - 12) & 0xFFFD) != 0 )
            {
              TlShimMarshalOutTransportFields(
                WORD4(v50),
                BYTE12(v50),
                v51,
                WORD1(v51),
                *((__int64 **)&v51 + 1),
                v52,
                DWORD1(v52),
                *((__int64 *)&v52 + 1),
                v47);
              HIDWORD(v48) = 16;
            }
            else
            {
              TlShimMarshalInTransportFields(
                WORD4(v53),
                BYTE12(v53),
                v54,
                WORD1(v54),
                *((__int64 *)&v54 + 1),
                v55,
                DWORD1(v55),
                *((__int64 *)&v55 + 1),
                v47);
              HIDWORD(v48) = 15;
            }
            v49 = v47;
            v44 = (unsigned __int16 *)&v48;
            LOWORD(v48) = v41;
          }
          memset(v42, 0, 0x2A8uLL);
          v33 = v56;
          v34 = v40;
          v35 = v45;
          v56[1] = v56;
          *v33 = v33;
          TlShimSetDirectClassifyMetadata(v35, v34, *(unsigned __int16 *)(a3 + 48), a7, a8, a9, a10, a11, (__int64)v42);
          if ( a7 )
            v36 = *(_QWORD *)(a7 + 8);
          else
            v36 = *(_QWORD *)(a8 + 48);
          v28 = WfpShimIndicateDiscardGeneral(v32, v44, (__int64)v42, v36, 0, (__int64)&v58);
        }
      }
      else
      {
        v13 = 1;
      }
      LODWORD(v28) = HIDWORD(KeGetPcr()[1].LockArray);
      v29 = (void **)((char *)gPerProcessorContext + 72 * v28);
      KfdReleaseTerminatingFilters(v56);
      v30 = v43;
      if ( v43 == v29[3] )
      {
        *((_BYTE *)v29 + 32) = 0;
      }
      else
      {
        PplFreeToLookasideList((__int64)gMetadataLookasideList, v46);
        PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v30);
      }
      if ( v38 )
        WfpLowerIrqlFromDispatchLevel(v39);
      *a12 = v13;
    }
    else
    {
      WfpShimReturnStorageForClassifyValues(&v43, &v46, &v38, &v39);
      v15 = 0;
    }
    if ( P[1] )
      ExFreePoolWithTag(P[1], 0x52537049u);
    return v15;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v43) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v46) )
    {
      v19 = v43;
      v42 = v46;
      goto LABEL_8;
    }
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v43);
  }
  if ( v38 )
    WfpLowerIrqlFromDispatchLevel(v39);
  *a12 = 0;
  return v15;
}
