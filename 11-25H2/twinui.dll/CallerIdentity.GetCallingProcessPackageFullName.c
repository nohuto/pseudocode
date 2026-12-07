/*
 * XREFs of ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z
 * Callers:
 *     ?GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z
 */

__int64 __fastcall CallerIdentity::GetCallingProcessPackageFullName(PWSTR *this, unsigned __int16 **a2, void **a3)
{
  int CallingProcessHandle; // ebx
  unsigned __int16 **v5; // r8
  HANDLE hProcess; // [rsp+30h] [rbp+8h] BYREF

  *this = 0LL;
  hProcess = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x1000, &hProcess, a3);
  if ( CallingProcessHandle >= 0 )
  {
    CallingProcessHandle = CallerIdentity::GetPackageFullNameFromProcess(hProcess, this, v5);
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(&hProcess);
  return (unsigned int)CallingProcessHandle;
}
