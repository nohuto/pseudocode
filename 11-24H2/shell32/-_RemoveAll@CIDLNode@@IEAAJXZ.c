/*
 * XREFs of ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1804222C8
 * Callers:
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1804222C8 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18042234C (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x1802C76C0 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1802C7718 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1802CB868 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1804222C8 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 */

char __fastcall CIDLNode::_RemoveAll(CIDLNode *this)
{
  CIDLNode *v2; // rcx
  int v3; // eax
  int v4; // eax
  __int64 **v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 **v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v8[1] = 0LL;
  v6 = (__int64 **)((char *)this + 32);
  v8[0] = (__int64 **)((char *)this + 40);
  while ( 1 )
  {
    LOBYTE(v3) = CLinkedWalk<CIDLNode>::Step(&v6);
    if ( !v3 )
      break;
    if ( v7 )
      v2 = (CIDLNode *)(v7 + 8);
    else
      v2 = 0LL;
    CIDLNode::_RemoveAll(v2);
    CLinkedWalk<CIDLNode>::Delete((__int64)&v6);
  }
  while ( 1 )
  {
    LOBYTE(v4) = CLinkedWalk<CIDLNode>::Step(v8);
    if ( !v4 )
      break;
    CLinkedWalk<CIDLData>::Delete((__int64)v8);
  }
  *((_QWORD *)this + 6) = 0LL;
  return v4;
}
