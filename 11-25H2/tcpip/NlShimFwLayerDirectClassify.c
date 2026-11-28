/*
 * XREFs of NlShimFwLayerDirectClassify @ 0x14015DDB0
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14005B1F0 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E5D4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x140059990 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059DC0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BB30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1400F0BA0 (WfpShimClassifyOutToIpFilterAction.c)
 *     ShimIndicateDiscardNoClassify @ 0x1400F6690 (ShimIndicateDiscardNoClassify.c)
 *     NlShimSetFwLayerMetadata @ 0x1400FB11C (NlShimSetFwLayerMetadata.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x14015E41C (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x14015EF0C (WfpNlShimMarshalForwardFields.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

char __fastcall NlShimFwLayerDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  _DWORD *v11; // rdi
  int v13; // r12d
  unsigned __int16 *v14; // rbx
  void *v15; // rbx
  int v16; // r8d
  int v17; // [rsp+20h] [rbp-79h]
  int v18; // [rsp+30h] [rbp-69h]
  KIRQL v19; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v20[7]; // [rsp+41h] [rbp-58h] BYREF
  void *v21; // [rsp+48h] [rbp-51h] BYREF
  void *v22; // [rsp+50h] [rbp-49h] BYREF
  __int64 v23; // [rsp+58h] [rbp-41h] BYREF
  void *v24; // [rsp+60h] [rbp-39h]
  __int64 v25; // [rsp+68h] [rbp-31h]
  __int128 v26; // [rsp+70h] [rbp-29h] BYREF
  __int128 v27; // [rsp+80h] [rbp-19h]
  int v28; // [rsp+90h] [rbp-9h]

  v25 = a6;
  v26 = 0LL;
  v28 = 0;
  v27 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v19 = 0;
  v20[0] = 0;
  if ( (_QWORD *)*a3 == a3 )
  {
    *a8 = 0;
  }
  else if ( WfpShimGetStorageForClassifyValues(&v22, &v21, v20, &v19) )
  {
    v11 = v21;
    *(_DWORD *)v21 = 0;
    v11[56] = 0;
    if ( a5 )
    {
      NlShimSetFwLayerMetadata(a4, (__int64)v11);
      *((_QWORD *)v11 + 1) = a5;
    }
    else
    {
      NlShimSetvSwitchLayerMetadata(a6, a7, 0LL, v11);
    }
    if ( !(unsigned __int8)KfdDirectClassify(a2, a3[2], v11, *(_QWORD *)(a4 + 64), a3, &v26) )
    {
      WfpShimReturnStorageForClassifyValues(&v22, &v21, v20, &v19);
      return 0;
    }
    v13 = WfpShimClassifyOutToIpFilterAction(&v26);
    if ( v13 == 1 )
    {
      v14 = (unsigned __int16 *)a3[2];
      v23 = 0LL;
      LODWORD(v24) = 0;
      WORD2(v24) = 0;
      if ( !v14 )
      {
        v15 = v22;
        WfpNlShimMarshalForwardFields(a5, v22);
        v24 = v15;
        v14 = (unsigned __int16 *)&v23;
        HIDWORD(v23) = 15;
        LOWORD(v23) = a2;
      }
      memset(v11, 0, 0x2A8uLL);
      *((_QWORD *)v11 + 79) = v11 + 156;
      *((_QWORD *)v11 + 78) = v11 + 156;
      if ( a5 )
      {
        NlShimSetFwLayerMetadata(a4, (__int64)v11);
        WfpShimIndicateDiscardGeneral(a2, v14, (__int64)v11, *(_QWORD *)(a4 + 64), 0, (__int64)&v26);
      }
      else
      {
        NlShimSetvSwitchLayerMetadata(v25, a7, 0LL, v11);
        ShimIndicateDiscardNoClassify(a2, (__int64)v14, (__int64)v11, *(_QWORD *)(a4 + 64), v16 & v17, v27, v16 & v18);
      }
    }
    WfpShimReturnStorageForClassifyValues(&v22, &v21, v20, &v19);
    *a8 = v13;
  }
  else
  {
    *a8 = 1;
  }
  return 1;
}
