/*
 * XREFs of ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x180576308
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x180575F70 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IUnknown_SeekToZero@@YAJPEAUIUnknown@@@Z @ 0x180575FE8 (-IUnknown_SeekToZero@@YAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFMenuCallback::_SetObject(
        CISFMenuCallback *this,
        struct tagSMDATA *a2,
        const struct _GUID *a3,
        struct IUnknown **a4)
{
  unsigned int v6; // esi
  __int64 v7; // r10
  const ITEMIDLIST *v8; // rcx
  const ITEMIDLIST *v9; // rdx
  const ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rbx

  v6 = -2147467259;
  if ( IsEqualGUID(a3, &IID_IStream) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v8 = *(const ITEMIDLIST **)(v7 + 48);
      if ( v8 )
      {
        v9 = *(const ITEMIDLIST **)(v7 + 56);
        if ( v9 )
        {
          v10 = ILCombine(v8, v9);
          v11 = (ITEMIDLIST *)v10;
          if ( v10 )
          {
            if ( *((_QWORD *)this + 4) && ILIsEqual(v10, *((LPCITEMIDLIST *)this + 6)) )
            {
              IUnknown_SeekToZero(*a4);
              v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(**((_QWORD **)this + 4) + 32LL))(
                     *((_QWORD *)this + 4),
                     &CLSID_ISFBand,
                     5LL);
            }
            ILFree(v11);
          }
        }
      }
    }
  }
  return v6;
}
