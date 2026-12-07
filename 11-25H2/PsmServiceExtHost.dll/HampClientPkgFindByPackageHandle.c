/*
 * XREFs of ?HampClientPkgFindByPackageHandle@@YAPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 * Callers:
 *     ?HamSrvClosePackageHandle@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HamSrvEnableDebugMode@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HamSrvEnableServicing@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KKPEAPEAPEAXPEAK@Z
 *     ?HamSrvQueryActiveAppsInPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KKPEAPEAPEAGPEAK@Z
 *     ?HamSrvQueryPackageState@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAT_HAM_EXTERNAL_STATE_SUMMARY@@PEAPEAU_HAM_HOST_STATE_SUMMARY@@PEAK@Z
 *     ?HamSrvSuspendPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAW4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 *     ?HamSrvTerminatePackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 * Callees:
 *     ?HampClientPkgCompareByHandle@@YAJPEAX0@Z
 */

struct _HAM_CLIENT_PACKAGE_CONTEXT *__fastcall HampClientPkgFindByPackageHandle(_RTL_SRWLOCK *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  _RTL_SRWLOCK *v3; // rbp
  __int64 v4; // rbx
  int v5; // esi
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (unsigned __int64)&a1[9];
  v3 = a1 + 11;
  RtlAcquireSRWLockShared(a1 + 11);
  v4 = *(_QWORD *)v2;
  v5 = *(_BYTE *)(v2 + 8) & 1;
  if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
  {
    if ( v4 )
    {
      v4 ^= v2;
      goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    while ( v4 )
    {
      v6 = HampClientPkgCompareByHandle(&v10, (_QWORD *)v4);
      if ( v6 < 0 )
      {
        v7 = *(_QWORD *)v4;
      }
      else
      {
        if ( v6 <= 0 )
        {
          break;
        }
        v7 = *(_QWORD *)(v4 + 8);
      }
      if ( v5 && v7 )
      {
        v4 ^= v7;
      }
      else
      {
        v4 = v7;
      }
    }
  }
  v8 = v4;
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      v8 = 0LL;
    }
  }
  RtlReleaseSRWLockShared(v3);
  return (struct _HAM_CLIENT_PACKAGE_CONTEXT *)v8;
}
