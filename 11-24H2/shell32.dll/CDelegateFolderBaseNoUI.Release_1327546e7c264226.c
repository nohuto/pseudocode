/*
 * XREFs of ?Release@CDelegateFolderBaseNoUI@@UEAAKXZ
 * Callers:
 *     ?Release@CDelegateFolderBaseNoUI@@W7EAAKXZ
 *     ?Release@CDelegateFolderBaseNoUI@@WBA@EAAKXZ
 *     ?Release@CDelegateFolderBaseNoUI@@WBI@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDelegateFolderBaseNoUI::Release(CDelegateFolderBaseNoUI *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24, 1LL);
  }
  return v1;
}
