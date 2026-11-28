/*
 * XREFs of ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18005F3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18005F5B8 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::PublishServices(
        CLayoutManager *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  char *v3; // rdi
  __int64 result; // rax

  v3 = (char *)this - 96;
  result = CLayoutManager::_Initialize((CLayoutManager *)((char *)this - 96), a2);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IProfferService *, SID *, unsigned __int64, char *))a3->lpVtbl->ProfferService)(
             a3,
             &SID_ImmersiveLayout,
             ((unsigned __int64)this - 24) & -(__int64)(v3 != 0LL),
             (char *)this + 64);
  return result;
}
