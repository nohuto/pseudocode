/*
 * XREFs of ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x1800BDBCC
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800BFF34 (--1-$out_param_t@V-$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA.c)
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C0EB0 (-CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::cotaskmem_secure_deleter::operator()<unsigned short>(__int64 a1, void *a2)
{
  unsigned __int64 v3; // rcx
  LPMALLOC v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v4 = 0LL;
    if ( CoGetMalloc(1u, &v4) >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPMALLOC, void *))v4->GetSize)(v4, a2);
      if ( v3 != -1LL )
        memset(a2, 0, v3);
      ((void (__fastcall *)(LPMALLOC))v4->Release)(v4);
    }
    CoTaskMemFree(a2);
  }
}
