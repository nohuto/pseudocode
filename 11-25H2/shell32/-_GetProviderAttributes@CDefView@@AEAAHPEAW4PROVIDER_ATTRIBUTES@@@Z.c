/*
 * XREFs of ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x1800800C0
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180081CBC (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F2D90 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetProviderAttributes(CDefView *this, enum PROVIDER_ATTRIBUTES *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-38h] BYREF
  ULONG pulRet; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  *(_DWORD *)a2 = 0;
  v4 = *((_QWORD *)this + 164);
  if ( v4 )
  {
    v6 = 0;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
           v4,
           1LL,
           &PKEY_Search_ProviderAttributes,
           &pvar,
           &v6) >= 0 )
    {
      pulRet = 0;
      if ( v6 && PropVariantToUInt32(&pvar, &pulRet) >= 0 )
      {
        v2 = 1;
        *(_DWORD *)a2 = pulRet;
      }
      PropVariantClear(&pvar);
    }
  }
  return v2;
}
