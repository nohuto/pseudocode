/*
 * XREFs of ??1CModernErrorDialogCommand@@UEAA@XZ
 * Callers:
 *     ??_GCModernErrorDialogCommand@@UEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CModernErrorDialogCommand::~CModernErrorDialogCommand(CModernErrorDialogCommand *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
