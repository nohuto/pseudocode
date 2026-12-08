/*
 * XREFs of _PnpDeleteObjectDispatch
 * Callers:
 *     _PnpDeleteObject
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxGetObjectDispatchCallback
 *     _PnpObjectRaiseDeleteEvent
 *     memset_0
 */

__int64 __fastcall PnpDeleteObjectDispatch(__int64 a1, __int64 a2, int a3, int a4)
{
  int ObjectDispatchCallback; // ebx
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v10[16]; // [rsp+40h] [rbp-48h] BYREF

  v9 = 0LL;
  memset_0(v10, 0, sizeof(v10));
  if ( (_WORD)a4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    ObjectDispatchCallback = PnpCtxGetObjectDispatchCallback(a1, a3, &v9);
    if ( ObjectDispatchCallback >= 0 )
    {
      if ( v9 )
      {
        v10[0] = a4;
        ObjectDispatchCallback = guard_dispatch_icall_no_overrides(a1);
        if ( ObjectDispatchCallback >= 0 && a3 >= 7 )
        {
          PnpObjectRaiseDeleteEvent(a1);
        }
      }
      else
      {
        return (unsigned int)-1073741822;
      }
    }
  }
  return (unsigned int)ObjectDispatchCallback;
}
