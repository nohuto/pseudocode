/*
 * XREFs of MiDeletePartialCloneVads
 * Callers:
 *     MiAllocateChildVads
 *     MiInsertChildVads
 * Callees:
 *     ExFreePoolWithTag
 *     MiCloneDiscardVadCommit
 *     MiDecrementLargeSubsections
 *     MiDereferencePerSessionProtos
 *     MiFreeLargePageView
 *     MiFreePlaceholderStorage
 *     MiFreeVadEventBitmap
 *     MiFreeVadEvents
 *     MiGetProtoPteAddress
 *     MiGetVadWakeList
 *     MiIsVadLargePrivate
 *     MiRemoveSharedCommitNode
 *     MiVadHasSharedCommit
 *     PsGetSessionIdEx
 */

void __fastcall MiDeletePartialCloneVads(unsigned __int8 *P)
{
  unsigned __int8 *v1; // rdi
  unsigned __int8 *v2; // rbx
  _KPROCESS *i; // rbp
  __int64 v4; // rcx
  void *VadWakeList; // rsi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 *j; // rsi
  __int64 **v10; // rax
  __int64 *v11; // rsi
  unsigned int SessionId; // eax
  int v13; // ecx
  __int64 *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v15; // [rsp+48h] [rbp+10h] BYREF

  v1 = P;
  v2 = P;
  for ( i = KeGetCurrentThread()->ApcState.Process; v1; v2 = v1 )
  {
    v1 = *(unsigned __int8 **)v1;
    MiFreeVadEventBitmap((ULONG_PTR)i, (__int64)v2, 4);
    if ( MiIsVadLargePrivate((__int64)v2) )
    {
      VadWakeList = (void *)MiGetVadWakeList(v4, 16);
      MiFreeLargePageView((unsigned __int64)i, (__int64)v2, (__int64)VadWakeList, 1);
      if ( VadWakeList )
      {
        ExFreePoolWithTag(VadWakeList, 0);
      }
    }
    else
    {
      v6 = *((_DWORD *)v2 + 12) & 0x70;
      if ( v6 == 80 )
      {
        if ( *(_QWORD *)(**((_QWORD **)v2 + 9) + 64LL) )
        {
          v7 = v2[32];
          v8 = *((unsigned int *)v2 + 6);
          v15 = 0LL;
          v14 = 0LL;
          MiGetProtoPteAddress((__int64)v2, v8 | (v7 << 32), 0, (__int64 *)&v15);
          MiGetProtoPteAddress(
            (__int64)v2,
            *((unsigned int *)v2 + 7) | ((unsigned __int64)v2[33] << 32),
            0,
            (__int64 *)&v14);
          for ( j = v15; ; j = (__int64 *)j[2] )
          {
            MiDecrementLargeSubsections(j, (__int64)j);
            if ( j == v14 )
            {
              break;
            }
          }
        }
      }
      else if ( v6 == 32 )
      {
        v10 = (__int64 **)*((_QWORD *)v2 + 9);
        v11 = *v10;
        if ( ((*v10)[7] & 0x8000000) != 0 )
        {
          SessionId = PsGetSessionIdEx((__int64)i);
          MiDereferencePerSessionProtos(v11, SessionId);
        }
      }
    }
    if ( (unsigned int)MiVadHasSharedCommit((__int64)v2) )
    {
      MiRemoveSharedCommitNode(**((_QWORD **)v2 + 9), (unsigned __int64)i, 0);
    }
    v13 = *((_DWORD *)v2 + 12);
    if ( (v13 & 0x200000) == 0 && (v13 & 0x70) == 0x20 && (v13 & 0x400000) != 0 )
    {
      --i[2].ActiveProcessors[4].StaticBitmap[3];
    }
    MiFreePlaceholderStorage((__int64)v2);
    MiFreeVadEvents((__int64)v2);
    MiCloneDiscardVadCommit((__int64)v2);
    ExFreePoolWithTag(v2, 0);
  }
}
