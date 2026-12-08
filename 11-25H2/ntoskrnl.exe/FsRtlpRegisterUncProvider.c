/*
 * XREFs of FsRtlpRegisterUncProvider
 * Callers:
 *     FsRtlRegisterUncProvider
 *     FsRtlRegisterUncProviderEx
 *     FsRtlRegisterUncProviderEx2
 * Callees:
 *     FsRtlpOpenDev
 *     FsRtlpRegisterProviderWithMUP
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     ZwClose
 */

__int64 __fastcall FsRtlpRegisterUncProvider(
        PCUNICODE_STRING a1,
        __int64 a2,
        const FSRTL_UNC_PROVIDER_REGISTRATION *a3,
        HANDLE *a4)
{
  int v8; // esi
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF

  Handle = (HANDLE)-1LL;
  if ( a1 && a1->Buffer && a1->Length && a1->MaximumLength && (a3->Version < 0x101u || a2) )
  {
    KeWaitForSingleObject(&FsRtlpUncSemaphore, Executive, 0, 0, 0LL);
    v8 = FsRtlpOpenDev(&Handle);
    if ( v8 < 0 || (v8 = FsRtlpRegisterProviderWithMUP(Handle, (const void **)a1, a2, (__int64)a3), v8 < 0) )
    {
      if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        ZwClose(Handle);
      }
      *a4 = (HANDLE)-1LL;
    }
    else
    {
      ++FsRtlpRedirs;
      *a4 = Handle;
    }
    KeReleaseSemaphore(&FsRtlpUncSemaphore, 0, 1, 0);
    return (unsigned int)v8;
  }
  else
  {
    *a4 = (HANDLE)-1LL;
    return 3221225485LL;
  }
}
