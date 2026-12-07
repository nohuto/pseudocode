/*
 * XREFs of MiMakePerSessionProtoPte
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     MiGetProtoPteAddress
 *     MiGetSharedProtos
 *     MiMakePrototypePteDirect
 *     PsGetSessionIdEx
 */

__int64 __fastcall MiMakePerSessionProtoPte(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int SessionId; // ebp
  unsigned int v8; // r14d
  __int64 v9; // rbx
  __int64 ProtoPteAddress; // rdi
  __int64 v12; // rdi
  __int64 *SharedProtos; // rax
  __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF

  SessionId = PsGetSessionIdEx(a1);
  v8 = PsGetSessionIdEx(a2);
  if ( SessionId == v8 )
  {
    return CLFS_LSN_NULL_EXT;
  }
  v14[0] = *(_QWORD *)(a4 + 72);
  v9 = *(_QWORD *)v14[0];
  if ( (*(_DWORD *)(*(_QWORD *)v14[0] + 56LL) & 0x8000000) == 0 )
  {
    return CLFS_LSN_NULL_EXT;
  }
  ProtoPteAddress = MiGetProtoPteAddress(a4, (unsigned __int64)(a3 << 25 >> 16) >> 12, 8, v14);
  if ( !ProtoPteAddress || (*(_DWORD *)(v14[0] + 32) & 0x20000) == 0 )
  {
    return CLFS_LSN_NULL_EXT;
  }
  v12 = (ProtoPteAddress - MiGetSharedProtos(v9, SessionId, v14[0])[9]) >> 3;
  SharedProtos = MiGetSharedProtos(v9, v8, v14[0]);
  return MiMakePrototypePteDirect(SharedProtos[9] + 8 * v12);
}
