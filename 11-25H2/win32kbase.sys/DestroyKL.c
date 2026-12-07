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

__int64 __fastcall DestroyKL(void *a1, __int64 a2, __int64 a3)
{
  struct _HANDLEENTRY *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  ULONG_PTR v9; // rax
  __int64 i; // rdi
  __int64 *v11; // rcx
  ULONG_PTR v12; // rax
  char *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  char v19; // [rsp+30h] [rbp+8h] BYREF

  v19 = 0;
  v4 = (struct _HANDLEENTRY *)HMPheFromObjectWorker((int *)a1, a2, a3);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v19, v4);
  *(_QWORD *)(*((_QWORD *)a1 + 3) + 16LL) = *((_QWORD *)a1 + 2);
  v5 = *((_QWORD *)a1 + 2);
  *(_QWORD *)(v5 + 24) = *((_QWORD *)a1 + 3);
  if ( HMAssignmentUnlock((__int64 *)a1 + 6, v5, v6) )
  {
    v9 = HMAssignmentUnlock((__int64 *)a1 + 7, v7, v8);
    if ( v9 )
    {
      DestroyKF(v9, v7, v8);
    }
  }
  if ( *((_QWORD *)a1 + 12) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 22); i = (unsigned int)(i + 1) )
    {
      v11 = (__int64 *)(*((_QWORD *)a1 + 12) + 8 * i);
      if ( !*v11 )
      {
        break;
      }
      v12 = HMAssignmentUnlock(v11, v7, v8);
      if ( v12 )
      {
        DestroyKF(v12, v7, v8);
      }
    }
    GreDeleteFastMutex(*((char **)a1 + 12));
  }
  v13 = (char *)*((_QWORD *)a1 + 10);
  if ( v13 )
  {
    GreDeleteFastMutex(v13);
  }
  if ( a1 == *(void **)(W32GetUserSessionState(v13, v7) + 15240) )
  {
    *(_QWORD *)(W32GetUserSessionState(v15, v14) + 15240) = 0LL;
  }
  result = HMFreeObject((unsigned int *)a1, v14);
  if ( v19 )
  {
    result = W32GetUserSessionState(v18, v17);
    *(_QWORD *)(result + 20952) = 0LL;
  }
  return result;
}
