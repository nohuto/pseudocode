/*
 * XREFs of ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x18043E600
 * Callers:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x18043F16C (-_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18043F428 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegTreeOptions::_GetSetByCLSID(
        CRegTreeOptions *this,
        const struct _GUID *a2,
        unsigned int *a3,
        int a4)
{
  IUnknown *v4; // rcx
  HRESULT v8; // ebx
  __int64 v9; // rax
  HRESULT v10; // eax
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v4 = (IUnknown *)*((_QWORD *)this + 2);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v4, a2, &GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d, &ppvOut) >= 0
    || (v8 = CoCreateInstance(a2, 0LL, 1u, &GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d, &ppvOut), v8 >= 0) )
  {
    v9 = *(_QWORD *)ppvOut;
    if ( a4 )
      v10 = (*(__int64 (__fastcall **)(void *, unsigned int *))(v9 + 24))(ppvOut, a3);
    else
      v10 = (*(__int64 (__fastcall **)(void *, _QWORD))(v9 + 32))(ppvOut, *a3);
    v8 = v10;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (v8 >> 31) & 0xB;
}
