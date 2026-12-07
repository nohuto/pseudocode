/*
 * XREFs of DestroyKL
 * Callers:
 *     ?DestroyKLIfSupported@@YAXPEAUtagKL@@@Z
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 * Callees:
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     DestroyKF
 *     GreDeleteFastMutex
 *     HMAssignmentUnlock
 *     HMFreeObject
 */

__int64 __fastcall DestroyKL(void *a1)
{
  struct _HANDLEENTRY *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // rax
  __int64 i; // rdi
  __int64 *v9; // rcx
  int *v10; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // [rsp+30h] [rbp+8h] BYREF

  v18 = 0;
  v2 = (struct _HANDLEENTRY *)HMPheFromObjectWorker((int *)a1);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v18, v2);
  *(_QWORD *)(*((_QWORD *)a1 + 3) + 16LL) = *((_QWORD *)a1 + 2);
  v3 = *((_QWORD *)a1 + 2);
  *(_QWORD *)(v3 + 24) = *((_QWORD *)a1 + 3);
  if ( HMAssignmentUnlock((__int64 *)a1 + 6, v3, v4) )
  {
    v7 = (int *)HMAssignmentUnlock((__int64 *)a1 + 7, v5, v6);
    if ( v7 )
    {
      DestroyKF(v7);
    }
  }
  if ( *((_QWORD *)a1 + 12) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 22); i = (unsigned int)(i + 1) )
    {
      v9 = (__int64 *)(*((_QWORD *)a1 + 12) + 8 * i);
      if ( !*v9 )
      {
        break;
      }
      v10 = (int *)HMAssignmentUnlock(v9, v5, v6);
      if ( v10 )
      {
        DestroyKF(v10);
      }
    }
    GreDeleteFastMutex(*((char **)a1 + 12));
  }
  v11 = (char *)*((_QWORD *)a1 + 10);
  if ( v11 )
  {
    GreDeleteFastMutex(v11);
  }
  if ( a1 == *(void **)(W32GetUserSessionState(v11, v5) + 15240) )
  {
    *(_QWORD *)(W32GetUserSessionState(v13, v12) + 15240) = 0LL;
  }
  result = HMFreeObject((unsigned int *)a1, v12, v14);
  if ( v18 )
  {
    result = W32GetUserSessionState(v17, v16);
    *(_QWORD *)(result + 20952) = 0LL;
  }
  return result;
}
