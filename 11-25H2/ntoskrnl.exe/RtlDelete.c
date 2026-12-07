/*
 * XREFs of RtlDelete
 * Callers:
 *     FsRtlDeleteKeyFromTunnelCache
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPruneTunnelCache
 *     FsRtlRemoveNodeFromTunnel
 *     PfxRemovePrefix
 *     RtlDeleteElementGenericTable
 *     RtlRemoveUnicodePrefix
 * Callees:
 *     RtlSplay
 *     RtlSubtreePredecessor
 *     SwapSplayLinks
 */

PRTL_SPLAY_LINKS __stdcall RtlDelete(PRTL_SPLAY_LINKS Links)
{
  PRTL_SPLAY_LINKS result; // rax
  _RTL_SPLAY_LINKS *Parent; // rcx
  _RTL_SPLAY_LINKS *v4; // rcx
  PRTL_SPLAY_LINKS v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx

  if ( Links->LeftChild && Links->RightChild )
  {
    v5 = RtlSubtreePredecessor(Links);
    SwapSplayLinks(v5, Links);
  }
  result = Links->LeftChild;
  if ( result || (result = Links->RightChild) != 0LL )
  {
    Parent = Links->Parent;
    if ( Links->Parent == Links )
    {
      result->Parent = result;
      return result;
    }
    v7 = 8LL;
    if ( Parent->LeftChild != Links )
    {
      v7 = 16LL;
    }
    *(_RTL_SPLAY_LINKS **)((char *)&Parent->Parent + v7) = result;
    v4 = Links->Parent;
    result->Parent = Links->Parent;
    return RtlSplay(v4);
  }
  v4 = Links->Parent;
  if ( Links->Parent != Links )
  {
    v6 = 8LL;
    if ( v4->LeftChild != Links )
    {
      v6 = 16LL;
    }
    *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v6) = 0LL;
    return RtlSplay(v4);
  }
  return result;
}
