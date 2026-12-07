/*
 * XREFs of SmKmStoreHelperStart
 * Callers:
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 * Callees:
 *     ObCloseHandle
 *     ObReferenceObjectByHandle
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall SmKmStoreHelperStart(PVOID *a1, ULONG_PTR a2, int *a3)
{
  int SystemThread; // ebx
  NTSTATUS v5; // eax
  HANDLE v6; // rcx
  PVOID Object; // [rsp+50h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+20h] BYREF

  Handle = 0LL;
  SystemThread = PsCreateSystemThreadEx(
                   (__int64)&Handle,
                   0x1FFFFF,
                   0LL,
                   a2,
                   0LL,
                   (__int64)SmKmStoreHelperWorker,
                   (__int64)a1,
                   0LL,
                   a3);
  if ( SystemThread >= 0 )
  {
    Object = 0LL;
    v5 = ObReferenceObjectByHandle(Handle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    v6 = Handle;
    SystemThread = v5;
    *a1 = Object;
    ObCloseHandle(v6, 0);
  }
  return (unsigned int)SystemThread;
}
