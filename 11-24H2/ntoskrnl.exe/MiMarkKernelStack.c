/*
 * XREFs of MiMarkKernelStack
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiMarkBootKernelStack
 *     MiSetPageProtection
 * Callees:
 *     MiSetPfnIdentity
 *     MiSetPfnKernelStack
 */

__int64 __fastcall MiMarkKernelStack(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h]

  MiSetPfnIdentity(a2, 2u);
  MiSetPfnKernelStack((__int64 *)a2, a3);
  *(_QWORD *)(a2 + 16) |= 0x3E0uLL;
  v6 = *(_DWORD *)(a2 + 32);
  HIBYTE(v6) = HIBYTE(v6) & 0xF8 | 5;
  result = v6;
  *(_DWORD *)(a2 + 32) = v6;
  return result;
}
