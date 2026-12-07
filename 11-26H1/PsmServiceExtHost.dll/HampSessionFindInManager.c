/*
 * XREFs of ?HampSessionFindInManager@@YAPEAU_HAM_SESSION@@PEAU_HOST_ACTIVITY_MANAGER@@K@Z
 * Callers:
 *     ?HampAppFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@KPEAPEAU_HAM_APPLICATION@@@Z
 *     ?HampManagerOnDplKeyStateChanged@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_EDP_DPL_WNF_KEYS_STATE_DATA@@@Z
 *     ?HampSessionFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAPEAU_HAM_SESSION@@@Z
 *     ?HamSrvLogoffSession@@YAJPEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HamSrvLogoffUser@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAEKK@Z
 * Callees:
 *     ?HampSessionCompareById@@YAJPEAX0@Z
 */

struct _HAM_SESSION *__fastcall HampSessionFindInManager(_RTL_SRWLOCK *a1, unsigned int a2)
{
  _RTL_SRWLOCK *v2; // rdi
  unsigned __int64 v3; // r14
  unsigned __int64 Ptr; // rbx
  int v5; // esi
  int v6; // eax
  unsigned __int64 v7; // rax

  v2 = a1 + 49;
  v3 = a2;
  RtlAcquireSRWLockShared(a1 + 51);
  Ptr = (unsigned __int64)v2->Ptr;
  v5 = (__int64)v2[1].Ptr & 1;
  if ( ((__int64)v2[1].Ptr & 1) != 0 )
  {
    if ( Ptr )
    {
      Ptr ^= (unsigned __int64)v2;
      goto LABEL_9;
    }
    goto LABEL_17;
  }
LABEL_9:
  while ( Ptr )
  {
    v6 = HampSessionCompareById((void *)v3, (_DWORD *)Ptr);
    if ( v6 < 0 )
    {
      v7 = *(_QWORD *)Ptr;
    }
    else
    {
      if ( v6 <= 0 )
      {
        break;
      }
      v7 = *(_QWORD *)(Ptr + 8);
    }
    if ( v5 && v7 )
    {
      Ptr ^= v7;
    }
    else
    {
      Ptr = v7;
    }
  }
  if ( Ptr )
  {
    if ( !*(_QWORD *)(Ptr + 24) )
    {
LABEL_17:
      Ptr = 0LL;
      goto LABEL_13;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(Ptr + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
LABEL_13:
  RtlReleaseSRWLockShared(v2 + 2);
  return (struct _HAM_SESSION *)Ptr;
}
