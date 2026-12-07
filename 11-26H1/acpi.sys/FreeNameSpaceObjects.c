/*
 * XREFs of FreeNameSpaceObjects
 * Callers:
 *     CreateNativeNameSpaceObject
 *     DereferenceObjectEx
 *     FreeOwnedObjects
 *     ParseCall
 *     Simulator_RemoveNode
 * Callees:
 *     DereferenceObjectEx
 *     FreeDataBuffs
 *     HeapFree
 */

void __fastcall FreeNameSpaceObjects(_QWORD *hHeap)
{
  KIRQL v2; // al
  __int64 v3; // rbp
  _BYTE *v4; // rbx
  KIRQL v5; // r15
  _BYTE *v6; // rsi
  _BYTE *v7; // rdi
  _QWORD *i; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 *j; // rcx
  __int64 v15; // rax
  DWORD v16; // edx
  LPVOID v17; // r8

  v2 = ExAcquireSpinLockExclusive(&ACPINamespaceLock);
  v3 = hHeap[2];
  v4 = hHeap;
  v5 = v2;
  while ( 1 )
  {
    while ( *((_BYTE **)v4 + 3) != v4 + 24 )
    {
      v4 = (_BYTE *)*((_QWORD *)v4 + 3);
    }
    v6 = (_BYTE *)*((_QWORD *)v4 + 2);
    if ( !v6 || (v7 = *(_BYTE **)v4, *(_BYTE **)v4 == v6 + 24) )
    {
      v7 = 0LL;
    }
    if ( (gdwfAMLIInit & 0x40) != 0 )
    {
      for ( i = P; i; i = (_QWORD *)i[1] )
      {
        if ( v4 == (_BYTE *)i[3] )
        {
          if ( *i )
          {
            *(_QWORD *)(*i + 8LL) = i[1];
          }
          v9 = (_QWORD *)i[1];
          if ( v9 )
          {
            *v9 = *i;
          }
          if ( i == P )
          {
            P = (PVOID)i[1];
          }
          ExFreePoolWithTag(i, 0);
          break;
        }
      }
    }
    if ( *((_WORD *)v4 + 33) == 10 )
    {
      v10 = *((_QWORD *)v4 + 12);
      if ( !*(_BYTE *)(v10 + 12) && (*(_BYTE *)(v10 + 13) & 1) != 0 )
      {
        MmUnmapIoSpace(*(PVOID *)v10, *(unsigned int *)(v10 + 8));
      }
    }
    if ( v6 )
    {
      v11 = *(_QWORD *)v4;
      if ( *(_BYTE **)(*(_QWORD *)v4 + 8LL) != v4 || (v12 = (_QWORD *)*((_QWORD *)v4 + 1), (_BYTE *)*v12 != v4) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
    }
    else if ( v4 == (_BYTE *)gpnsNameSpaceRoot )
    {
      gpnsNameSpaceRoot = 0LL;
    }
    v13 = *((_QWORD *)v4 + 6);
    if ( v13 )
    {
      for ( j = (__int64 *)(v13 + 24); ; j = (__int64 *)(v15 + 56) )
      {
        v15 = *j;
        if ( !*j )
        {
          break;
        }
        if ( (_BYTE *)v15 == v4 )
        {
          *j = *((_QWORD *)v4 + 7);
          break;
        }
      }
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)v4 + 6) + 32LL));
    }
    if ( (v4[64] & 0x40) == 0 )
    {
      FreeDataBuffs((__int64)(v4 + 64), 1uLL);
      HeapFree(v4, v16, v17);
    }
    if ( v4 == (_BYTE *)hHeap )
    {
      break;
    }
    if ( v7 )
    {
      v4 = v7;
    }
    else
    {
      v4 = v6;
      if ( !v6 )
      {
        break;
      }
    }
  }
  ExReleaseSpinLockExclusive(&ACPINamespaceLock, v5);
  if ( v3 )
  {
    DereferenceObjectEx(v3, "Child Object");
  }
}
