/*
 * XREFs of _lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()
 * Callers:
 *     ?XamlExplorerHost_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     <none>
 */

char __fastcall lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  _WORD *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  _WORD *v8; // rcx
  _WORD *v9; // rdx
  __int64 v10; // rax

  v3 = 2 * a3[1];
  v4 = *a3;
  v5 = (_WORD *)*a2;
  v6 = v3 + v4;
  v7 = 2LL * a2[1];
  v8 = &v5[(unsigned __int64)v7 / 2];
  if ( v7 != v3 )
  {
    return 0;
  }
  v9 = v8 - 1;
  v10 = v6 - (_QWORD)v8;
  while ( v9 + 1 != v5 )
  {
    if ( *v9 != *(_WORD *)((char *)v9 + v10) )
    {
      return 0;
    }
    --v9;
  }
  return 1;
}
