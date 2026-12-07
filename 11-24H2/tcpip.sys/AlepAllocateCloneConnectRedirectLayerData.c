/*
 * XREFs of AlepAllocateCloneConnectRedirectLayerData
 * Callers:
 *     <none>
 * Callees:
 *     AlepDuplicateConnectRedirectLayerData
 *     AlepReleseConnectRedirectLayerData
 *     WfpPoolAllocNonPaged
 *     WPP_SF_qq
 */

__int64 __fastcall AlepAllocateCloneConnectRedirectLayerData(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbp
  _BYTE *v4; // rsi
  volatile signed __int32 *v6; // rbx
  int v8; // eax
  _OWORD *v9; // rdi
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  volatile signed __int32 *v12; // rax
  __int128 v13; // xmm1
  volatile signed __int32 *v15; // [rsp+68h] [rbp+10h] BYREF
  _OWORD *v16; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v3) = 0;
  v4 = (_BYTE *)(a2 + 312);
  v16 = 0LL;
  v15 = 0LL;
  v6 = (volatile signed __int32 *)a2;
  if ( *(_BYTE *)(a2 + 312) )
  {
    v15 = (volatile signed __int32 *)a2;
  }
  else
  {
    v8 = AlepDuplicateConnectRedirectLayerData(a2, &v15);
    v6 = v15;
    if ( v8 < 0 )
    {
      goto LABEL_11;
    }
  }
  v3 = WfpPoolAllocNonPaged(0x148uLL, 'lrcA', &v16);
  if ( !v3 )
  {
    v9 = v16;
    v10 = 2LL;
    v11 = v16;
    v12 = v6;
    do
    {
      *v11 = *(_OWORD *)v12;
      v11[1] = *((_OWORD *)v12 + 1);
      v11[2] = *((_OWORD *)v12 + 2);
      v11[3] = *((_OWORD *)v12 + 3);
      v11[4] = *((_OWORD *)v12 + 4);
      v11[5] = *((_OWORD *)v12 + 5);
      v11[6] = *((_OWORD *)v12 + 6);
      v11 += 8;
      v13 = *((_OWORD *)v12 + 7);
      v12 += 32;
      *(v11 - 1) = v13;
      --v10;
    }
    while ( v10 );
    *v11 = *(_OWORD *)v12;
    v11[1] = *((_OWORD *)v12 + 1);
    v11[2] = *((_OWORD *)v12 + 2);
    *((_QWORD *)v11 + 6) = *((_QWORD *)v12 + 6);
    *((_QWORD *)v9 + 34) = v6;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids, v9, v6);
    }
    if ( *v4 )
    {
      _InterlockedIncrement(v6 + 80);
      v9 = v16;
    }
    *((_QWORD *)v9 + 35) = a1;
    v6 = 0LL;
    *((_DWORD *)v9 + 80) = 1;
    *((_BYTE *)v9 + 312) = 1;
    *((_DWORD *)v9 + 81) = 1819435841;
    *a3 = v9;
  }
LABEL_11:
  if ( !*v4 && v6 )
  {
    AlepReleseConnectRedirectLayerData(v6);
  }
  return (unsigned int)v3;
}
