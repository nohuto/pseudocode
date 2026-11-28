/*
 * XREFs of ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x180150CD4
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 *v3; // r8
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *result; // rax

  v3 = *(__int64 **)(a1 + 16LL * a3 + 440);
  v4 = &qword_180487788;
  if ( v3 )
    v4 = v3;
  v5 = (__int64)v4;
  if ( (unsigned __int64)v4[3] > 7 )
    v5 = *v4;
  a2[1] = v4[2];
  result = a2;
  *a2 = v5;
  return result;
}
