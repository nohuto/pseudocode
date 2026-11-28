/*
 * XREFs of TcpUpdateFastopenKey @ 0x140117E14
 * Callers:
 *     TcpGlobalTimeoutHandler @ 0x140117C50 (TcpGlobalTimeoutHandler.c)
 *     TcpReloadRegistryConfig @ 0x14014B040 (TcpReloadRegistryConfig.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x14014EF08 (TcpInitializeFastopenKeyGeneration.c)
 * Callees:
 *     McTemplateK0_EtwWriteTransfer @ 0x14013165C (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1401345DC (McTemplateK0qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpUpdateFastopenKey(PUCHAR pbSecret, ULONG cbSecret, __int64 a3, __int64 a4)
{
  int v6; // edx
  _DWORD *v7; // rcx
  NTSTATUS SymmetricKey; // eax
  unsigned int v9; // ebx
  NTSTATUS v11; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1402339C3 & 0x10) != 0 )
    McTemplateK0_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_FASTOPEN_KEY_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      a4);
  if ( phAlgorithm && hAlgorithm )
  {
    KeAcquireInStackQueuedSpinLock(&qword_14022D580, &LockHandle);
    v6 = 0;
    if ( dword_14022D588 >= 0 )
    {
      v7 = &unk_14022D5C0;
      do
      {
        while ( *v7 )
          ;
        ++v6;
        v7 += 16;
      }
      while ( v6 <= dword_14022D588 );
    }
    if ( hKey )
    {
      BCryptDestroyKey(hKey);
      hKey = 0LL;
    }
    if ( pbSecret
      || (pbSecret = pbBuffer, cbSecret = 16, v11 = BCryptGenRandom(phAlgorithm, pbBuffer, 0x10u, 0), v9 = v11, v11 >= 0) )
    {
      SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, &hKey, 0LL, 0, pbSecret, cbSecret, 0);
      v9 = SymmetricKey;
      if ( SymmetricKey < 0 )
      {
        if ( (byte_1402339C2 & 1) != 0 )
          McTemplateK0qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            2LL,
            SymmetricKey);
        hKey = 0LL;
      }
    }
    else if ( (byte_1402339C2 & 1) != 0 )
    {
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        1LL,
        v11);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v9;
}
