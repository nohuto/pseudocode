/*
 * XREFs of ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x18035B81C
 * Callers:
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x18035AE80 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18035AD80 (-DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x18035B75C (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x18035BA0C (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitle(
        CPreviewTitleAreaWorkItem *this,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        struct DirectUI::DUIXmlParser *a8)
{
  unsigned int v8; // ebx
  CPreviewTitleAreaWorkItem *v9; // rsi
  bool v10; // di
  int v11; // eax
  int v12; // edi
  int v14; // [rsp+30h] [rbp-59h] BYREF
  struct IPropertyStore *v15; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-49h] BYREF
  struct _tagpropertykey v17; // [rsp+58h] [rbp-31h] BYREF
  PROPVARIANT v18; // [rsp+70h] [rbp-19h] BYREF

  v8 = a3;
  v9 = this;
  memset(&v17, 0, sizeof(v17));
  v10 = 0;
  if ( !a2 )
    goto LABEL_15;
  if ( a3 >= a4 )
    goto LABEL_15;
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
          *((_QWORD *)this + 12),
          a3,
          &v17);
  this = 0LL;
  if ( v11 < 0 )
    goto LABEL_15;
  memset(&pvar, 0, sizeof(pvar));
  v14 = 0;
  if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, int *))(**((_QWORD **)v9 + 10) + 72LL))(
         *((_QWORD *)v9 + 10),
         &v17,
         &pvar,
         &v14) >= 0 )
  {
    if ( (unsigned int)operator==((__int64)&v17, (__int64)&PKEY_ItemTypeText) )
    {
      v15 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IPropertyStore **))(**((_QWORD **)v9 + 20) + 32LL))(
             *((_QWORD *)v9 + 20),
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v15) >= 0 )
      {
        memset(&v18, 0, sizeof(v18));
        if ( (int)DecorateTypeValue(v15, &pvar, &v18) >= 0
          && PropVariantClear(&pvar) >= 0
          && PropVariantClear(&pvar) >= 0 )
        {
          pvar = v18;
          v18.vt = 0;
        }
        PropVariantClear(&v18);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
    }
    v12 = CPreviewTitleAreaWorkItem::_AddTitleRow(v9, &v17, &pvar, a5, a6, a8);
    PropVariantClear(&pvar);
    v10 = v12 >= 0;
  }
  ++v8;
  if ( !v10 )
LABEL_15:
    CPreviewTitleAreaWorkItem::_AddSpacer(this, *((struct DirectUI::Element **)v9 + 17), a7, a8);
  return v8;
}
