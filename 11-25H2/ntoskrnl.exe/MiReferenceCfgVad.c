/*
 * XREFs of MiReferenceCfgVad
 * Callers:
 *     MiCfgInitializeProcess
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiUnlockVadShared
 */

char __fastcall MiReferenceCfgVad(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // r12
  __int64 v7; // r15
  struct _LIST_ENTRY *v8; // rdi
  unsigned __int64 v9; // rbx
  int v10; // eax
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 184);
  v7 = *(_QWORD *)(v3 + 1040) + 32 * (a3 + 37LL);
  v8 = MiObtainReferencedVadEx(a2, 2, &v12);
  v9 = HIDWORD(v8[1].Blink) | ((unsigned __int64)BYTE1(v8[2].Flink) << 32);
  MiUnlockVadShared(a1, (__int64)v8);
  v10 = 0;
  *(_QWORD *)v7 = a2;
  *(_QWORD *)(v7 + 16) = v8;
  *(_DWORD *)(v7 + 24) = 0;
  *(_QWORD *)(v7 + 8) = ((v9 << 12) | 0xFFF) - a2 + 1;
  if ( a3 == 1 )
  {
    LOBYTE(v10) = *(_WORD *)(v3 + 1772) == 452;
    *(_DWORD *)(v7 + 24) = v10;
  }
  return v10;
}
