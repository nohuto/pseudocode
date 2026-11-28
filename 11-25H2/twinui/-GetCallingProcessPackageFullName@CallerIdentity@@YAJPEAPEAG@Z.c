/*
 * XREFs of ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180389578
 * Callers:
 *     ?GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z @ 0x180273EB0 (-GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B5D98 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180020718 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803896B0 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessPackageFullName(
        CallerIdentity *this,
        unsigned __int16 **a2,
        void **a3)
{
  int CallingProcessHandle; // ebx
  unsigned __int16 **v5; // r8
  HANDLE hProcess; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  hProcess = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x1000, &hProcess, a3);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::GetPackageFullNameFromProcess(hProcess, this, v5);
  CAutoHandle<void *>::~CAutoHandle<void *>(&hProcess);
  return (unsigned int)CallingProcessHandle;
}
