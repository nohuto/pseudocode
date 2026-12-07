/*
 * XREFs of IPsecCopyAndOptionalRefIPsecIdInternal
 * Callers:
 *     IPSecCreateLarvalInboundSa
 * Callees:
 *     IPsecAcquireTokenRefById
 *     IPSecCopyKeyModuleBlob
 *     IPsecFreeIPsecId
 *     IPsecOptionalDerefIPsecIdInternal
 *     WfpBufferCopy
 *     WfpReportErrorIPSec
 *     WfpUINT32Multiply
 */

__int64 __fastcall IPsecCopyAndOptionalRefIPsecIdInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rcx
  __int128 v11; // xmm1
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp+28h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v18 = 0LL;
  v6 = *(unsigned int **)a2;
  v7 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v8 = IPSecCopyKeyModuleBlob(v6, (PVOID **)&v15);
  if ( v8 )
  {
    goto LABEL_13;
  }
  v8 = WfpUINT32Multiply(*(unsigned int *)(a2 + 8), 0x18u, &NumberOfBytes);
  if ( v8 )
  {
    goto LABEL_13;
  }
  v8 = WfpBufferCopy(*(void **)(a2 + 16), (unsigned int)NumberOfBytes, 'kotI', (void **)&v16);
  if ( v8 )
  {
    goto LABEL_13;
  }
  DWORD2(v15) = *(_DWORD *)(a2 + 8);
  if ( (*(_DWORD *)(a1 + 76) & 1) != 0 )
  {
    v9 = v16;
    LODWORD(v18) = 1;
    while ( (unsigned int)v7 < *(_DWORD *)(a2 + 8) )
    {
      v8 = IPsecAcquireTokenRefById(*(_QWORD *)(v9 + 24 * v7 + 16));
      if ( v8 )
      {
        goto LABEL_13;
      }
      v7 = (unsigned int)(v7 + 1);
    }
    v10 = *(_QWORD *)(a2 + 24);
    if ( v10 )
    {
      v8 = IPsecAcquireTokenRefById(v10);
      if ( v8 )
      {
        goto LABEL_13;
      }
    }
  }
  *((_QWORD *)&v16 + 1) = *(_QWORD *)(a2 + 24);
  v11 = v16;
  LODWORD(v17) = *(_DWORD *)(a2 + 32);
  v12 = *(_QWORD *)(a2 + 40);
  *(_OWORD *)a3 = v15;
  *((_QWORD *)&v17 + 1) = v12;
  v13 = v17;
  *(_OWORD *)(a3 + 16) = v11;
  *(_QWORD *)&v11 = v18;
  *(_OWORD *)(a3 + 32) = v13;
  *(_QWORD *)(a3 + 48) = v11;
  if ( v8 )
  {
LABEL_13:
    IPsecOptionalDerefIPsecIdInternal((__int64)&v15, v7);
    IPsecFreeIPsecId((__int64)&v15);
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPsecCopyAndOptionalRefIPsecIdInternal", 5338LL);
    }
  }
  return v8;
}
