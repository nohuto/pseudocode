/*
 * XREFs of ACPIEcDisconnectHandler
 * Callers:
 *     ACPIEcInternalControl
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIEcDisconnectHandler(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _BYTE *v5; // r14
  unsigned int v6; // ebx
  int v7; // ebp
  PVOID v8; // r12
  unsigned int v9; // esi
  KIRQL v10; // r10
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8

  v2 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 16) < 0x20u )
  {
    return 3221225507LL;
  }
  v5 = *(_BYTE **)(v2 + 32);
  v6 = (unsigned __int8)*v5;
  v7 = 1 << *v5;
  v8 = MmLockPagableDataSection(ACPIEcDisconnectHandler);
  v9 = -1073741823;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  v11 = v6 >> 5;
  v12 = *(_DWORD *)(a1 + 4 * v11 + 156);
  if ( (v12 & v7) != 0 )
  {
    *(_DWORD *)(a1 + 4 * v11 + 156) = ~v7 & v12;
    v13 = *(unsigned __int8 *)((unsigned __int8)*v5 + a1 + 188);
    v14 = *(_DWORD *)(a1 + 4 * v11 + 124);
    if ( (v14 & v7) != 0 )
    {
      *(_DWORD *)(a1 + 4 * v11 + 124) = ~v7 & v14;
      v15 = *(unsigned __int8 *)(a1 + 446);
      while ( (_DWORD)v15 )
      {
        v16 = *(_QWORD *)(a1 + 456);
        v17 = 3 * v15;
        v15 = *(unsigned __int8 *)(v16 + 24 * v15);
        if ( (_BYTE)v15 == (_BYTE)v13 )
        {
          *(_BYTE *)(v16 + 8 * v17) = *(_BYTE *)(v16 + 24 * v13);
          break;
        }
      }
    }
    v9 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 456) + 24 * v13) = *(_BYTE *)(a1 + 447);
    *(_BYTE *)(a1 + 447) = v13;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), v10);
  MmUnlockPagableImageSection(v8);
  return v9;
}
