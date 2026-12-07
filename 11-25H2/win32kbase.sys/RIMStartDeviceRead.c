/*
 * XREFs of RIMStartDeviceRead
 * Callers:
 *     RIMStartDeviceSpecificRead
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMStartDeviceRead(_IO_STATUS_BLOCK *ApcContext, __int64 a2, void *a3, ULONG a4)
{
  NTSTATUS v5; // eax
  LARGE_INTEGER v7; // [rsp+68h] [rbp+10h] BYREF

  v7.QuadPart = 0LL;
  v5 = ZwReadFile(ApcContext[13].Pointer, 0LL, rimInputApc, ApcContext, ApcContext + 15, a3, a4, &v7, 0LL);
  ApcContext[16].Status = v5;
  if ( v5 >= 0 )
  {
    ApcContext[145].Pointer = *(PVOID *)&SharedUserData.SystemTime.LowPart;
  }
  return (unsigned int)ApcContext[16].Status;
}
