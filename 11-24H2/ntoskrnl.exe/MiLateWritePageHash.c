/*
 * XREFs of MiLateWritePageHash
 * Callers:
 *     MiArePagefileContentsCorrupted
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiReadEntirePageHashEntry
 *     MiWriteEntirePageHashEntry
 */

__int64 __fastcall MiLateWritePageHash(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  LONG *v4; // rbp
  unsigned int v9; // esi
  unsigned int v10; // ebx
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  __int64 v13; // r9
  _OWORD v15[2]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (LONG *)(a1 + 200);
  v9 = 0;
  v15[0] = 0LL;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 200));
  v10 = dword_140E3740C * a2;
  v11 = *(_QWORD *)((((*(_QWORD *)(a1 + 184) + (unsigned __int64)v10) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( (v11 & 1) != 0 )
  {
    MiReadEntirePageHashEntry(*(_QWORD *)(a1 + 184) + v10, (__int64)v15, v11, *(_QWORD *)(a1 + 184) + v10);
    if ( LODWORD(v15[0]) == *(_DWORD *)a4 )
    {
      MiWriteEntirePageHashEntry(a3, (unsigned int *)v15);
      if ( dword_140E37410 )
      {
        if ( *((_QWORD *)&v15[0] + 1) != *(_QWORD *)(a4 + 8) )
        {
          v9 = 59;
        }
        if ( DWORD1(v15[0]) != *(_DWORD *)(a4 + 4) )
        {
          v9 = 56;
        }
      }
    }
    else if ( (*(_BYTE *)(48 * ((v12 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFDELL) & 0x10) != 0 )
    {
      if ( !byte_140E30348 )
      {
        v9 = 58;
      }
    }
    else
    {
      MiWriteEntirePageHashEntry(v13, (unsigned int *)a4);
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  return v9;
}
