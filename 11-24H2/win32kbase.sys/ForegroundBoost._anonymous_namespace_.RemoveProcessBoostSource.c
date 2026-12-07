/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::RemoveProcessBoostSource
 * Callers:
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 */

__int64 __fastcall ForegroundBoost::_anonymous_namespace_::RemoveProcessBoostSource(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // rax
  __int64 *i; // rcx
  __int64 v9; // rax

  v3 = a2;
  if ( ForegroundBoost::_anonymous_namespace_::IsProcessBackground(a1, a2, a3) )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 808) & (((__int64)~v3 << 30) | 0xFFFFFFC03FFFFFFFuLL);
  *(_QWORD *)(a1 + 808) = v7;
  if ( (v7 & 0x3FC0000000LL) != 0 )
  {
    return 2LL;
  }
  for ( i = (__int64 *)(W32GetUserSessionState(0x3FC0000000LL, v5, v6) + 37568); ; i = (__int64 *)(v9 + 1120) )
  {
    v9 = *i;
    if ( !*i )
    {
      break;
    }
    if ( v9 == a1 )
    {
      *i = *(_QWORD *)(a1 + 1120);
      break;
    }
  }
  *(_QWORD *)(a1 + 1120) = 0LL;
  return 1LL;
}
