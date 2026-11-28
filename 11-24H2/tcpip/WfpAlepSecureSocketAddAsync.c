/*
 * XREFs of WfpAlepSecureSocketAddAsync @ 0x140162048
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x140162010 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IsRemoteAddressSet @ 0x140161814 (IsRemoteAddressSet.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1401622B0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x14016B70C (WfpAleRetrieveEngineHandle.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAlepSecureSocketAddAsync(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // r15
  UUID *v5; // r14
  __int64 result; // rax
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
  __int64 v19; // [rsp+38h] [rbp-59h] BYREF
  _OWORD v20[7]; // [rsp+48h] [rbp-49h] BYREF

  memset(v20, 0, 0x68uLL);
  v2 = *(_QWORD *)(a1 + 24);
  v19 = 0LL;
  WfpAleReferenceEndpoint(v2, 9);
  v3 = v2;
  v4 = *(_QWORD *)(v2 + 160);
  if ( (*(_DWORD *)(v2 + 48) & 1) == 0 )
    v3 = *(_QWORD *)(v2 + 496);
  v5 = (UUID *)(v4 + 12);
  if ( *(_WORD *)(a1 + 32) != 2 )
    v5 = (UUID *)(v4 + 28);
  LODWORD(result) = ExUuidCreate(v5);
  if ( (_DWORD)result != 1073872982 && (_DWORD)result )
  {
    v8 = "ExUuidCreate";
    goto LABEL_32;
  }
  *((_QWORD *)&v20[1] + 1) = L"Secure Socket Filters";
  *(_QWORD *)&v20[1] = L"Secure Socket";
  v9 = *v5;
  *(_QWORD *)&v20[5] = v4 + 44;
  *(_QWORD *)&v20[6] = v4 + 60;
  *((_QWORD *)&v20[5] + 1) = v4 + 76;
  v20[0] = v9;
  v10 = *(_WORD *)(v3 + 62);
  v11 = v20[2];
  if ( v10 )
  {
    v11 = LODWORD(v20[2]) | 8;
    WORD6(v20[4]) = __ROR2__(v10, 8);
    LODWORD(v20[2]) |= 8u;
  }
  if ( *(_WORD *)(v2 + 64) )
  {
    v11 |= 0x10u;
    LODWORD(v20[2]) = v11;
    HIWORD(v20[4]) = __ROR2__(*(_WORD *)(v2 + 64), 8);
  }
  BYTE8(v20[2]) = *(_BYTE *)(v2 + 40);
  LODWORD(v20[2]) = v11 | 1;
  if ( *(_WORD *)(a1 + 32) == 2 )
  {
    DWORD1(v20[2]) = 0;
    v12 = *(_QWORD *)(v3 + 472);
    if ( v12 )
    {
      v13 = ***(_DWORD ***)(v12 + 16);
      LODWORD(v20[2]) |= 2u;
      HIDWORD(v20[2]) = _byteswap_ulong(v13);
    }
    v14 = (unsigned int *)(a1 + 56);
    if ( !IsRemoteAddressSet((const void *)(a1 + 56)) )
      v14 = *(unsigned int **)(v2 + 32);
    if ( v14 )
    {
      HIDWORD(v20[3]) = _byteswap_ulong(*v14);
LABEL_19:
      v15 = LODWORD(v20[2]) | 4;
      LODWORD(v20[2]) |= 4u;
      goto LABEL_27;
    }
  }
  else
  {
    DWORD1(v20[2]) = 1;
    v16 = *(_QWORD *)(v3 + 472);
    if ( v16 )
    {
      v17 = *(_OWORD *)**(_QWORD **)(v16 + 16);
      LODWORD(v20[2]) |= 2u;
      *(_OWORD *)((char *)&v20[2] + 12) = v17;
    }
    v18 = (_OWORD *)(a1 + 56);
    if ( !IsRemoteAddressSet((const void *)(a1 + 56)) )
      v18 = *(_OWORD **)(v2 + 32);
    if ( v18 )
    {
      *(_OWORD *)((char *)&v20[3] + 12) = *v18;
      goto LABEL_19;
    }
  }
  v15 = v20[2];
LABEL_27:
  if ( (*(_DWORD *)(v4 + 128) & 2) != 0 )
    LODWORD(v20[2]) = v15 | 0x10000;
  result = WfpAleRetrieveEngineHandle(&v19);
  if ( !result )
  {
    result = FwpmSecureSocketAddAsync0(v19, v20, 0LL, WfpAlepSecureSocketAddComplete, a1);
    if ( !(_DWORD)result )
      return result;
    v8 = "FwpmSecureSocketAddAsync0";
LABEL_32:
    result = WfpReportSysErrorAsNtStatus(v7, (int)v8, result);
    if ( !result )
      return result;
  }
  return WfpAlepSecureSocketAddComplete(a1, (unsigned int)result, 0LL);
}
