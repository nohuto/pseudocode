/*
 * XREFs of std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_119e30ec0a9e26fba348e0064bbb8813__0_
 * Callers:
 *     ?OnMfxDiscoveryEffectsChanged@CAudioResourceManager@@UEAAJPEBGU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_void___cdecl_void__::function_void___cdecl_void____lambda_119e30ec0a9e26fba348e0064bbb8813__0_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1801748D8;
  v2 = *a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 8) = v2;
  *(_QWORD *)(a1 + 16) = a2[1];
  *(_QWORD *)(a1 + 24) = a2[2];
  result = a1;
  a2[1] = 0LL;
  a2[2] = 0LL;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 3);
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
