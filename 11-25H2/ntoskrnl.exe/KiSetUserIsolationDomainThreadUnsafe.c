/*
 * XREFs of KiSetUserIsolationDomainThreadUnsafe
 * Callers:
 *     KiAdjustUserIsolationDomainThread
 *     KiIpiUpdateUserIsolationDomain
 * Callees:
 *     <none>
 */

void __fastcall KiSetUserIsolationDomainThreadUnsafe(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 1816) = a2;
  if ( a2 )
  {
    _interlockedbittestandset((volatile signed __int32 *)a1, 0x1Fu);
  }
  else
  {
    _interlockedbittestandreset((volatile signed __int32 *)a1, 0x1Fu);
  }
}
