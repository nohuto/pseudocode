/*
 * XREFs of ?ShutdownServices@CIconicRepresentationLoader@@UEAAJPEAUIProfferService@@@Z @ 0x18022AC40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconicRepresentationLoader::ShutdownServices(
        CIconicRepresentationLoader *this,
        struct IProfferService *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 26) )
  {
    result = ((__int64 (__fastcall *)(struct IProfferService *))a2->lpVtbl->RevokeService)(a2);
    *((_DWORD *)this + 26) = 0;
  }
  return result;
}
