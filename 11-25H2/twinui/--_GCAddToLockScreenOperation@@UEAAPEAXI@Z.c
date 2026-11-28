/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x18025D240
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x18025CFE4 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x18025FD44 (_lambda_78cf7a00bfb601272913a3eb9a9d9c5d_--operator().c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPVOID *__fastcall CAddToLockScreenOperation::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CAddToLockScreenOperation::`vftable';
  CoTaskMemFree(this[3]);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
