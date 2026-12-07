/*
 * XREFs of HaliRemoveInterruptRemapping
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptUnmap
 */

__int64 __fastcall HaliRemoveInterruptRemapping(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5, ULONG a6)
{
  return HalpInterruptUnmap(a1, a2, a3, a4, a5, a6);
}
