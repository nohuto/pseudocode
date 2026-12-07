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

__int64 __fastcall HMDestroyObject(int *a1)
{
  struct _HANDLEENTRY *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  v2 = (struct _HANDLEENTRY *)HMPheFromObjectWorker(a1);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v8, v2);
  if ( (unsigned int)HMMarkObjectDestroyWorker((struct _HEAD *)a1) )
  {
    HMFreeObject((unsigned int *)a1, v3, v4);
    if ( v8 )
    {
      *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20952) = 0LL;
    }
    return 1LL;
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v8, v3);
    return 0LL;
  }
}
