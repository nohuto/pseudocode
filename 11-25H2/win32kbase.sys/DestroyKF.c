/*
 * XREFs of DestroyKF
 * Callers:
 *     ?DestroyKFIfSupported@@YAXPEAUtagKBDFILE@@@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     DestroyKL
 * Callees:
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     GreDeleteFastMutex
 *     HMFreeObject
 *     HMMarkObjectDestroy
 *     RemoveKeyboardLayoutFile
 */

void __fastcall DestroyKF(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3)
{
  struct _HANDLEENTRY *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  v4 = (struct _HANDLEENTRY *)HMPheFromObjectWorker((int *)BugCheckParameter2, a2, a3);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v10, v4);
  if ( (unsigned int)HMMarkObjectDestroy((int *)BugCheckParameter2, v5) )
  {
    RemoveKeyboardLayoutFile((_QWORD *)BugCheckParameter2, v6);
    GreDeleteFastMutex(*(char **)(BugCheckParameter2 + 24));
    HMFreeObject((unsigned int *)BugCheckParameter2, v8);
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v10, v9);
  }
  else if ( v10 )
  {
    *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20952) = 0LL;
  }
}
