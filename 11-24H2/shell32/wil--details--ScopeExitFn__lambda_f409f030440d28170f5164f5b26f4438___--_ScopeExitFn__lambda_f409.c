/*
 * XREFs of wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___ @ 0x18022E9AC
 * Callers:
 *     _DesktopData::ReadWorkspaces_::_1_::dtor$1 @ 0x1805E9617 (_DesktopData--ReadWorkspaces_--_1_--dtor$1.c)
 *     _DesktopData::LinkTo_::_1_::dtor$1 @ 0x1805F5240 (_DesktopData--LinkTo_--_1_--dtor$1.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___(
        __int64 *a1)
{
  __int64 v1; // rax
  void *v2; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    v2 = *(void **)(v1 + 64);
    *(_QWORD *)(v1 + 64) = 0LL;
    if ( v2 )
      CZeroInitNew::operator delete(v2);
  }
}
