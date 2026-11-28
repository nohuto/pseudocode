/*
 * XREFs of ?GetSourceFlags@CLibraryTransferHelper@@UEAAJPEAUIShellItem@@PEAW4TRANSFERSOURCEFLAGS@@@Z @ 0x1805BF740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryTransferHelper::GetSourceFlags(
        CLibraryTransferHelper *this,
        struct IShellItem *a2,
        enum TRANSFERSOURCEFLAGS *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 32LL))(
             *((_QWORD *)this + 2),
             a2);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 |= 0x14u;
  return result;
}
