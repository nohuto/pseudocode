/*
 * XREFs of AVrfCallAPILookupCallback
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpHandleProtectedDelayload
 *     LdrpResolveDelayloadAddress
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByAddress
 *     RtlGuardGrantSuppressedCallAccess
 */

__int64 __fastcall AVrfCallAPILookupCallback(unsigned __int64 a1, __int64 a2, void *a3, unsigned int a4, __int64 *a5)
{
  unsigned __int64 v9; // rbx
  __int64 v10; // rbx
  int v12; // [rsp+30h] [rbp-18h] BYREF
  PVOID BaseAddress[2]; // [rsp+38h] [rbp-10h] BYREF

  BaseAddress[0] = 0LL;
  v12 = 0;
  v9 = 0LL;
  if ( (int)LdrpFindLoadedDllByAddress(a1, (unsigned __int64 *)BaseAddress, 0LL) < 0 )
  {
    v9 = a1;
  }
  else
  {
    if ( BaseAddress[0] != (PVOID)LdrpNtDllDataTableEntry && (*((_DWORD *)BaseAddress[0] + 26) & 0x400) == 0 )
    {
      v9 = *((_QWORD *)BaseAddress[0] + 6);
    }
    LdrpDereferenceModule((char *)BaseAddress[0]);
  }
  if ( v9 )
  {
    v10 = ((__int64 (__fastcall *)(unsigned __int64, __int64, void *, _QWORD))(__ROR8__(
                                                                                 AvrfpAPILookupCallbackRoutine,
                                                                                 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
            v9,
            a2,
            a3,
            a4);
    if ( (void *)v10 != a3 )
    {
      RtlGuardGrantSuppressedCallAccess(a3, 1u, &v12);
    }
  }
  else
  {
    v10 = (__int64)a3;
  }
  *a5 = v10;
  return 0LL;
}
