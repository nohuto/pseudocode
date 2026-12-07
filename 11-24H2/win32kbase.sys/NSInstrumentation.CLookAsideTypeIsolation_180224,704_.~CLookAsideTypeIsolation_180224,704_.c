/*
 * XREFs of ??1?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@QEAA@XZ
 * Callers:
 *     ?Destroy@?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callees:
 *     ??1?$CTypeIsolation@$0FAAA@$0JA@@NSInstrumentation@@IEAA@XZ
 */

void __fastcall NSInstrumentation::CLookAsideTypeIsolation<180224,704>::~CLookAsideTypeIsolation<180224,704>(
        __int64 a1)
{
  ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)(a1 + 48));
  NSInstrumentation::CTypeIsolation<20480,144>::~CTypeIsolation<20480,144>(a1);
}
