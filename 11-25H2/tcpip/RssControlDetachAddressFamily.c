/*
 * XREFs of RssControlDetachAddressFamily @ 0x14025E240
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList @ 0x140113400 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140117010 (RssUnlockBindingList.c)
 *     RssDeleteBinding @ 0x14025E3F8 (RssDeleteBinding.c)
 */

void __fastcall RssControlDetachAddressFamily(__int16 a1)
{
  PVOID *v2; // rbx
  PVOID *v3; // rax
  bool v4; // zf
  char v5; // si
  PVOID **v6; // rcx

  if ( a1 == 2 || a1 == 23 )
  {
LABEL_21:
    RssLockBindingList();
    v3 = (PVOID *)RssBindingList;
    while ( v3 != &RssBindingList )
    {
      v2 = v3;
      v3 = (PVOID *)*v3;
      if ( a1 == 2 )
      {
        v4 = v2[4] == 0LL;
      }
      else
      {
        if ( a1 != 23 )
          goto LABEL_9;
        v4 = v2[2] == 0LL;
      }
      if ( !v4 )
      {
LABEL_9:
        if ( v2[4] && v2[2] )
        {
          v5 = 0;
        }
        else
        {
          if ( v3[1] != v2 || (v6 = (PVOID **)v2[1], *v6 != v2) )
            __fastfail(3u);
          *v6 = v3;
          v5 = 1;
          v3[1] = v6;
        }
        RssUnlockBindingList();
        if ( a1 == 2 )
        {
          ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v2[5]);
          v2[4] = 0LL;
        }
        else if ( a1 == 23 )
        {
          ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v2[3]);
          v2[2] = 0LL;
        }
        if ( v5 )
          RssDeleteBinding(v2);
        goto LABEL_21;
      }
    }
    RssUnlockBindingList();
  }
}
