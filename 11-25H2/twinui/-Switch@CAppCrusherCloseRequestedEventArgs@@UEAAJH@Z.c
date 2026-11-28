/*
 * XREFs of ?Switch@CAppCrusherCloseRequestedEventArgs@@UEAAJH@Z @ 0x18014A4B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusherCloseRequestedEventArgs::Switch(CAppCrusherCloseRequestedEventArgs *this, int a2)
{
  char v2; // al

  v2 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = 1;
  if ( !v2
    && (!*((_BYTE *)this + 56)
     || !a2
     || (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 56LL))(*((_QWORD *)this + 6)) < 0) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 352LL))(*((_QWORD *)this + 6));
  }
  return 0LL;
}
