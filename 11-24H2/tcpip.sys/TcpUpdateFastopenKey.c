/*
 * XREFs of TcpUpdateFastopenKey
 * Callers:
 *     TcpGlobalTimeoutHandler
 *     TcpInitializeFastopenKeyGeneration
 *     TcpReloadRegistryConfig
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 */

__int64 __fastcall TcpUpdateFastopenKey(PUCHAR pbSecret, ULONG cbSecret)
{
  int v4; // edx
  signed __int32 *v5; // rcx
  NTSTATUS SymmetricKey; // eax
  unsigned __int32 v7; // ebx
  NTSTATUS v9; // eax
  PUCHAR pbSecreta; // [rsp+20h] [rbp-58h]
  PUCHAR pbSecretb; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unk_1402339C3 & 0x10) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_KEY_UPDATE, &MICROSOFT_TCPIP_PROVIDER);
  }
  if ( phAlgorithm && hAlgorithm )
  {
    KeAcquireInStackQueuedSpinLock(&qword_14022D580, &LockHandle);
    v4 = 0;
    if ( dword_14022D588 >= 0 )
    {
      v5 = dword_14022D5C0;
      do
      {
        while ( *v5 )
        {
          ;
        }
        ++v4;
        v5 += 16;
      }
      while ( v4 <= dword_14022D588 );
    }
    if ( hKey )
    {
      BCryptDestroyKey(hKey);
      hKey = 0LL;
    }
    if ( pbSecret
      || (pbSecret = pbBuffer, cbSecret = 16, v9 = BCryptGenRandom(phAlgorithm, pbBuffer, 0x10u, 0), v7 = v9, v9 >= 0) )
    {
      SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, &hKey, 0LL, 0, pbSecret, cbSecret, 0);
      v7 = SymmetricKey;
      if ( SymmetricKey < 0 )
      {
        if ( (unk_1402339C2 & 1) != 0 )
        {
          LODWORD(pbSecretb) = SymmetricKey;
          McTemplateK0qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            2,
            (__int64)pbSecretb);
        }
        hKey = 0LL;
      }
    }
    else if ( (unk_1402339C2 & 1) != 0 )
    {
      LODWORD(pbSecreta) = v9;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        1,
        (__int64)pbSecreta);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    return (unsigned __int32)-1073741823;
  }
  return v7;
}
