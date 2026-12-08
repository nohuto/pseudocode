/*
 * XREFs of MiMapImageScpCfgPages
 * Callers:
 *     MiMapAllImageScpPages
 *     MiMapViewOfImageSection
 * Callees:
 *     MiDecommitPages
 *     MiGetImageExtensionBaseAddress
 *     MiIncrementCombinedPte
 *     MiLockVad
 *     MiMakePrototypePteDirect
 *     MiUnlockVad
 *     PsGetScpCfgPageTypeForProcess
 */

__int64 __fastcall MiMapImageScpCfgPages(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 ImageExtensionBaseAddress; // rax
  _OWORD v10[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+70h] [rbp-28h]
  __int64 v12; // [rsp+A0h] [rbp+8h] BYREF

  v11 = 0LL;
  result = *(_QWORD *)(a1 + 1040);
  memset(v10, 0, sizeof(v10));
  if ( (*(_BYTE *)(result + 1061) & 4) != 0 )
  {
    v5 = *(_QWORD *)((*(_QWORD *)(**(_QWORD **)(a2 + 72) + 96LL) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
    result = PsGetScpCfgPageTypeForProcess(a1, v5 + 72, *(_BYTE *)((v5 + 72) & -(__int64)(v5 != 0)) & 1);
    if ( (_DWORD)result != 4 )
    {
      v6 = (unsigned int)dword_140E2D920[0];
      v7 = qword_140E2D938[(int)result];
      MiIncrementCombinedPte(a1 + 1024, v7 + 32, 0);
      CurrentThread = KeGetCurrentThread();
      MiLockVad((__int64)CurrentThread, a2);
      v12 = MiMakePrototypePteDirect(v7 + 32) | 0x800;
      ImageExtensionBaseAddress = MiGetImageExtensionBaseAddress(a2);
      MiDecommitPages(
        (((v6 + ImageExtensionBaseAddress) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
        1LL,
        0LL,
        a1,
        a2,
        1,
        &v12,
        (__int64)v10);
      return (__int64)MiUnlockVad((__int64)CurrentThread, a2);
    }
  }
  return result;
}
