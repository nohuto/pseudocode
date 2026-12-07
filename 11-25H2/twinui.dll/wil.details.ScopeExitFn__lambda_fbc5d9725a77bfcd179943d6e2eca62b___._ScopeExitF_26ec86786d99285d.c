/*
 * XREFs of wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$8
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_V@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___(
        __int64 a1)
{
  char *v1; // rcx
  char *v2; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = **(char ***)a1;
    if ( v1 )
    {
      v2 = v1 - 8;
      `eh vector destructor iterator'(
        v1,
        8LL,
        *((_QWORD *)v1 - 1),
        (void (__fastcall *)(char *))ExperienceManagerUtils::CopyableHString::~CopyableHString);
      operator delete[](v2, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v2 + 8));
    }
  }
}
