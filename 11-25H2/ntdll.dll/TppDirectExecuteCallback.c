/*
 * XREFs of TppDirectExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppAlpcpExecuteCallback
 *     TppFreeDirectParams
 *     TppIopExecuteCallback
 *     TpPostTask
 *     TppWaitCompletion
 */

void __fastcall TppDirectExecuteCallback(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK *Value; // rbx
  unsigned __int64 *v5; // rax
  unsigned __int64 v6; // rcx
  _RTL_SRWLOCK *v7; // rcx
  __int64 v8; // rdx
  void (__fastcall *v9)(PTP_CALLBACK_INSTANCE, _RTL_SRWLOCK *, _QWORD, __int128 *); // rax
  __int128 v10; // [rsp+30h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF

  v11 = 0LL;
  RtlAcquireSRWLockExclusive(a2 + 4);
  Value = (_RTL_SRWLOCK *)a2[5].Value;
  v5 = (unsigned __int64 *)&a2[5];
  if ( Value == &a2[5] )
  {
    Value = 0LL;
  }
  else
  {
    if ( (unsigned __int64 *)Value[1].Value != v5 || (v6 = Value->Value, *(_RTL_SRWLOCK **)(Value->Value + 8) != Value) )
    {
      __fastfail(3u);
    }
    *v5 = v6;
    *(_QWORD *)(v6 + 8) = v5;
  }
  v7 = a2 + 4;
  if ( (unsigned __int64 *)*v5 == v5 )
  {
    RtlReleaseSRWLockExclusive(v7);
  }
  else
  {
    RtlReleaseSRWLockExclusive(v7);
    TpPostTask((__int64)a2, (char *)Instance->Pool, 1, 0LL);
  }
  if ( Value )
  {
    v10 = *(_OWORD *)&Value[-4].0;
    v11 = *(_OWORD *)&Value[-2].0;
    TppFreeDirectParams((__int64)&Value[-4], v8);
    Instance->Callback = a2[7].Ptr;
    Instance->Context = a2;
    v9 = (void (__fastcall *)(PTP_CALLBACK_INSTANCE, _RTL_SRWLOCK *, _QWORD, __int128 *))a2[7].Value;
    if ( (char *)v9 == (char *)TppWaitCompletion )
    {
      TppWaitCompletion(Instance, (__int64)a2, *((__int64 *)&v10 + 1));
    }
    else if ( (char *)v9 == (char *)TppAlpcpExecuteCallback )
    {
      TppAlpcpExecuteCallback(Instance, (__int64)a2, *((__int64 *)&v10 + 1), (__int64)&v11);
    }
    else if ( (char *)v9 == (char *)TppIopExecuteCallback )
    {
      TppIopExecuteCallback((PTP_WORK)Instance, (__int64)a2, *((__int64 *)&v10 + 1), (__int64)&v11);
    }
    else
    {
      v9(Instance, a2, *((_QWORD *)&v10 + 1), &v11);
    }
  }
}
