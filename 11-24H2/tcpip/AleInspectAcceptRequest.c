/*
 * XREFs of AleInspectAcceptRequest @ 0x1400E82AC
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1400E7F90 (TcpInspectListenerRedirect.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpMarshalIncomingValues @ 0x14005A920 (WfpMarshalIncomingValues.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     AleAcceptRequestSetDataFields @ 0x14015FD54 (AleAcceptRequestSetDataFields.c)
 *     AleInspectRequestIsProxyConnection @ 0x1401602BC (AleInspectRequestIsProxyConnection.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1401606E4 (AlepCreateAcceptRedirectRecord.c)
 *     AlepFreeCloneAcceptRedirectLayerData @ 0x140160960 (AlepFreeCloneAcceptRedirectLayerData.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x1401609A4 (AlepSetAcceptRedirectLayerMetadata.c)
 *     AlepValidateAcceptRedirectLayerData @ 0x140160AF0 (AlepValidateAcceptRedirectLayerData.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall AleInspectAcceptRequest(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        NET_BUFFER_LIST *netBufferList,
        __int64 a6,
        _QWORD *a7)
{
  int v10; // ebx
  __int64 v11; // rdi
  unsigned __int16 v12; // r12
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rdx
  __int16 v15; // cx
  __int16 v16; // ax
  int v17; // r9d
  __int128 *v18; // r8
  __int64 v19; // rax
  bool v20; // zf
  unsigned int v21; // ebx
  int AcceptRedirectRecord; // eax
  __int64 v23; // rcx
  int v25; // r9d
  __int128 *v26; // r8
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+64h] [rbp-9Ch]
  __int128 v29; // [rsp+68h] [rbp-98h] BYREF
  UINT64 context; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  __int128 v34; // [rsp+98h] [rbp-68h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v38[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v39[144]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v40; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v41; // [rsp+200h] [rbp+100h]
  __int64 v42; // [rsp+210h] [rbp+110h]
  _QWORD v43[86]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v44[208]; // [rsp+4D0h] [rbp+3D0h] BYREF
  _BYTE v45[208]; // [rsp+5A0h] [rbp+4A0h] BYREF

  v28 = a2;
  v33 = a6;
  v32 = a7;
  v10 = 0;
  memset(v44, 0, sizeof(v44));
  memset(v45, 0, sizeof(v45));
  v27 = 0;
  v29 = 0LL;
  memset(v43, 0, 0x2A8uLL);
  memset(v39, 0, sizeof(v39));
  v11 = 0LL;
  memset(v38, 0, 0x78uLL);
  *a7 = 0LL;
  v31 = 0LL;
  v20 = *(_WORD *)a3 == 2;
  v40 = 0LL;
  LODWORD(v42) = 0;
  v12 = !v20 + 83;
  v41 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
    goto LABEL_31;
  if ( (unsigned __int8)AleInspectRequestIsProxyConnection(netBufferList) )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v14 = 13LL;
LABEL_12:
      WPP_SF_(*((_QWORD *)v13 + 3), v14, &WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids);
      goto LABEL_31;
    }
    goto LABEL_31;
  }
  context = 0LL;
  if ( FwpsNetBufferListRetrieveContext0(netBufferList, 5uLL, 0, 0, &context) )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
          a1);
      }
      v10 = 87;
      goto LABEL_31;
    }
    v15 = *(_WORD *)a3;
    v43[79] = &v43[78];
    v43[78] = &v43[78];
    v42 = 0LL;
    v16 = *(_WORD *)(a3 + 2);
    v40 = 0LL;
    v41 = 0LL;
    if ( v15 == 23 )
    {
      v17 = *(_DWORD *)(a3 + 24);
      v18 = (__int128 *)(a3 + 8);
    }
    else
    {
      v17 = 0;
      v18 = (__int128 *)(a3 + 4);
    }
    INETADDR_SETSOCKADDR(v15, (__int64)v39, v18, v17, v16);
    v19 = AleAcceptRequestSetDataFields(
            a1,
            (unsigned int)&v37,
            (unsigned int)&v36,
            (unsigned int)&v34,
            (__int64)&v31,
            (__int64)&v35,
            a3,
            a4,
            v28,
            (__int64)&v27,
            (__int64)v44);
    v20 = v19 == 0;
    if ( !v19 )
    {
      v21 = v27;
      WfpMarshalIncomingValues(*(_WORD *)a3, (__int64)v44, v27, (__int64)v45);
      LOWORD(v29) = v12;
      *((_QWORD *)&v29 + 1) = v45;
      DWORD1(v29) = v21;
      AlepSetAcceptRedirectLayerMetadata(a1, v43);
      LOBYTE(v38[9]) = 0;
      v38[6] = AlepAllocateCloneAcceptRedirectLayerData;
      v38[7] = AlepFreeCloneAcceptRedirectLayerData;
      v10 = KfdClassify(v12, &v29, v43, v39, v38, &v40);
      if ( v10 < 0 )
        goto LABEL_31;
      v11 = v38[13];
      if ( !v38[13] )
        goto LABEL_31;
      AlepValidateAcceptRedirectLayerData(v38[13]);
      AcceptRedirectRecord = AlepCreateAcceptRedirectRecord(a1, a4, a3, v11, v32);
      v10 = AcceptRedirectRecord;
      if ( !AcceptRedirectRecord )
      {
        if ( *(_WORD *)v11 == 23 )
        {
          v25 = *(_DWORD *)(v11 + 24);
          v26 = (__int128 *)(v11 + 8);
        }
        else
        {
          v25 = 0;
          v26 = (__int128 *)(v11 + 4);
        }
        INETADDR_SETSOCKADDR(*(_WORD *)v11, v33, v26, v25, *(_WORD *)(v11 + 2));
LABEL_29:
        if ( v11 )
        {
          AlepFreeCloneAcceptRedirectLayerData(v11, 0LL);
          FeReleaseCalloutContextList(v38[10]);
        }
        goto LABEL_31;
      }
      v19 = WfpReportSysErrorAsNtStatus(v23, (int)"AlepCreateAcceptRedirectRecord", AcceptRedirectRecord);
      v20 = v19 == 0;
    }
    if ( !v20 )
      v10 = v19;
    goto LABEL_29;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v14 = 14LL;
    goto LABEL_12;
  }
LABEL_31:
  if ( *((_QWORD *)&v34 + 1) )
    WfpPoolFree((void **)&v34 + 1);
  return (unsigned int)v10;
}
