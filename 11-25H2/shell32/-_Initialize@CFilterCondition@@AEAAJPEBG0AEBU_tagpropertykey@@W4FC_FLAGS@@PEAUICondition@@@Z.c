/*
 * XREFs of ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x180150ACC
 * Callers:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D934 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180150B74 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterCondition::_Initialize(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        int a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int64 result; // rax

  *(_OWORD *)(a1 + 40) = *(_OWORD *)a4;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a4 + 16);
  *(_DWORD *)(a1 + 60) = a5;
  if ( !a2 || (result = SHSysAllocString(a2, (unsigned __int16 **)(a1 + 24)), (int)result >= 0) )
  {
    if ( !a3 )
      return (**a6)(a6, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a1 + 64);
    result = SHSysAllocString(a3, (unsigned __int16 **)(a1 + 32));
    if ( (int)result >= 0 )
      return (**a6)(a6, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a1 + 64);
  }
  return result;
}
