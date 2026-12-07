/*
 * XREFs of MiZeroThreadContextSetExiting
 * Callers:
 *     MiBackgroundZeroLocalPages
 *     MiBackgroundZeroNodePages
 * Callees:
 *     MiSetZeroPageThreadPriority
 */

__int64 __fastcall MiZeroThreadContextSetExiting(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 384) |= 4u;
  MiSetZeroPageThreadPriority(a1, 12, 1);
  result = *(_DWORD *)(a1 + 384) | 8u;
  *(_DWORD *)(a1 + 384) = result;
  return result;
}
