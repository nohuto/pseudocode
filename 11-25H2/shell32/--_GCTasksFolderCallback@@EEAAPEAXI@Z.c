/*
 * XREFs of ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x1803CA5AC
 * Callers:
 *     ??_ECTasksFolderCallback@@GCI@EAAPEAXI@Z @ 0x1803CA560 (--_ECTasksFolderCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTasksFolderCallback@@EEAA@XZ @ 0x1803CA4E8 (--1CTasksFolderCallback@@EEAA@XZ.c)
 */

CTasksFolderCallback *__fastcall CTasksFolderCallback::`scalar deleting destructor'(
        CTasksFolderCallback *this,
        char a2)
{
  CTasksFolderCallback::~CTasksFolderCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
