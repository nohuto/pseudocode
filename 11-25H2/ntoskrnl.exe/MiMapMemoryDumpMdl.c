/*
 * XREFs of MiMapMemoryDumpMdl
 * Callers:
 *     MmMapMemoryDumpMdl
 *     MmMapMemoryDumpMdlEx
 *     MmMapMemoryDumpMdlEx2
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFlushTbList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 */

unsigned __int64 __fastcall MiMapMemoryDumpMdl(unsigned __int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // rdx
  __int64 v8; // r12
  ULONG_PTR *v9; // rsi
  unsigned __int64 v10; // rbp
  ULONG_PTR *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // ecx
  unsigned __int64 result; // rax
  __int64 v17; // rbp
  int v18; // r15d
  __int64 v19; // r14
  int ProtectionPfnCompatible; // eax
  ULONG_PTR v21; // rbx
  _BYTE v23[12]; // [rsp+40h] [rbp-108h] BYREF
  int v24; // [rsp+4Ch] [rbp-FCh]
  int v25; // [rsp+5Ch] [rbp-ECh]

  memset_0(v23, 0, 0xC8uLL);
  v7 = *(unsigned int *)(a3 + 44);
  v8 = ((unsigned int)(v7 + *(_DWORD *)(a3 + 40)) >> 12) + ((((_DWORD)v7 + *(_DWORD *)(a3 + 40)) & 0xFFF) != 0);
  *(_QWORD *)(a3 + 24) = a1 + v7;
  v9 = (ULONG_PTR *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v10 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v11 = v9;
  MiInitializeTbFlushList((__int64)v23, (__int64)&unk_140E38380, 20, 9, 1);
  do
  {
    if ( *v11 )
    {
      if ( (*v11 & 1) != 0 )
      {
        MiInsertTbFlushEntry((__int64)v23, v10, 1LL, 0);
        if ( v25 == v24 )
        {
          MiFlushTbList(v23, v12, v13);
        }
      }
      *v11 = 0LL;
    }
    ++v11;
    v10 += 4096LL;
    --v8;
  }
  while ( v8 );
  if ( v25 )
  {
    MiFlushTbList(v23, v12, v13);
  }
  v14 = *(unsigned int *)(a3 + 44);
  v15 = v14 + *(_DWORD *)(a3 + 40);
  result = (v15 & 0xFFF) != 0;
  *(_QWORD *)(a3 + 24) = a1 + v14;
  v17 = (v15 >> 12) + (unsigned int)result;
  if ( (a4 & 2) != 0 )
  {
    *(_WORD *)(a3 + 10) &= 0xFFDEu;
  }
  else
  {
    v18 = a4 & 1;
    v19 = a3 - ((a1 >> 9) & 0x7FFFFFFFF8LL) + 0x98000000000LL;
    do
    {
      ProtectionPfnCompatible = 4;
      if ( !v18 )
      {
        ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(
                                    4,
                                    48 * *(ULONG_PTR *)((char *)v9 + v19 + 48) - 0x220000000000LL);
      }
      result = MiMakeValidPte(
                 (unsigned __int64)v9,
                 *(ULONG_PTR *)((char *)v9 + v19 + 48),
                 ProtectionPfnCompatible | 0xA0000000);
      v21 = result;
      if ( _bittest64(&MiFlags, 0x24u) && (result & 0x20) == 0 )
      {
        result = 0xFFFFF6C000000000uLL;
        if ( (unsigned __int64)v9 >= 0xFFFFF6C000000000uLL )
        {
          result = MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v9, v21, 128);
        }
      }
      *v9++ = v21;
      --v17;
    }
    while ( v17 );
    *(_WORD *)(a3 + 10) |= 0x11u;
  }
  return result;
}
