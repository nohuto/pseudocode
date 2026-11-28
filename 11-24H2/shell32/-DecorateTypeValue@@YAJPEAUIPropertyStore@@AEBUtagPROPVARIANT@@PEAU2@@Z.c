/*
 * XREFs of ?DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1803537F0
 * Callers:
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x18035428C (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z @ 0x18035359C (-AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DecorateTypeValue(
        struct IPropertyStore *a1,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int appended; // ebx
  __int64 v6; // rcx
  struct tagPROPVARIANT *v7; // r9
  const struct tagPROPVARIANT *v8; // r8
  UINT v9; // edx
  ULONG pulRet; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-40h] BYREF

  appended = -2147467259;
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         &PKEY_SFGAOFlags,
         &propvarIn) >= 0 )
  {
    pulRet = 0;
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
    {
      if ( (pulRet & 0x4000000) != 0 )
      {
        v7 = a3;
        v8 = a2;
        if ( (pulRet & 0x2000) != 0 )
          v9 = 31464;
        else
          v9 = 31462;
        goto LABEL_9;
      }
      if ( (pulRet & 0x2000) != 0 )
      {
        v7 = a3;
        v8 = a2;
        v9 = 31463;
LABEL_9:
        appended = AppendTextToPropertyVariantLocalized(v6, v9, v8, v7);
      }
    }
  }
  PropVariantClear(&propvarIn);
  return appended;
}
