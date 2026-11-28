/*
 * XREFs of ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x180575F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSFInfo@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@PEAUtagSMINFO@@@Z @ 0x18057626C (-_GetSFInfo@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@PEAUtagSMINFO@@@Z.c)
 */

int __fastcall CISFMenuCallback::CallbackSM(
        IUnknown **this,
        struct tagSMDATA *a2,
        int a3,
        const struct _GUID *a4,
        struct tagSMINFO *a5)
{
  int result; // eax
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d

  result = 1;
  v6 = a3 - 6;
  if ( !v6 )
    return CISFMenuCallback::_GetSFInfo((CISFMenuCallback *)this, a2, a5);
  v7 = v6 - 2;
  if ( !v7 )
    return CISFMenuCallback::_GetObject((CISFMenuCallback *)this, a2, a4, (void **)a5);
  v8 = v7 - 1;
  if ( !v8 )
    return SHNavigateToFavorite((IUnknown *)a2->psf, (const struct _ITEMIDLIST_RELATIVE *)a2->pidlItem, this[5], 0);
  if ( v8 == 36 )
    return CISFMenuCallback::_SetObject((CISFMenuCallback *)this, a2, a4, (void **)a5);
  return result;
}
