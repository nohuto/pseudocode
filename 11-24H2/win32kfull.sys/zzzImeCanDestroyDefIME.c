/*
 * XREFs of ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?ImeCheckTopmost@@YAXPEAUtagWND@@@Z
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     DwmAsyncOwnerChange
 *     unsafe_cast_fnid_or_class_to_PIMEWND
 */

__int64 __fastcall zzzImeCanDestroyDefIME(struct tagWND *a1, struct tagWND *a2)
{
  ULONG64 v4; // rcx
  struct tagWND *v6; // rax
  struct tagWND *i; // r14
  __int16 *v8; // rbx
  __int16 v9; // bx
  struct tagWND *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  void *v14; // rax
  ULONG64 v15; // [rsp+70h] [rbp+18h]
  ULONG64 *v16; // [rsp+78h] [rbp+20h]

  v16 = (ULONG64 *)unsafe_cast_fnid_or_class_to_PIMEWND(a1);
  if ( !v16 )
  {
    return 0LL;
  }
  v15 = *v16;
  if ( !*v16 || v15 == -1LL )
  {
    return 0LL;
  }
  v4 = MmUserProbeAddress;
  if ( v15 < MmUserProbeAddress )
  {
    v4 = *v16;
  }
  if ( (*(_DWORD *)(v4 + 44) & 4) != 0 )
  {
    return 0LL;
  }
  v6 = (struct tagWND *)*((_QWORD *)a1 + 15);
  if ( v6 )
  {
    while ( v6 != a2 )
    {
      if ( !v6 )
      {
        return 0LL;
      }
      v6 = (struct tagWND *)*((_QWORD *)v6 + 15);
    }
    if ( !v6 )
    {
      return 0LL;
    }
  }
  for ( i = a2; i; i = (struct tagWND *)*((_QWORD *)i + 15) )
  {
    v8 = *(__int16 **)(*((_QWORD *)i + 17) + 8LL);
    if ( (v8[5] & 1) != 0 )
    {
      return 0LL;
    }
    v9 = *v8;
    v4 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
    if ( v9 == *(_WORD *)(v4 + 898) )
    {
      return 0LL;
    }
  }
  zzzImeSetFutureOwner(a1, a2);
  ImeCheckTopmost((struct tagWND **)a1);
  v10 = (struct tagWND *)*((_QWORD *)a1 + 15);
  if ( v10 )
  {
    if ( a2 != v10 )
    {
      return 0LL;
    }
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 120);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v13 = *(_QWORD *)a1;
    v14 = (void *)ReferenceDwmApiPort(v12, v11);
    DwmAsyncOwnerChange(v14, v13, 0LL);
  }
  return 1LL;
}
