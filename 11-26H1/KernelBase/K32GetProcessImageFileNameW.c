/*
 * XREFs of K32GetProcessImageFileNameW @ 0x1800E8940
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

DWORD __stdcall K32GetProcessImageFileNameW(HANDLE hProcess, LPWSTR lpImageFileName, DWORD nSize)
{
  ULONG v3; // ebx
  const void **v7; // rax
  const void **v8; // rdi
  int InformationProcess; // eax
  __int64 v10; // rbx
  ULONG v12; // eax

  v3 = 2 * nSize + 16;
  v7 = (const void **)LocalAlloc(0, v3);
  v8 = v7;
  if ( !v7 )
  {
    LODWORD(v10) = 0;
    return v10;
  }
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageFileName, v7, v3, 0LL);
  if ( InformationProcess == -1073741820 )
  {
    InformationProcess = -1073741789;
  }
  else if ( InformationProcess >= 0 )
  {
    memcpy_0(lpImageFileName, v8[1], *(unsigned __int16 *)v8);
    v10 = *(unsigned __int16 *)v8 >> 1;
    if ( (unsigned int)v10 < nSize )
      lpImageFileName[v10] = 0;
    goto LABEL_6;
  }
  v12 = RtlNtStatusToDosError(InformationProcess);
  SetLastError_0(v12);
  LODWORD(v10) = 0;
LABEL_6:
  LocalFree(v8);
  return v10;
}
