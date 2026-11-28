/*
 * XREFs of ?IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z @ 0x1803FA128
 * Callers:
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x180222114 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayHandlerList::IsDuplicateCommand(
        CAutoplayHandlerList *this,
        const unsigned __int16 *a2,
        int *a3)
{
  unsigned int v3; // ebx
  int *v6; // rbp
  int v8; // ebp
  int i; // edi
  struct _DPA *v10; // rcx
  PVOID Ptr; // rax
  int v13; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  *a3 = 0;
  v6 = (int *)*((_QWORD *)this + 2);
  if ( v6 )
    v8 = *v6;
  else
    v8 = 0;
  for ( i = 0; i < v8; ++i )
  {
    v10 = (struct _DPA *)*((_QWORD *)this + 2);
    v13 = 0;
    Ptr = DPA_GetPtr(v10, i);
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID, const unsigned __int16 *, int *))(*(_QWORD *)Ptr + 168LL))(Ptr, a2, &v13);
      if ( !v13 )
      {
        *a3 = 1;
        break;
      }
    }
  }
  LOBYTE(v3) = *a3 == 0;
  return v3;
}
