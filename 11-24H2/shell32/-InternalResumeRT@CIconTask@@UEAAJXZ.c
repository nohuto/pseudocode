/*
 * XREFs of ?InternalResumeRT@CIconTask@@UEAAJXZ @ 0x1805770C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconTask::InternalResumeRT(LPCITEMIDLIST *this)
{
  unsigned int v2; // edi
  IShellFolder *pshf; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  pshf = 0LL;
  pidl = 0LL;
  v2 = -1;
  if ( SHBindToParent(this[9], &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &pidl) >= 0 )
  {
    v2 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
    ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
  }
  ((void (__fastcall *)(LPCITEMIDLIST, _QWORD, _QWORD))this[10])(this[11], *((unsigned int *)this + 24), v2);
  return 0LL;
}
