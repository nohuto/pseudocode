/*
 * XREFs of WfpAleReauthorizeConnectionFromContext @ 0x1400769E0
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x140273860 (IPSecSendSideAleProcessing.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     WfpAleReauthorizeConnection @ 0x140074F90 (WfpAleReauthorizeConnection.c)
 *     IppInspectReferenceLocalAddress @ 0x1400F3080 (IppInspectReferenceLocalAddress.c)
 *     WfpAleHandleQueryAbort @ 0x1401617B0 (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleReauthorizeConnectionFromContext(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // r10
  _QWORD *v12; // rsi
  __int64 v13; // r14
  __int16 v14; // dx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // r15
  __int16 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v27; // [rsp+48h] [rbp-A1h]
  __int128 v28; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-29h]
  _OWORD v30[2]; // [rsp+C8h] [rbp-21h] BYREF
  int v31; // [rsp+E8h] [rbp-1h]
  __int64 v32; // [rsp+130h] [rbp+47h] BYREF
  __int64 v33; // [rsp+140h] [rbp+57h]

  v33 = a3;
  v31 = 0;
  v29 = 0LL;
  v9 = a3;
  v12 = 0LL;
  memset(v30, 0, sizeof(v30));
  v28 = 0LL;
  if ( a4 )
  {
    if ( a1 )
    {
      if ( (*(_DWORD *)(a1 + 280) & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40000000u);
        if ( (*(_DWORD *)(a1 + 200) & 0x200) != 0 )
        {
          WfpAleHandleQueryAbort();
          v9 = v33;
        }
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 48) & 1) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 472);
    v14 = *(_WORD *)(a1 + 64);
    v15 = a6;
    if ( !v14 )
      v14 = a7;
    if ( *(_QWORD *)(a1 + 32) )
      v15 = *(_QWORD *)(a1 + 32);
    v16 = WfpAleReauthorizeConnection(
            a1,
            a2,
            0LL,
            0,
            v13,
            *(_WORD *)(a1 + 62),
            *(_DWORD *)(a1 + 40),
            v15,
            v14,
            v27,
            0LL,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            v9,
            0LL,
            0LL,
            (__int64)v30);
    v17 = v28;
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 40);
    v19 = *(_QWORD *)(a1 + 496);
    v32 = 0LL;
    if ( v18 == 1 || v18 == 58 )
    {
      LODWORD(v32) = *(_DWORD *)(a1 + 64);
      WORD2(v32) = *(_WORD *)(a1 + 568);
    }
    v13 = *(_QWORD *)(v19 + 472);
    v20 = *(_WORD *)(v19 + 62);
    v21 = *(_QWORD *)(v13 + 16);
    if ( *(_QWORD *)v21 )
    {
      v17 = v28;
    }
    else
    {
      v22 = 0LL;
      v29 = a5;
      if ( v21 )
        DWORD2(v28) = *(_DWORD *)(v21 + 8);
      v23 = *(_QWORD *)(v13 + 8);
      if ( v23 )
      {
        v12 = *(_QWORD **)(v13 + 8);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v23 + 152)) <= 1 )
          __fastfail(0xEu);
        if ( *v12 )
          v22 = *(unsigned int *)*v12;
      }
      IppInspectReferenceLocalAddress(a2 != 2 ? 0x29 : 0, v22, &v28);
      v17 = v28;
      if ( !(_QWORD)v28 )
      {
        v24 = -1073741811;
        goto LABEL_31;
      }
      *(_QWORD *)(v28 + 8) = v12;
    }
    v25 = v17;
    if ( **(_QWORD **)(v13 + 16) )
      v25 = v13;
    v16 = WfpAleReauthorizeConnection(
            v19,
            a2,
            a1,
            0,
            v25,
            v20,
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 32),
            *(_WORD *)(a1 + 64),
            v27,
            (__int64)&v32,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            v33,
            0LL,
            0LL,
            (__int64)v30);
  }
  v24 = v16;
LABEL_31:
  if ( !**(_QWORD **)(v13 + 16) )
  {
    if ( v12 )
      IppDereferenceInterface(v12);
    if ( v17 )
      IppDereferenceLocalAddress(v17);
  }
  if ( v24 < 0 )
    WfpReportStatus(v24, (int)"WfpAleReauthorizeConnectionFromContext", 5627);
  return (unsigned int)v24;
}
