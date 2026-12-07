/*
 * XREFs of ??1CLibrariesTransfer@@AEAA@XZ
 * Callers:
 *     ?Release@CLibrariesTransfer@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLibrariesTransfer::~CLibrariesTransfer(CLibrariesTransfer *this)
{
  *(_QWORD *)this = &CLibrariesTransfer::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
