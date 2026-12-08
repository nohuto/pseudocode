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

__int64 __fastcall FsRtlPruneTunnelCache(TUNNEL *a1, __int64 *a2)
{
  __int64 *v2; // r12
  LIST_ENTRY *p_TimerQueue; // r13
  __int64 v5; // rbx
  struct _LIST_ENTRY *Flink; // r14
  __int64 v7; // rax
  __int64 result; // rax
  RTL_SPLAY_LINKS *p_Blink; // rcx
  struct _LIST_ENTRY *v10; // rcx
  struct _LIST_ENTRY *Blink; // rax
  char v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+68h] [rbp+10h]

  v13 = a2;
  v2 = a2;
  p_TimerQueue = &a1->TimerQueue;
  v12 = 1;
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - (unsigned int)TunnelMaxAge;
  while ( 1 )
  {
    Flink = p_TimerQueue->Flink;
    if ( p_TimerQueue->Flink == p_TimerQueue )
    {
      break;
    }
    v7 = (__int64)Flink[1].Flink;
    if ( v7 >= v5 && v7 <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      break;
    }
    p_Blink = (RTL_SPLAY_LINKS *)&Flink[-2].Blink;
    if ( v12 )
    {
      a1->Cache = RtlDelete(p_Blink);
      v12 = 0;
    }
    else
    {
      RtlDeleteNoSplay(p_Blink, &a1->Cache);
    }
    v10 = Flink->Flink;
    if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
    {
      __fastfail(3u);
    }
    v2 = v13;
    Blink->Flink = v10;
    v10->Blink = Blink;
    --a1->NumEntries;
    FsRtlFreeTunnelNode((char *)&Flink[-2].Blink, v2);
  }
  while ( 1 )
  {
    result = a1->NumEntries;
    if ( (unsigned int)result <= TunnelMaxEntries )
    {
      break;
    }
    FsRtlRemoveNodeFromTunnel((__int64)a1, (RTL_SPLAY_LINKS *)&p_TimerQueue->Flink[-2].Blink, v2, &v12);
  }
  return result;
}
