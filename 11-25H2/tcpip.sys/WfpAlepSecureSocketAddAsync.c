/*
 * XREFs of WfpAlepSecureSocketAddAsync
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     IsRemoteAddressSet
 *     memset
 *     WfpAlepSecureSocketAddComplete
 *     WfpAleReferenceEndpoint
 *     WfpAleRetrieveEngineHandle
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall WfpAlepSecureSocketAddAsync(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // r15
  UUID *v5; // r14
  int v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  UUID v9; // xmm0
  __int16 v10; // ax
  int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int *v14; // rdi
  int v15; // ecx
  __int64 v16; // rax
  __int128 v17; // xmm0
  _OWORD *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // [rsp+38h] [rbp-59h] BYREF
  _OWORD v21[7]; // [rsp+48h] [rbp-49h] BYREF

  memset(v21, 0, 0x68uLL);
  v2 = *(_QWORD *)(a1 + 24);
  v20 = 0LL;
  WfpAleReferenceEndpoint(v2, 9);
  v3 = v2;
  v4 = *(_QWORD *)(v2 + 160);
  if ( (*(_DWORD *)(v2 + 48) & 1) == 0 )
  {
    v3 = *(_QWORD *)(v2 + 496);
  }
  v5 = (UUID *)(v4 + 12);
  if ( *(_WORD *)(a1 + 32) != 2 )
  {
    v5 = (UUID *)(v4 + 28);
  }
  v6 = ExUuidCreate(v5);
  if ( v6 != 1073872982 && v6 )
  {
    v8 = "ExUuidCreate";
    goto LABEL_32;
  }
  *((_QWORD *)&v21[1] + 1) = L"Secure Socket Filters";
  *(_QWORD *)&v21[1] = L"Secure Socket";
  v9 = *v5;
  *(_QWORD *)&v21[5] = v4 + 44;
  *(_QWORD *)&v21[6] = v4 + 60;
  *((_QWORD *)&v21[5] + 1) = v4 + 76;
  v21[0] = v9;
  v10 = *(_WORD *)(v3 + 62);
  v11 = v21[2];
  if ( v10 )
  {
    v11 = LODWORD(v21[2]) | 8;
    WORD6(v21[4]) = __ROR2__(v10, 8);
    LODWORD(v21[2]) |= 8u;
  }
  if ( *(_WORD *)(v2 + 64) )
  {
    v11 |= 0x10u;
    LODWORD(v21[2]) = v11;
    HIWORD(v21[4]) = __ROR2__(*(_WORD *)(v2 + 64), 8);
  }
  BYTE8(v21[2]) = *(_BYTE *)(v2 + 40);
  LODWORD(v21[2]) = v11 | 1;
  if ( *(_WORD *)(a1 + 32) == 2 )
  {
    DWORD1(v21[2]) = 0;
    v12 = *(_QWORD *)(v3 + 472);
    if ( v12 )
    {
      v13 = ***(_DWORD ***)(v12 + 16);
      LODWORD(v21[2]) |= 2u;
      HIDWORD(v21[2]) = _byteswap_ulong(v13);
    }
    v14 = (unsigned int *)(a1 + 56);
    if ( !IsRemoteAddressSet((const void *)(a1 + 56)) )
    {
      v14 = *(unsigned int **)(v2 + 32);
    }
    if ( v14 )
    {
      HIDWORD(v21[3]) = _byteswap_ulong(*v14);
LABEL_19:
      v15 = LODWORD(v21[2]) | 4;
      LODWORD(v21[2]) |= 4u;
      goto LABEL_27;
    }
  }
  else
  {
    DWORD1(v21[2]) = 1;
    v16 = *(_QWORD *)(v3 + 472);
    if ( v16 )
    {
      v17 = *(_OWORD *)**(_QWORD **)(v16 + 16);
      LODWORD(v21[2]) |= 2u;
      *(_OWORD *)((char *)&v21[2] + 12) = v17;
    }
    v18 = (_OWORD *)(a1 + 56);
    if ( !IsRemoteAddressSet((const void *)(a1 + 56)) )
    {
      v18 = *(_OWORD **)(v2 + 32);
    }
    if ( v18 )
    {
      *(_OWORD *)((char *)&v21[3] + 12) = *v18;
      goto LABEL_19;
    }
  }
  v15 = v21[2];
LABEL_27:
  if ( (*(_DWORD *)(v4 + 128) & 2) != 0 )
  {
    LODWORD(v21[2]) = v15 | 0x10000;
  }
  v19 = WfpAleRetrieveEngineHandle(&v20);
  if ( !v19 )
  {
    v6 = FwpmSecureSocketAddAsync0(v20, (__int64)v21, 0LL, (__int64)WfpAlepSecureSocketAddComplete, a1);
    if ( !v6 )
    {
      return;
    }
    v8 = "FwpmSecureSocketAddAsync0";
LABEL_32:
    v19 = WfpReportSysErrorAsNtStatus(v7, v8, v6);
    if ( !v19 )
    {
      return;
    }
  }
  WfpAlepSecureSocketAddComplete(a1, v19, 0LL);
}
