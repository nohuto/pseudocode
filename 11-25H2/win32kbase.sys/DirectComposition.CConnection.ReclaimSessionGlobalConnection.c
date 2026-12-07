/*
 * XREFs of ?ReclaimSessionGlobalConnection@CConnection@DirectComposition@@SAJPEAPEAV12@@Z
 * Callers:
 *     ?Create@CConnection@DirectComposition@@SAJ_NPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::ReclaimSessionGlobalConnection(
        struct DirectComposition::CConnection **a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  __int64 DCompSessionState; // rdi
  _ERESOURCE *v5; // rcx
  __int64 v6; // rax

  v3 = 0;
  DCompSessionState = W32GetDCompSessionState(a1, a2);
  v5 = *(_ERESOURCE **)(DCompSessionState + 32);
  if ( v5 )
  {
    DirectComposition::CCriticalSection::AcquireExclusive(v5);
    v6 = *(_QWORD *)(DCompSessionState + 16);
    if ( v6 )
    {
      if ( *(_DWORD *)(v6 + 148) )
      {
        v3 = -1073741790;
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
        *a1 = *(struct DirectComposition::CConnection **)(DCompSessionState + 16);
      }
    }
    else
    {
      *a1 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v3;
}
