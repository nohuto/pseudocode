/*
 * XREFs of TcpGenerateFastopenCookie
 * Callers:
 *     TcpHandleServerSideFastopenOption
 * Callees:
 *     __security_check_cookie
 *     RtlAcquireScalableReadLockAtDpcLevel
 */

__int64 __fastcall TcpGenerateFastopenCookie(__int64 a1, UCHAR *a2, ULONG a3, unsigned int a4)
{
  UCHAR *pbOutput; // rbx
  NTSTATUS v9; // edi
  ULONG cbOutput; // [rsp+50h] [rbp-68h] BYREF
  UCHAR P[16]; // [rsp+58h] [rbp-60h] BYREF
  __int128 v13; // [rsp+68h] [rbp-50h]

  cbOutput = 32;
  pbOutput = P;
  *(_OWORD *)P = 0LL;
  v13 = 0LL;
  RtlAcquireScalableReadLockAtDpcLevel(&qword_14022D580, a4);
  if ( hKey )
  {
    v9 = BCryptEncrypt(hKey, a2, a3, 0LL, 0LL, 0, P, cbOutput, &cbOutput, 1u);
    if ( v9 == STATUS_BUFFER_TOO_SMALL )
    {
      pbOutput = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, cbOutput, 'CFcT');
      if ( !pbOutput )
      {
        v9 = STATUS_NO_MEMORY;
        goto LABEL_9;
      }
      v9 = BCryptEncrypt(hKey, a2, a3, 0LL, 0LL, 0, pbOutput, cbOutput, &cbOutput, 1u);
    }
    if ( v9 >= 0 )
    {
      *(_BYTE *)a1 = 8;
      *(_QWORD *)(a1 + 1) = *(_QWORD *)pbOutput;
    }
  }
  else
  {
    v9 = STATUS_INVALID_HANDLE;
  }
LABEL_9:
  _InterlockedDecrement(&dword_14022D5C0[16 * (unsigned __int64)(a4 & dword_14022D588)]);
  if ( pbOutput != P && pbOutput )
  {
    ExFreePoolWithTag(pbOutput, 'CFcT');
  }
  return (unsigned int)v9;
}
