/*
 * XREFs of ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetSFInfo@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@PEAUtagSMINFO@@@Z
 *     ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z
 *     SHNavigateToFavorite
 */

__int64 __fastcall CISFMenuCallback::CallbackSM(
        IUnknown **this,
        struct tagSMDATA *a2,
        int a3,
        struct _GUID *a4,
        struct tagSMINFO *a5)
{
  __int64 result; // rax
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d

  result = 1LL;
  v6 = a3 - 6;
  if ( !v6 )
  {
    return CISFMenuCallback::_GetSFInfo((CISFMenuCallback *)this, a2, a5);
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    return CISFMenuCallback::_GetObject((CISFMenuCallback *)this, a2, a4, (void **)a5);
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    return SHNavigateToFavorite((IUnknown *)a2->psf, a2->pidlItem, this[5], 0);
  }
  if ( v8 == 36 )
  {
    return CISFMenuCallback::_SetObject((CISFMenuCallback *)this, a2, a4, (struct IUnknown **)a5);
  }
  return result;
}
