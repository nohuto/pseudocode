/*
 * XREFs of ?GetDestinationFlags@CLibraryTransferHelper@@UEAAJPEAUIShellItem@@PEAW4TRANSFERDESTFLAGS@@@Z @ 0x1805A9920
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryTransferHelper::GetDestinationFlags(
        CLibraryTransferHelper *this,
        struct IShellItem *a2,
        enum TRANSFERDESTFLAGS *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             a2);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 |= 2u;
  return result;
}
