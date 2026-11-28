/*
 * XREFs of ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x1800A9558
 * Callers:
 *     _lambda_883577567a0f696daa07c1141ace49bf_::operator() @ 0x1800E094C (_lambda_883577567a0f696daa07c1141ace49bf_--operator().c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180313D24 (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x180313DB8 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ??1StackEntry@@QEAA@XZ @ 0x1803109C4 (--1StackEntry@@QEAA@XZ.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

__int64 __fastcall BackStack::OnBackStackUpdated(BackStack *this)
{
  *((_BYTE *)this + 32) = 0;
  while ( *((_QWORD *)this + 1) && !*(_DWORD *)(*(_QWORD *)this + 8LL) )
  {
    StackEntry::~StackEntry(*(StackEntry **)this);
    if ( *((_QWORD *)this + 1) != 1LL )
      memmove_0(*(void **)this, (const void *)(*(_QWORD *)this + 24LL), 24 * (*((_QWORD *)this + 1) - 1LL));
    --*((_QWORD *)this + 1);
  }
  return 0LL;
}
