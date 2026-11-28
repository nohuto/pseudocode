/*
 * XREFs of ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x18015AF10
 * Callers:
 *     ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z @ 0x18013BE90 (-Notify@CPreviewThumbnail@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ @ 0x18015AEF0 (-LayoutInitialized@CPreviewThumbnail@@UEAAJXZ.c)
 * Callees:
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x180060A54 (-GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ?GetVertical@CPreviewThumbnail@@QEAA_NXZ @ 0x180060C90 (-GetVertical@CPreviewThumbnail@@QEAA_NXZ.c)
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18015B0FC (-GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewThumbnail::_UpdateLayoutPos(IUnknown **this)
{
  HRESULT Service; // ebp
  BOOL v3; // edi
  DirectUI::Value *v4; // rsi
  const WCHAR *String; // rax
  int MaxThumbSize; // esi
  int FixedThumbSize; // eax
  int v8; // edx
  DirectUI::Element *v9; // rcx
  const struct DirectUI::PropertyInfo *(*v10)(void); // rdx
  int v12; // eax
  int v13; // eax
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  BOOL value; // [rsp+28h] [rbp-20h] BYREF

  propBag = 0LL;
  Service = IUnknown_QueryService(
              this[27],
              (const GUID *const)&SID_PerLayoutPropertyBag,
              &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
              (void **)&propBag);
  if ( Service >= 0 )
  {
    v3 = 0;
    v4 = DirectUI::Element::GetValue((DirectUI::Element *)this, CPreviewThumbnail::HidePropertyProp, 2, 0LL);
    String = DirectUI::Value::GetString(v4);
    if ( String )
    {
      value = 0;
      if ( PSPropertyBag_ReadBOOL(propBag, String, &value) >= 0 )
        v3 = value;
    }
    DirectUI::Value::Release(v4);
    MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
    FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize((CPreviewThumbnail *)this);
    if ( v3 )
    {
      v8 = -3;
    }
    else
    {
      if ( FixedThumbSize == -1 )
      {
        v9 = (DirectUI::Element *)this;
        if ( MaxThumbSize != -1 )
        {
          if ( CPreviewThumbnail::GetVertical((CPreviewThumbnail *)this) )
          {
            DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, 1);
            v12 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
            DirectUI::Element::SetWidth((DirectUI::Element *)this, v12);
            v10 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
            goto LABEL_9;
          }
          DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, 0);
          v13 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
          DirectUI::Element::SetHeight((DirectUI::Element *)this, v13);
LABEL_8:
          v10 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
LABEL_9:
          DirectUI::Element::RemoveLocalValue((DirectUI::Element *)this, v10);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          return (unsigned int)Service;
        }
        v8 = 4;
LABEL_7:
        DirectUI::Element::SetLayoutPos(v9, v8);
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        goto LABEL_8;
      }
      v8 = 1;
    }
    v9 = (DirectUI::Element *)this;
    goto LABEL_7;
  }
  return (unsigned int)Service;
}
