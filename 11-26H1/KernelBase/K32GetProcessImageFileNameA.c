/*
 * XREFs of K32GetProcessImageFileNameA @ 0x1800FAF30
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 */

DWORD __stdcall K32GetProcessImageFileNameA(HANDLE hProcess, LPSTR lpImageFileName, DWORD nSize)
{
  ULONG v3; // ebx
  LPCWCH *v7; // rax
  LPCWCH *v8; // rdi
  int InformationProcess; // eax
  DWORD v10; // eax
  DWORD v11; // ebx
  ULONG v13; // eax

  v3 = 2 * nSize + 16;
  v7 = (LPCWCH *)LocalAlloc(0, v3);
  v8 = v7;
  if ( !v7 )
    return 0;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageFileName, v7, v3, 0LL);
  if ( InformationProcess == -1073741820 )
  {
    InformationProcess = -1073741789;
  }
  else if ( InformationProcess >= 0 )
  {
    v10 = WideCharToMultiByte(0, 0x400u, v8[1], *(unsigned __int16 *)v8 >> 1, lpImageFileName, nSize, 0LL, 0LL);
    v11 = v10;
    if ( v10 )
    {
      if ( lpImageFileName[v10 - 1] )
      {
        if ( v10 < nSize )
          lpImageFileName[v10] = 0;
      }
      else
      {
        v11 = v10 - 1;
      }
    }
    goto LABEL_8;
  }
  v13 = RtlNtStatusToDosError(InformationProcess);
  SetLastError_0(v13);
  v11 = 0;
LABEL_8:
  LocalFree(v8);
  return v11;
}
