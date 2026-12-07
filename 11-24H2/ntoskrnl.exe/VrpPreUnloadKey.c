/*
 * XREFs of VrpPreUnloadKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     VrpFindExactNamespaceNode
 *     VrpLockJobContextExclusive
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpPreUnloadKey(__int64 a1, unsigned __int64 *a2)
{
  __int64 v2; // rbx
  unsigned __int16 *ExactNamespaceNode; // rax
  unsigned int v6; // ebx
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  VrpLockJobContextExclusive((__int64)a2);
  ExactNamespaceNode = VrpFindExactNamespaceNode(a2, (unsigned __int16 *)(v2 + 16), &v8);
  v6 = 0;
  if ( ExactNamespaceNode )
  {
    if ( *((int *)ExactNamespaceNode + 14) < 0 )
    {
      *(_QWORD *)(a1 + 16) = ExactNamespaceNode;
    }
    else
    {
      v6 = -1073741790;
      VrpUnlockJobContextExclusive((__int64)a2);
    }
    return v6;
  }
  else
  {
    VrpUnlockJobContextExclusive((__int64)a2);
    return 0LL;
  }
}
