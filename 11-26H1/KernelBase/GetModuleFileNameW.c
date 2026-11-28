/*
 * XREFs of GetModuleFileNameW @ 0x18008C710
 * Callers:
 *     GetInstalledMUILanguages @ 0x18008BBB0 (GetInstalledMUILanguages.c)
 *     BasePrepareReasonContext @ 0x18008C46C (BasePrepareReasonContext.c)
 *     _wsetargv @ 0x180130B9C (_wsetargv.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetModuleFileNameW(HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  DWORD v3; // ebx
  int DllFullName; // esi
  __int64 v5; // rdi
  NTSTATUS v7; // ecx
  _UNICODE_STRING FullDllName; // [rsp+20h] [rbp-18h] BYREF

  v3 = nSize;
  FullDllName = 0LL;
  if ( ((unsigned __int8)hModule & 3) != 0 )
  {
    v7 = -1073741515;
    goto LABEL_8;
  }
  if ( nSize > 0x7FFF )
  {
    v3 = 0x7FFF;
    goto LABEL_4;
  }
  if ( !nSize )
  {
    v7 = -1073741789;
LABEL_8:
    BaseSetLastNTError(v7);
    return 0;
  }
LABEL_4:
  FullDllName.Buffer = lpFilename;
  FullDllName.MaximumLength = 2 * v3 - 2;
  DllFullName = LdrGetDllFullName(hModule, &FullDllName);
  v5 = FullDllName.Length >> 1;
  FullDllName.Buffer[v5] = 0;
  if ( DllFullName < 0 )
  {
    BaseSetLastNTError(DllFullName);
    if ( DllFullName == -1073741789 )
      LODWORD(v5) = v3;
  }
  else
  {
    RtlSetLastWin32Error(0);
  }
  return v5;
}
