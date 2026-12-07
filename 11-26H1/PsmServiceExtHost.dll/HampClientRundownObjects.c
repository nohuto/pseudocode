/*
 * XREFs of ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HampClientDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActTerminate@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientPkgClose@@YAJPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     CemRcObjectDereference
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 *     RmpWnfCleanupPendingCallbackList
 */

void __fastcall HampClientRundownObjects(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v2; // rsi
  __int64 v3; // rdi
  _RTL_SRWLOCK **i; // rax
  _RTL_SRWLOCK **v5; // rdi
  _RTL_SRWLOCK *Ptr; // rcx

  HampClientAcquireLockExclusive(a1);
  v2 = a1 + 7;
  while ( 1 )
  {
    v3 = 0LL;
    if ( v2->Ptr != v2 )
    {
      v3 = (__int64)v2->Ptr - 48;
    }
    if ( !v3 )
    {
      break;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    HampClientReleaseLockExclusive((struct _HAM_CLIENT_CONTEXT *)a1);
    if ( !BYTE4(a1[20].Ptr) && ((__int64)a1[20].Ptr & 1) != 0 )
    {
      HampActTerminate(v3, 1, 6656, 0LL, 0, 0);
    }
    HampActClose((struct _HAM_ACTIVITY *)v3);
    CemRcObjectDereference((_QWORD *)v3);
    HampClientAcquireLockExclusive(a1);
  }
  HampClientReleaseLockExclusive((struct _HAM_CLIENT_CONTEXT *)a1);
  for ( i = (_RTL_SRWLOCK **)CemRcTableGetFirst(a1 + 9); ; i = (_RTL_SRWLOCK **)CemRcTableGetNext(v5) )
  {
    v5 = i;
    if ( !i )
    {
      break;
    }
    HampClientPkgClose(i);
  }
  if ( ((__int64)a1[18].Ptr & 1) == 0 )
  {
    Ptr = (_RTL_SRWLOCK *)a1[16].Ptr;
    if ( Ptr )
    {
      RmpWnfCleanupPendingCallbackList(Ptr);
    }
  }
}
