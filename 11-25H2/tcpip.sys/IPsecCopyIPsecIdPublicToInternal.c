/*
 * XREFs of IPsecCopyIPsecIdPublicToInternal
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     IPsecCopyRemoteTokensFromPublicArray
 *     IPsecFreeIPsecId
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     WfpBufferCopy
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecCopyIPsecIdPublicToInternal(__int64 a1, int a2, _OWORD *a3)
{
  _WORD *v3; // r13
  __int64 v4; // rdi
  __int64 v6; // rax
  unsigned int v7; // r15d
  _WORD *v8; // r12
  unsigned int v9; // edi
  __int64 v10; // rbx
  PVOID *v11; // r14
  unsigned int v12; // ecx
  __int64 v13; // r8
  int v14; // ecx
  _QWORD *v15; // rdx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // [rsp+58h] [rbp-19h] BYREF
  __int128 v21; // [rsp+68h] [rbp-9h]
  __int128 v22; // [rsp+78h] [rbp+7h]
  __int64 v23; // [rsp+88h] [rbp+17h]
  PVOID *v24; // [rsp+D8h] [rbp+67h] BYREF
  int v25; // [rsp+E0h] [rbp+6Fh]
  _OWORD *v26; // [rsp+E8h] [rbp+77h]

  v26 = a3;
  v25 = a2;
  v3 = *(_WORD **)a1;
  v4 = -1LL;
  v23 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( v3 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v3 = 0LL;
    v7 = 0;
  }
  v8 = *(_WORD **)(a1 + 8);
  if ( v8 )
  {
    do
    {
      ++v4;
    }
    while ( v8[v4] );
    v9 = 2 * v4 + 2;
  }
  else
  {
    v8 = 0LL;
    v9 = 0;
  }
  v24 = 0LL;
  v10 = 0LL;
  if ( v7 || v9 )
  {
    if ( v7 > 0x400 || v9 > 0x400 )
    {
      v10 = WfpReportSysErrorAsNtStatus(a1, "IPSecCopyKeyModuleBlob", -2147483643);
      if ( !v10 )
      {
        goto LABEL_25;
      }
    }
    else
    {
      v10 = WfpPoolAllocNonPaged(0x20uLL, 'bmkI', &v24);
      if ( !v10 )
      {
        v11 = v24;
        *(_OWORD *)v24 = 0LL;
        *((_OWORD *)v11 + 1) = 0LL;
        v10 = WfpBufferCopy(v3, v7, 'bmkI', v11 + 1);
        if ( !v10 )
        {
          *(_DWORD *)v11 = v7;
          v10 = WfpBufferCopy(v8, v9, 'bmkI', v11 + 3);
          if ( !v10 )
          {
            *((_DWORD *)v11 + 4) = v9;
            *(_QWORD *)&v20 = v11;
            goto LABEL_18;
          }
        }
      }
    }
    IPSecReleaseOwnerShipKeyModuleBlob(&v24);
  }
LABEL_25:
  if ( v10 )
  {
    WfpReportErrorIPSec(v10, "IPSecCopyKeyModuleBlob", 276LL);
LABEL_27:
    IPsecFreeIPsecId((__int64)&v20);
    WfpReportErrorIPSec(v10, "IPsecCopyIPsecIdPublicToInternal", 5116LL);
    return v10;
  }
LABEL_18:
  v12 = *(_DWORD *)(a1 + 16);
  if ( v12 )
  {
    v13 = v12;
    v14 = v22;
    v15 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
    do
    {
      if ( !*((_DWORD *)v15 - 3) )
      {
        *((_QWORD *)&v21 + 1) = *v15;
        if ( *((_DWORD *)v15 - 2) )
        {
          v14 |= 2u;
        }
        else
        {
          v14 |= 1u;
        }
        LODWORD(v22) = v14;
      }
      v15 += 3;
      --v13;
    }
    while ( v13 );
  }
  v10 = IPsecCopyRemoteTokensFromPublicArray(a1, (__int64)&v20);
  if ( v10 )
  {
    goto LABEL_27;
  }
  if ( (v25 & 0x100000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) )
    {
      *((_QWORD *)&v22 + 1) = *(_QWORD *)(a1 + 32);
    }
  }
  else
  {
    *((_QWORD *)&v22 + 1) = 0LL;
  }
  v17 = v26;
  v18 = v21;
  *v26 = v20;
  v19 = v22;
  v17[1] = v18;
  *(_QWORD *)&v18 = v23;
  v17[2] = v19;
  *((_QWORD *)v17 + 6) = v18;
  return v10;
}
