/*
 * XREFs of ParseUnload
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIApplyNamespaceOverride
 *     FreeObjOwner
 *     FreeOwnedObjects
 *     HeapFree
 *     NotifyObjectDestruction
 *     Simulator_RefreshTree
 */

__int64 __fastcall ParseUnload(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rbp
  unsigned __int32 v5; // ebx
  KIRQL v7; // al
  _QWORD *v8; // rcx

  v3 = *(_QWORD *)(a2 + 32);
  v5 = (unsigned int)a3;
  switch ( *(_DWORD *)(a2 + 16) & 0xF )
  {
    case 0:
      ++*(_DWORD *)(a2 + 16);
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64))ghUnloadTable)(19LL, 1LL, a1) == 259 )
      {
        return 32772;
      }
      goto LABEL_10;
    case 1:
LABEL_10:
      ++*(_DWORD *)(a2 + 16);
      NotifyObjectDestruction(v3);
LABEL_11:
      ++*(_DWORD *)(a2 + 16);
      AMLIApplyNamespaceOverride();
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64))ghUnloadTable)(19LL, 2LL, a1) != 259 )
      {
LABEL_12:
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 40));
        if ( *(_DWORD *)(v3 + 48) )
        {
          *(_QWORD *)(v3 + 56) = a1;
          v5 = 32772;
        }
        else
        {
          ++*(_DWORD *)(a2 + 16);
          v5 = 0;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 40), v7);
        if ( v5 == 32772 )
        {
          return v5;
        }
        goto LABEL_16;
      }
      return 32772;
    case 2:
      goto LABEL_11;
    case 3:
      goto LABEL_12;
    case 4:
LABEL_16:
      ++*(_DWORD *)(a2 + 16);
      FreeOwnedObjects((_QWORD *)v3);
      v5 = FreeObjOwner(a1, (_EX_RUNDOWN_REF *)v3);
      if ( v5 == 32772 )
      {
        return v5;
      }
      goto LABEL_17;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xF) != 5 )
  {
    return v5;
  }
LABEL_17:
  if ( g_SimulatorCallbackObject )
  {
    Simulator_RefreshTree();
  }
  v8 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v8[1];
  HeapFree(v8, a2, a3);
  return v5;
}
