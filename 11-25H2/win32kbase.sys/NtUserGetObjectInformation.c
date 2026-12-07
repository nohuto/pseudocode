/*
 * XREFs of NtUserGetObjectInformation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     EditionGetUserObjectInformationEntryPoint
 */

BOOL NtUserGetObjectInformation(HANDLE ObjectHandle, LONG Index, PVOID vInfo, ULONG Length, PULONG LengthNeeded)
{
  BOOL v9; // ebx
  int (*v10)(void); // rax

  v9 = 0;
  v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(ObjectHandle, Index, vInfo, Length) + 48) + 904LL);
  if ( v10 && v10() >= 0 )
  {
    return (unsigned int)EditionGetUserObjectInformationEntryPoint(
                           (__int64)ObjectHandle,
                           (unsigned int)Index,
                           (__int64)vInfo,
                           Length,
                           (__int64)LengthNeeded);
  }
  return v9;
}
