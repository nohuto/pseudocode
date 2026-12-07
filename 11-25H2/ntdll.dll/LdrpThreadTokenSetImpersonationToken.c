/*
 * XREFs of LdrpThreadTokenSetImpersonationToken
 * Callers:
 *     LdrpWorkCallback
 *     TppWorkpExecuteCallback
 * Callees:
 *     LdrpLogInternal
 *     NtSetInformationThread
 */

__int64 __fastcall LdrpThreadTokenSetImpersonationToken(__int64 a1)
{
  unsigned __int32 v1; // ebx
  __int64 ThreadInformation; // [rsp+40h] [rbp+8h] BYREF

  ThreadInformation = a1;
  v1 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrapi.c",
    4473LL,
    "LdrpThreadTokenSetImpersonationToken",
    2,
    "Status: 0x%x\n",
    v1);
  return v1;
}
