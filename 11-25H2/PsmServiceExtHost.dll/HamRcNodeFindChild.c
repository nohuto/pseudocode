/*
 * XREFs of ?HamRcNodeFindChild@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@PEAXP6AJ11@Z@Z
 * Callers:
 *     ?HampHostIdStoreFindIdForKey@@YAJPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct _HAM_RC_TREE_NODE *__fastcall HamRcNodeFindChild(
        _RTL_SRWLOCK *a1,
        void *a2,
        __int64 (__fastcall *a3)(void *, unsigned __int64))
{
  _RTL_SRWLOCK *v3; // r14
  unsigned __int64 Ptr; // rbx
  int v7; // ebp
  int v8; // eax
  unsigned __int64 v9; // rax

  v3 = a1 + 5;
  RtlAcquireSRWLockShared(a1 + 7);
  Ptr = (unsigned __int64)v3->Ptr;
  v7 = (__int64)v3[1].Ptr & 1;
  if ( ((__int64)v3[1].Ptr & 1) != 0 )
  {
    if ( !Ptr )
    {
      goto LABEL_15;
    }
    Ptr ^= (unsigned __int64)v3;
  }
  if ( !Ptr )
  {
LABEL_15:
    Ptr = 0LL;
    goto LABEL_11;
  }
  do
  {
    v8 = a3(a2, Ptr);
    if ( v8 < 0 )
    {
      v9 = *(_QWORD *)Ptr;
      if ( !v7 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      if ( v8 <= 0 )
      {
        break;
      }
      v9 = *(_QWORD *)(Ptr + 8);
      if ( !v7 )
      {
LABEL_6:
        Ptr = v9;
        continue;
      }
    }
    if ( !v9 )
    {
      goto LABEL_6;
    }
    Ptr ^= v9;
  }
  while ( Ptr );
  if ( !Ptr || !*(_QWORD *)(Ptr + 24) )
  {
    goto LABEL_15;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(Ptr + 24)) <= 1 )
  {
    __fastfail(0xEu);
  }
LABEL_11:
  RtlReleaseSRWLockShared(v3 + 2);
  return (struct _HAM_RC_TREE_NODE *)Ptr;
}
