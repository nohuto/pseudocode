/*
 * XREFs of MiDeleteDebuggerPatches
 * Callers:
 *     MiCheckControlArea
 *     MiDestroySection
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     MiCompactDebuggerPatchTable
 *     MiFindFirstDebuggerPatch
 */

_UNKNOWN **__fastcall MiDeleteDebuggerPatches(unsigned __int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned __int8 CurrentIrql; // bp
  __int64 v4; // rbx
  unsigned int v5; // r8d
  __int64 v6; // rax
  unsigned int v7; // edx
  unsigned int v8; // esi
  unsigned int v9; // r9d
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  unsigned int v16; // [rsp+30h] [rbp+8h] BYREF

  result = &retaddr;
  v16 = 0;
  if ( (*(_BYTE *)(a1 + 96) & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E35C70);
    MiCompactDebuggerPatchTable(1);
    if ( (unsigned int)MiFindFirstDebuggerPatch(a1, 0, 0, &v16) )
    {
      v4 = v16;
      v5 = v16;
      if ( v16 < dword_140E35C78 )
      {
        v6 = v16;
        v7 = v16;
        do
        {
          if ( **((_QWORD **)&MiState + v6 + 4118) != a1 )
          {
            break;
          }
          v6 = ++v7;
          v5 = v7;
        }
        while ( v7 < dword_140E35C78 );
      }
      v8 = v16;
      if ( v16 < v5 )
      {
        v9 = v16;
        do
        {
          v10 = v8;
          v8 = v9 + 1;
          v9 = v8;
          v11 = *((_QWORD *)&MiState + v10 + 4118);
          v12 = *(_DWORD *)(v11 + 8) | 1;
          *(_DWORD *)(v11 + 8) = v12;
          *(_DWORD *)(v11 + 8) = (4 * dword_140E35C74) | v12 & 3;
          v13 = (__int64)((unsigned __int128)((v11 - (__int64)&unk_140E31C70) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
          dword_140E35C74 = (v13 >> 63) + v13;
        }
        while ( v8 < v5 );
      }
      if ( v8 == dword_140E35C78 )
      {
        dword_140E35C78 = v4;
      }
      else
      {
        memmove(&MiState + 2 * v4 + 8236, &MiState + 2 * v8 + 8236, 8LL * (dword_140E35C78 - v8));
        dword_140E35C78 += v4 - v8;
      }
    }
    _InterlockedAnd((volatile signed __int32 *)(a1 + 96), 0xFFFFFFFE);
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E35C70);
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    result = (_UNKNOWN **)CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
