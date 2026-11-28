/*
 * XREFs of ?_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x1804363CC
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x180435A80 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_TryStealingCollection(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        int *a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0;
  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    v7 = 0;
    memset(&propvarIn, 0, sizeof(propvarIn));
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
           v4,
           1LL,
           &PKEY_HasLeafContainers,
           &propvarIn,
           &v7);
    if ( v5 >= 0 )
    {
      *a3 = PropVariantToBooleanWithDefault(&propvarIn, 0);
      PropVariantClear(&propvarIn);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
