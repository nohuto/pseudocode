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

void __fastcall DestroyKF(int *a1)
{
  struct _HANDLEENTRY *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  v2 = (struct _HANDLEENTRY *)HMPheFromObjectWorker(a1);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v10, v2);
  if ( (unsigned int)HMMarkObjectDestroy(a1, v3, v4) )
  {
    RemoveKeyboardLayoutFile(a1, v5);
    GreDeleteFastMutex(*((char **)a1 + 3));
    HMFreeObject((unsigned int *)a1, v7, v8);
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v10, v9);
  }
  else if ( v10 )
  {
    *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20952) = 0LL;
  }
}
