/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800AD450
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x180382410 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::GetAt(RTL_SRWLOCK *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = this + 13;
  v6 = a2;
  v7 = 0LL;
  v16 = 0LL;
  AcquireSRWLockShared(this + 13);
  v10 = (unsigned int)v6;
  if ( (PVOID)v6 >= this[3].Ptr )
  {
    v13 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x458,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL);
    if ( v4 )
      ReleaseSRWLockShared(v4);
    return v13;
  }
  v11 = *((_QWORD *)this[2].Ptr + (unsigned int)v6);
  if ( v11 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*((_QWORD *)this[2].Ptr + v10));
    v7 = v11;
    v16 = v11;
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v12 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v7)(v7, a3, a4);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45B,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    return v13;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return 0LL;
}
