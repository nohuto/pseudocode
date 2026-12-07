/*
 * XREFs of FsRtlPruneTunnelCache
 * Callers:
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlFindInTunnelCacheEx
 * Callees:
 *     FsRtlFreeTunnelNode
 *     FsRtlRemoveNodeFromTunnel
 *     RtlDelete
 *     RtlDeleteNoSplay
 */

__int64 __fastcall FsRtlPruneTunnelCache(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r12
  char **v3; // r13
  __int64 v5; // rbx
  char *v6; // r14
  __int64 v7; // rax
  __int64 result; // rax
  RTL_SPLAY_LINKS *v9; // rcx
  __int64 v10; // rcx
  char **v11; // rax
  char v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+68h] [rbp+10h]

  v13 = a2;
  v2 = a2;
  v3 = (char **)(a1 + 64);
  v12 = 1;
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - (unsigned int)TunnelMaxAge;
  while ( 1 )
  {
    v6 = *v3;
    if ( *v3 == (char *)v3 )
    {
      break;
    }
    v7 = *((_QWORD *)v6 + 2);
    if ( v7 >= v5 && v7 <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      break;
    }
    v9 = (RTL_SPLAY_LINKS *)(v6 - 24);
    if ( v12 )
    {
      *(_QWORD *)(a1 + 56) = RtlDelete(v9);
      v12 = 0;
    }
    else
    {
      RtlDeleteNoSplay(v9, (PRTL_SPLAY_LINKS *)(a1 + 56));
    }
    v10 = *(_QWORD *)v6;
    if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || (v11 = (char **)*((_QWORD *)v6 + 1), *v11 != v6) )
    {
      __fastfail(3u);
    }
    v2 = v13;
    *v11 = (char *)v10;
    *(_QWORD *)(v10 + 8) = v11;
    --*(_WORD *)(a1 + 80);
    FsRtlFreeTunnelNode(v6 - 24, v2);
  }
  while ( 1 )
  {
    result = *(unsigned __int16 *)(a1 + 80);
    if ( (unsigned int)result <= TunnelMaxEntries )
    {
      break;
    }
    FsRtlRemoveNodeFromTunnel(a1, (RTL_SPLAY_LINKS *)*v3 - 1, v2, &v12);
  }
  return result;
}
