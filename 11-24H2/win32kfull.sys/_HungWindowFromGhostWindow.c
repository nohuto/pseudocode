/*
 * XREFs of ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 * Callers:
 *     ?GetMonitorMaxArea@@YA?AUtagRECT@@PEBUtagWND@@PEAUtagMONITOR@@@Z
 *     NtUserHungWindowFromGhostWindow
 *     xxxInitSendValidateMinMaxInfoEx
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     HMValidateHandleNoSecure
 */

struct tagWND *__fastcall _HungWindowFromGhostWindow(const struct tagWND *a1)
{
  __int64 v2; // rcx
  struct tagWND *v3; // rbx
  __int64 v4; // rcx
  __int64 GhostProp; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx

  v2 = *((_QWORD *)a1 + 5);
  v3 = 0LL;
  if ( (*(_WORD *)(v2 + 42) & 0x2FFF) == 0x2AA
    && *(char *)(v2 + 19) >= 0
    && *(char *)(v2 + 20) >= 0
    && *(__int16 *)(v2 + 42) >= 0 )
  {
    v4 = *((_QWORD *)a1 + 2);
    if ( !v4 || (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 536), 0, 0) & 1) == 0 )
    {
      GhostProp = GetGhostProp(a1);
      if ( GhostProp || (GhostProp = GetFrostProp(a1)) != 0 )
      {
        LOBYTE(v6) = 1;
        v7 = HMValidateHandleNoSecure(GhostProp, v6);
        v3 = (struct tagWND *)v7;
        if ( v7 )
        {
          v8 = *(_QWORD *)(v7 + 40);
          if ( *(char *)(v8 + 19) < 0 )
          {
            return 0LL;
          }
          if ( *(char *)(v8 + 20) < 0 )
          {
            return 0LL;
          }
          if ( *(__int16 *)(v8 + 42) < 0 )
          {
            return 0LL;
          }
          v9 = *((_QWORD *)v3 + 2);
          if ( v9 )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 536), 0, 0) & 1) != 0 )
            {
              return 0LL;
            }
          }
        }
      }
    }
  }
  return v3;
}
