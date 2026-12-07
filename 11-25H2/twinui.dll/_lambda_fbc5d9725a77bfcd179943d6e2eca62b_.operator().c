/*
 * XREFs of _lambda_fbc5d9725a77bfcd179943d6e2eca62b_::operator()
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_V@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fbc5d9725a77bfcd179943d6e2eca62b_::operator()(char ***a1)
{
  char *v1; // rcx
  char *v2; // rbx

  v1 = **a1;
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
