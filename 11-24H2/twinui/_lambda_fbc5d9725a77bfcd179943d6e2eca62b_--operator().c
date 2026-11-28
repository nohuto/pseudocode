/*
 * XREFs of _lambda_fbc5d9725a77bfcd179943d6e2eca62b_::operator() @ 0x180088CD0
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180086990 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??_V@YAXPEAX_K@Z @ 0x18010E090 (--_V@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180110FB8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fbc5d9725a77bfcd179943d6e2eca62b_::operator()(void ***a1)
{
  char *v1; // rcx
  char *v2; // rbx

  v1 = (char *)**a1;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      8uLL,
      *((_QWORD *)v1 - 1),
      (void (*)(void *))ExperienceManagerUtils::CopyableHString::~CopyableHString);
    operator delete[](v2, 8LL * *(_QWORD *)v2 + 8);
  }
}
