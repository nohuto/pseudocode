/*
 * XREFs of ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x180122BEC
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801404E8 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x18014010C (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 */

void __fastcall Common::AutoNoImpersonateDuringScope::~AutoNoImpersonateDuringScope(
        Common::AutoNoImpersonateDuringScope *this)
{
  if ( *(_QWORD *)this )
  {
    Common::AutoNoImpersonateDuringScope::ChangeThreadToken(this, *(void **)this);
    if ( (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)this);
    *(_QWORD *)this = 0LL;
  }
}
