/*
 * XREFs of _anonymous_namespace_::ComputeWindowToActivate
 * Callers:
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 * Callees:
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     _guard_dispatch_icall
 */

bool __fastcall anonymous_namespace_::ComputeWindowToActivate(const struct tagWND *a1, __int64 a2, int a3, _OWORD *a4)
{
  char v6; // bl
  unsigned __int8 (__fastcall **v8)(const struct tagWND *, _OWORD *); // rbx
  bool result; // al
  __int128 v10; // [rsp+20h] [rbp-18h]

  v6 = a2;
  *a4 = 0LL;
  if ( (a2 & 1) != 0 && IsWindowActivateable(a1, a2) )
  {
    *(_QWORD *)&v10 = a1;
    result = 1;
    *((_QWORD *)&v10 + 1) = 1LL;
    *a4 = v10;
  }
  else
  {
    if ( (v6 & 2) != 0 )
    {
      v8 = (unsigned __int8 (__fastcall **)(const struct tagWND *, _OWORD *))&unk_14036D0A0;
      do
      {
        if ( (a3 & *(_DWORD *)v8) != 0 && v8[1](a1, a4) )
        {
          break;
        }
        v8 += 2;
      }
      while ( v8 != (unsigned __int8 (__fastcall **)(const struct tagWND *, _OWORD *))&off_14036D0F0 );
    }
    return *(_QWORD *)a4 != 0LL;
  }
  return result;
}
