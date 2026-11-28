/*
 * XREFs of WfpAleAuthorizeListen @ 0x140112CF8
 * Callers:
 *     InetInspectListen @ 0x140112C34 (InetInspectListen.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x140055288 (WfpAleInsertEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpReportStatus @ 0x1400701A0 (WfpReportStatus.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140118E70 (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  bool v7; // zf
  __int64 v8; // rsi
  unsigned __int16 v9; // dx
  unsigned int **v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // r15
  int v14; // r12d
  int v15; // r13d
  _DWORD *v16; // rdi
  __int16 v17; // cx
  void *v18; // r8
  __int64 v19; // rdx
  int v20; // ebx
  _BYTE v22[2]; // [rsp+80h] [rbp-51h] BYREF
  __int16 v23; // [rsp+82h] [rbp-4Fh]
  _DWORD *v24; // [rsp+88h] [rbp-49h] BYREF
  int v25; // [rsp+90h] [rbp-41h]
  _DWORD v26[2]; // [rsp+98h] [rbp-39h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-31h]
  __int64 v28; // [rsp+A8h] [rbp-29h]
  void *v29; // [rsp+B0h] [rbp-21h]
  _OWORD v30[2]; // [rsp+B8h] [rbp-19h] BYREF
  int v31; // [rsp+D8h] [rbp+7h]

  v23 = a3;
  v24 = 0LL;
  v22[0] = 0;
  v7 = *(_WORD *)(a1 + 60) == 2;
  LODWORD(v8) = 0;
  v26[1] = 0;
  v28 = 0LL;
  memset(v30, 0, sizeof(v30));
  v31 = 0;
  if ( v7 )
  {
    v9 = 40;
    v25 = 40;
    v29 = &unk_1401E5550;
    if ( a2 )
    {
      v10 = *(unsigned int ***)(a2 + 16);
      v26[0] = 3;
      LODWORD(v27) = _byteswap_ulong(**v10);
      v11 = *(_QWORD *)(a2 + 8);
      v28 = *(_QWORD *)(v11 + 16);
LABEL_7:
      v12 = *(_QWORD *)(v11 + 48);
      v13 = *(_BYTE *)(a2 + 24);
      v14 = *(_DWORD *)(v12 + 12);
      v15 = *(_DWORD *)(v12 + 16);
      goto LABEL_10;
    }
    LODWORD(v27) = 0;
  }
  else
  {
    v26[0] = 11;
    v9 = 42;
    v25 = 42;
    v29 = &unk_1401E5570;
    if ( a2 )
    {
      v11 = *(_QWORD *)(a2 + 8);
      v27 = **(_QWORD **)(a2 + 16);
      v28 = *(_QWORD *)(v11 + 16);
      goto LABEL_7;
    }
    v27 = 0LL;
  }
  v15 = 0;
  v26[0] = 0;
  v14 = 0;
  v13 = 0;
LABEL_10:
  if ( (unsigned int)KfdIsLayerEmpty(v9) && (*(_DWORD *)(a1 + 48) & 0x4000) == 0
    || (v8 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)&v24)) != 0 )
  {
    v16 = v24;
  }
  else
  {
    v16 = v24;
    v17 = v23;
    v18 = v29;
    v19 = (unsigned __int16)v25;
    v24[3] = 1;
    *((_QWORD *)v16 + 2) = a1;
    *((_QWORD *)v16 + 5) = TcpCreateListenerInspectComplete;
    *((_QWORD *)v16 + 4) = a5;
    *((_QWORD *)v16 + 27) = a2;
    *((_WORD *)v16 + 112) = v17;
    *((_BYTE *)v16 + 80) = 1;
    *((_QWORD *)v16 + 3) = WfpAlepAuthorizeListenCompletion;
    LODWORD(v8) = WfpAlepAuthorizeOrClassifyListen(a1, v19, v18, a2, v26, v17, v13, v28, v14, v15, v16, 0, 0, v22, v30);
  }
  if ( v22[0] )
  {
    v20 = 259;
  }
  else
  {
    v20 = v8;
    if ( !(_DWORD)v8 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x20u);
      if ( !*(_QWORD *)(a1 + 536) )
        WfpAleInsertEndpoint(a1);
      v16 = v24;
    }
  }
  if ( v16 )
    WfpPoolFree((void **)&v24);
  if ( v20 < 0 )
    WfpReportStatus(v20, (int)"WfpAleAuthorizeListen", 1471);
  return (unsigned int)v20;
}
