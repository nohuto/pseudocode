/*
 * XREFs of ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802CA458
 * Callers:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x1802C68B0 (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ.c)
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180022028 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CItemAncestorIterator::Next(CItemAncestorIterator *this, struct IShellItem2 **a2)
{
  bool v4; // bp
  unsigned __int16 *v5; // rdx
  const struct _ITEMIDLIST_RELATIVE *v6; // rcx
  __int64 v7; // rdx
  __int16 *v8; // rcx
  __int16 v9; // bx
  __int64 v10; // rcx
  int v11; // eax
  __int16 *v12; // rdi
  __int16 v13; // bx
  HRESULT v14; // eax
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( *(int *)this >= 0 )
  {
    if ( !*((_QWORD *)this + 2) )
    {
      *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
LABEL_9:
      v12 = (__int16 *)(*((_QWORD *)this + 2) + **((unsigned __int16 **)this + 2));
      v13 = *v12;
      *v12 = 0;
      v14 = SHCreateItemWithParent(
              0LL,
              *((IShellFolder **)this + 3),
              *((LPCITEMIDLIST *)this + 2),
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)a2);
      *(_DWORD *)this = v14;
      v4 = v14 >= 0;
      *v12 = v13;
      return v4;
    }
    if ( !(unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)this + 2)) )
    {
      v6 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v5 + *v5);
      *((_QWORD *)this + 2) = v6;
      if ( !(unsigned int)ILIsEmpty(v6) )
      {
        v9 = *v8;
        *v8 = 0;
        v10 = *((_QWORD *)this + 3);
        v16 = 0LL;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 40LL))(
                v10,
                v7,
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &v16);
        *(_DWORD *)this = v11;
        if ( v11 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 3, v16);
          v4 = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        **((_WORD **)this + 2) = v9;
        if ( v4 )
          goto LABEL_9;
      }
    }
  }
  return v4;
}
