/*
 * XREFs of ?Show@CAppCrusherPopup@@UEAAJXZ @ 0x18014B950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusherPopup::Show(CAppCrusherPopup *this)
{
  int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 272LL))(*((_QWORD *)this + 3));
  if ( v2 < 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 168LL))(*((_QWORD *)this + 3), 0LL);
  return (unsigned int)v2;
}
