/*
 * XREFs of EtwpSetProviderTraitsCommon
 * Callers:
 *     EtwpSetProviderTraitsKm
 *     EtwpSetProviderTraitsUm
 * Callees:
 *     __security_check_cookie
 *     AddDecodeGuidToSessions
 *     EtwpAddRegEntryToGroup
 *     EtwpGetProviderGroupFromTraits
 *     EtwpReleaseProviderTraitsReference
 *     EtwpTraitsAreMinimalDecodeGuid
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 *     strnlen
 *     TraitsCompare
 */

__int64 __fastcall EtwpSetProviderTraitsCommon(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        PRTL_BALANCED_NODE Node,
        unsigned int a6,
        PKGUARDED_MUTEX Mutex,
        PRTL_RB_TREE Tree)
{
  PRTL_BALANCED_NODE v8; // rdi
  PRTL_BALANCED_NODE v10; // r13
  __int16 v11; // r14
  __int64 v12; // rcx
  bool v13; // cf
  bool v14; // zf
  BOOLEAN v15; // bp
  unsigned __int64 v16; // rax
  __int64 Root; // rbx
  char v18; // r15
  int v19; // eax
  __int64 v20; // rax
  unsigned int v21; // ebx
  const char *v22; // rcx
  char *ProviderGroupFromTraits; // rax
  unsigned int v25; // edx
  unsigned int v26; // eax
  PKGUARDED_MUTEX v30[2]; // [rsp+48h] [rbp-60h] BYREF

  v8 = Node;
  v10 = Node;
  v11 = 0;
  v30[0] = Mutex;
  if ( a6 < 3 )
  {
    goto LABEL_39;
  }
  if ( WORD2(Node[1].Left) != a6 )
  {
    goto LABEL_39;
  }
  v12 = (unsigned int)strnlen((const char *)&Node[1].Left + 6, a6 - 2) + 3;
  v13 = (unsigned int)v12 < a6;
  v14 = (_DWORD)v12 == a6;
  if ( (unsigned int)v12 > a6 )
  {
    goto LABEL_39;
  }
  while ( v13 )
  {
    if ( (int)v12 + 2 > a6 )
    {
      goto LABEL_39;
    }
    v25 = *(unsigned __int16 *)((char *)&Node[1].Left + v12 + 4);
    if ( v25 < 3 )
    {
      goto LABEL_39;
    }
    v12 = v25 + (unsigned int)v12;
    v13 = (unsigned int)v12 < a6;
    v14 = (_DWORD)v12 == a6;
  }
  if ( !v14 )
  {
LABEL_39:
    v21 = -1073741566;
    goto LABEL_23;
  }
  Node->0 = 0LL;
  Node->ParentValue = 0LL;
  v15 = 1;
  LODWORD(Node[1].Children[0]) = 1;
  ExAcquireFastMutex(Mutex);
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    Root = (__int64)Tree->Root;
    if ( !Tree->Root )
    {
      goto LABEL_37;
    }
    v16 = (unsigned __int64)Tree ^ Root;
  }
  else
  {
    v16 = (unsigned __int64)Tree->Root;
    Root = (__int64)Tree->Root;
  }
  if ( !v16 )
  {
LABEL_37:
    Root = 0LL;
    v18 = 0;
    goto LABEL_38;
  }
  v18 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      v19 = TraitsCompare((__int64)Node, Root);
      if ( v19 <= 0 )
      {
        if ( v19 >= 0 )
        {
          v26 = *(_DWORD *)(Root + 24);
          v18 = 1;
          v8 = (PRTL_BALANCED_NODE)Root;
          if ( v26 + 1 >= v26 )
          {
            *(_DWORD *)(Root + 24) = v26 + 1;
            goto LABEL_17;
          }
          v21 = -1073741675;
          KeReleaseGuardedMutex(v30[0]);
          goto LABEL_23;
        }
        v20 = *(_QWORD *)Root;
        if ( !*(_QWORD *)Root )
        {
          v15 = 0;
          goto LABEL_16;
        }
      }
      else
      {
        v20 = *(_QWORD *)(Root + 8);
        if ( !v20 )
        {
          goto LABEL_16;
        }
      }
      Root = v20;
    }
  }
LABEL_38:
  v15 = 0;
LABEL_16:
  RtlRbInsertNodeEx(Tree, (PRTL_BALANCED_NODE)Root, v15, Node);
  v10 = 0LL;
LABEL_17:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a4 + 112), (signed __int64)v8, 0LL) )
  {
    if ( v18 )
    {
      --LODWORD(v8[1].Children[0]);
    }
    else
    {
      RtlRbRemoveNode(Tree, v8);
      v10 = v8;
    }
    v21 = -1073741823;
  }
  else
  {
    v21 = 0;
  }
  KeReleaseGuardedMutex(v30[0]);
  if ( !v21 )
  {
    if ( EtwpTraitsAreMinimalDecodeGuid((__int64)v8[1].Children + 4) )
    {
      v11 = AddDecodeGuidToSessions(a4) ? 0x200 : 0;
    }
    else if ( !*(_QWORD *)(a4 + 40) )
    {
      *(_OWORD *)v30 = 0LL;
      ProviderGroupFromTraits = EtwpGetProviderGroupFromTraits(v22);
      if ( ProviderGroupFromTraits )
      {
        *(_OWORD *)v30 = *(_OWORD *)ProviderGroupFromTraits;
        v21 = EtwpAddRegEntryToGroup(a4, (unsigned int *)v30, a1, a2, a3);
        if ( v21 )
        {
          EtwpReleaseProviderTraitsReference(a4);
          goto LABEL_23;
        }
      }
    }
    _InterlockedOr16((volatile signed __int16 *)(a4 + 98), v11 | 0x100);
  }
LABEL_23:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v21;
}
