/*
 * XREFs of WfpAleConnectCompletionNotification @ 0x14006FE90
 * Callers:
 *     WfpAleConnectAcceptIndicate @ 0x14006ED60 (WfpAleConnectAcceptIndicate.c)
 *     WfpAleHandleSendCompletion @ 0x1400C0634 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1401656B0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReportStatus @ 0x1400701A0 (WfpReportStatus.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070F9C (WfpAlepFlowEstablishedNotification.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleConnectCompletionNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned int *a6,
        __int16 a7,
        int a8,
        char a9,
        char a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int16 v16; // cx
  __int16 v17; // r8
  unsigned int **v18; // rax
  unsigned __int16 v19; // r12
  int v20; // r9d
  unsigned __int16 v21; // r13
  unsigned int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int v25; // esi
  char v27; // [rsp+C0h] [rbp-80h]
  __int16 v28; // [rsp+C6h] [rbp-7Ah]
  _DWORD v30[2]; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int *v31; // [rsp+E0h] [rbp-60h]
  _DWORD v32[2]; // [rsp+E8h] [rbp-58h] BYREF
  unsigned int *v33; // [rsp+F0h] [rbp-50h]
  void *v34; // [rsp+F8h] [rbp-48h]
  __int64 v35; // [rsp+100h] [rbp-40h]
  __int64 v36; // [rsp+108h] [rbp-38h]
  __int64 v37; // [rsp+110h] [rbp-30h]
  unsigned int *v38; // [rsp+118h] [rbp-28h]
  _OWORD v39[2]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v40; // [rsp+140h] [rbp+0h]

  v16 = *(_WORD *)(a2 + 60);
  v37 = a11;
  v36 = a12;
  v35 = a13;
  v32[1] = 0;
  v30[1] = 0;
  DWORD1(v39[0]) = 0;
  v17 = a5;
  v27 = *(_BYTE *)(a4 + 24);
  v18 = *(unsigned int ***)(a4 + 16);
  v38 = a6;
  v28 = v16;
  if ( v16 == 2 )
  {
    v19 = 52;
    v34 = &unk_1401E37B0;
    v17 = a5;
    v20 = 3;
    v32[0] = 3;
    v21 = 20;
    v22 = **v18;
    LODWORD(v31) = _byteswap_ulong(*a6);
    LODWORD(v33) = _byteswap_ulong(v22);
  }
  else
  {
    v19 = 54;
    v34 = &unk_1401E3804;
    v20 = 11;
    v32[0] = 11;
    v21 = 22;
    v33 = *v18;
    v31 = a6;
  }
  v30[0] = v20;
  if ( (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
    *(_QWORD *)(a1 + 472) = a4;
  *(_WORD *)(a1 + 62) = v17;
  if ( (unsigned __int8)KfdIsLayerEmpty(v19) && (unsigned int)KfdIsLayerEmpty(v21) )
  {
    if ( a10 )
    {
      *(_DWORD *)(a2 + 44) = a8;
      _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x100000u);
    }
    return 0LL;
  }
  else
  {
    v40 = 0LL;
    v23 = *(_QWORD *)(a4 + 8);
    memset(v39, 0, sizeof(v39));
    v24 = WfpAlepFlowEstablishedNotification(
            a1,
            v19,
            (_DWORD)v34,
            a3,
            v28,
            a4,
            (__int64)v32,
            a5,
            v27,
            *(_QWORD *)(v23 + 16),
            (__int64)v38,
            (__int64)v30,
            a7,
            a9,
            v37,
            a2,
            a10 == 0,
            a8,
            v36,
            0,
            v35,
            0LL,
            0,
            (__int64)v39);
    v25 = v24;
    if ( !v24 )
    {
      *(_DWORD *)(a2 + 44) = a8;
      if ( a10 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x100000u);
    }
    if ( (int)v24 < 0 )
      WfpReportStatus((unsigned int)v24, "WfpAleConnectCompletionNotification", 4103LL);
    return v25;
  }
}
