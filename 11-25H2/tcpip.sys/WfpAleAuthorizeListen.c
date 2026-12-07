/*
 * XREFs of WfpAleAuthorizeListen
 * Callers:
 *     InetInspectListen
 * Callees:
 *     __security_check_cookie
 *     WfpAleInsertEndpoint
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  bool v7; // zf
  int v8; // esi
  unsigned __int16 v9; // dx
  unsigned int **v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // r15
  int v14; // r12d
  int v15; // r13d
  __int64 v16; // rax
  _QWORD *v17; // rdi
  __int16 v18; // cx
  unsigned __int16 *v19; // r8
  unsigned __int16 v20; // dx
  int v21; // ebx
  char v23[2]; // [rsp+80h] [rbp-51h] BYREF
  __int16 v24; // [rsp+82h] [rbp-4Fh]
  _DWORD *v25; // [rsp+88h] [rbp-49h] BYREF
  int v26; // [rsp+90h] [rbp-41h]
  __int128 v27; // [rsp+98h] [rbp-39h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-29h]
  unsigned __int16 *v29; // [rsp+B0h] [rbp-21h]
  _OWORD v30[2]; // [rsp+B8h] [rbp-19h] BYREF
  int v31; // [rsp+D8h] [rbp+7h]

  v24 = a3;
  v25 = 0LL;
  v23[0] = 0;
  v7 = *(_WORD *)(a1 + 60) == 2;
  v8 = 0;
  DWORD1(v27) = 0;
  v28 = 0LL;
  memset(v30, 0, sizeof(v30));
  v31 = 0;
  if ( v7 )
  {
    v9 = 40;
    v26 = 40;
    v29 = (unsigned __int16 *)&unk_1401E54D0;
    if ( a2 )
    {
      v10 = *(unsigned int ***)(a2 + 16);
      LODWORD(v27) = 3;
      DWORD2(v27) = _byteswap_ulong(**v10);
      v11 = *(_QWORD *)(a2 + 8);
      v28 = *(_QWORD *)(v11 + 16);
LABEL_7:
      v12 = *(_QWORD *)(v11 + 48);
      v13 = *(_BYTE *)(a2 + 24);
      v14 = *(_DWORD *)(v12 + 12);
      v15 = *(_DWORD *)(v12 + 16);
      goto LABEL_10;
    }
    DWORD2(v27) = 0;
  }
  else
  {
    LODWORD(v27) = 11;
    v9 = 42;
    v26 = 42;
    v29 = (unsigned __int16 *)&unk_1401E54F0;
    if ( a2 )
    {
      v11 = *(_QWORD *)(a2 + 8);
      *((_QWORD *)&v27 + 1) = **(_QWORD **)(a2 + 16);
      v28 = *(_QWORD *)(v11 + 16);
      goto LABEL_7;
    }
    *((_QWORD *)&v27 + 1) = 0LL;
  }
  v15 = 0;
  LODWORD(v27) = 0;
  v14 = 0;
  v13 = 0;
LABEL_10:
  if ( (unsigned int)KfdIsLayerEmpty(v9) && (*(_DWORD *)(a1 + 48) & 0x4000) == 0
    || (v16 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', &v25), v8 = v16, v16) )
  {
    v17 = v25;
  }
  else
  {
    v17 = v25;
    v18 = v24;
    v19 = v29;
    v20 = v26;
    v25[3] = 1;
    v17[2] = a1;
    v17[5] = TcpCreateListenerInspectComplete;
    v17[4] = a5;
    v17[27] = a2;
    *((_WORD *)v17 + 112) = v18;
    *((_BYTE *)v17 + 80) = 1;
    v17[3] = WfpAlepAuthorizeListenCompletion;
    v8 = WfpAlepAuthorizeOrClassifyListen(a1, v20, v19, a2, &v27, v18, v13, v28, v14, v15, v17, 0, 0, v23, (__int64)v30);
  }
  if ( v23[0] )
  {
    v21 = 259;
  }
  else
  {
    v21 = v8;
    if ( !v8 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x20u);
      if ( !*(_QWORD *)(a1 + 536) )
      {
        WfpAleInsertEndpoint(a1);
      }
      v17 = v25;
    }
  }
  if ( v17 )
  {
    WfpPoolFree((void **)&v25);
  }
  if ( v21 < 0 )
  {
    WfpReportStatus(v21, "WfpAleAuthorizeListen", 1471LL);
  }
  return (unsigned int)v21;
}
