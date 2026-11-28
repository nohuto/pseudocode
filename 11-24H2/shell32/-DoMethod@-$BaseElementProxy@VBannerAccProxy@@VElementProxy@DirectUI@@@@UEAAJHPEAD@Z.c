/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VBannerAccProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x18059B5C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall BaseElementProxy<BannerAccProxy,DirectUI::ElementProxy>::DoMethod(
        DirectUI::ElementProxy *a1,
        __int64 a2,
        unsigned int *a3)
{
  _BYTE *v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // eax

  if ( (_DWORD)a2 == 9 )
    return (*(__int64 (__fastcall **)(DirectUI::ElementProxy *, _QWORD, _QWORD))(*(_QWORD *)a1 + 16LL))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3);
  if ( (_DWORD)a2 != 10 )
    return DirectUI::ElementProxy::DoMethod(a1, a2, (char *)a3);
  v5 = (_BYTE *)*((_QWORD *)a3 + 1);
  v6 = *a3;
  *v5 = 0;
  v7 = DirectUI::Schema::PatternFromPatternId(v6, a2, (unsigned int)(a2 - 9), a3);
  return DirectUI::ElementProxy::IsPatternSupported(a1, v7, v5);
}
