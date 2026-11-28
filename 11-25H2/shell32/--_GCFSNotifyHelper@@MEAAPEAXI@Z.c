/*
 * XREFs of ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x1802C83F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFSNotifyHelper@@MEAA@XZ @ 0x18022F834 (--1CFSNotifyHelper@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFSNotifyHelper *__fastcall CFSNotifyHelper::`scalar deleting destructor'(CFSNotifyHelper *this, char a2)
{
  CFSNotifyHelper::~CFSNotifyHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
