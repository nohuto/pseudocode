/*
 * XREFs of ?HampManagerEnumerateDependencyGroups@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU1@@Z
 * Callers:
 *     ?HampManagerLogCaptureState@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 */

_RTL_SRWLOCK *__fastcall HampManagerEnumerateDependencyGroups(_RTL_SRWLOCK *a1, struct _HAM_DEPENDENCY_GROUP *a2)
{
  _RTL_SRWLOCK *v4; // rbp
  _RTL_SRWLOCK *v5; // r14
  _RTL_SRWLOCK *Ptr; // rbx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  _RTL_SRWLOCK *v9; // rsi

  v4 = 0LL;
  HampManagerAcquireLockShared(a1);
  v5 = a1 + 62;
  if ( a2 )
  {
    Ptr = (_RTL_SRWLOCK *)*((_QWORD *)a2 + 5);
  }
  else
  {
    Ptr = (_RTL_SRWLOCK *)v5->Ptr;
  }
  while ( Ptr != v5 )
  {
    v4 = Ptr - 5;
    _m_prefetchw(&Ptr[7]);
    v7 = (signed __int64)Ptr[7].Ptr;
    while ( (unsigned __int64)(v7 + 1) > 1 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange64((volatile signed __int64 *)&v4[12], v7 + 1, v7);
      if ( v8 == v7 )
      {
        goto LABEL_12;
      }
    }
    if ( v7 )
    {
      __fastfail(0xEu);
    }
    Ptr = (_RTL_SRWLOCK *)Ptr->Ptr;
  }
LABEL_12:
  HampManagerReleaseLockShared(a1);
  v9 = 0LL;
  if ( Ptr != v5 )
  {
    v9 = v4;
  }
  if ( a2 )
  {
    HampDepGroupDereference(a2);
  }
  return v9;
}
