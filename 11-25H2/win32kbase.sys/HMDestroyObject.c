/*
 * XREFs of HMDestroyObject
 * Callers:
 *     ?DestroyHandleFirstPass@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?HMNullFnDestroy@@YAXPEAU_HEAD@@@Z
 *     DestroyBaseWindow
 * Callees:
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     HMFreeObject
 */

__int64 __fastcall HMDestroyObject(int *a1, __int64 a2, __int64 a3)
{
  struct _HANDLEENTRY *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  v4 = (struct _HANDLEENTRY *)HMPheFromObjectWorker(a1, a2, a3);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v11, v4);
  if ( (unsigned int)HMMarkObjectDestroyWorker((struct _HEAD *)a1, v5, v6) )
  {
    HMFreeObject((unsigned int *)a1, v7);
    if ( v11 )
    {
      *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20952) = 0LL;
    }
    return 1LL;
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v11, v7);
    return 0LL;
  }
}
