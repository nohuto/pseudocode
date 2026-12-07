/*
 * XREFs of ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ
 *     ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z
 * Callees:
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ
 *     ?GetVertical@CPreviewThumbnail@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreviewThumbnail::_UpdateLayoutPos(IUnknown **this)
{
  HRESULT Service; // ebp
  BOOL v3; // edi
  __int64 v4; // rsi
  const WCHAR *String; // rax
  int MaxThumbSize; // esi
  int FixedThumbSize; // eax
  __int64 v8; // rdx
  CPreviewThumbnail *v9; // rcx
  const struct DirectUI::PropertyInfo *(*v10)(void); // rdx
  unsigned int v12; // eax
  unsigned int v13; // eax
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
    v4 = DirectUI::Element::GetValue((__int64)this, (__int64)CPreviewThumbnail::HidePropertyProp, 2LL, 0LL);
    String = (const WCHAR *)DirectUI::Value::GetString(v4);
    if ( String )
    {
      value = 0;
      if ( PSPropertyBag_ReadBOOL(propBag, String, &value) >= 0 )
      {
        v3 = value;
      }
    }
    DirectUI::Value::Release(v4);
    MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
    FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize((CPreviewThumbnail *)this);
    if ( v3 )
    {
      v8 = 4294967293LL;
    }
    else
    {
      if ( FixedThumbSize == -1 )
      {
        v9 = (CPreviewThumbnail *)this;
        if ( MaxThumbSize != -1 )
        {
          if ( CPreviewThumbnail::GetVertical((CPreviewThumbnail *)this) )
          {
            DirectUI::Element::SetLayoutPos((__int64)this, 1LL);
            v12 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
            DirectUI::Element::SetWidth((__int64)this, v12);
            v10 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
            goto LABEL_9;
          }
          DirectUI::Element::SetLayoutPos((__int64)this, 0LL);
          v13 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
          DirectUI::Element::SetHeight((__int64)this, v13);
LABEL_8:
          v10 = DirectUI::Element::WidthProp;
LABEL_9:
          DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)v10);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          return (unsigned int)Service;
        }
        v8 = 4LL;
LABEL_7:
        DirectUI::Element::SetLayoutPos((__int64)v9, v8);
        DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::HeightProp);
        goto LABEL_8;
      }
      v8 = 1LL;
    }
    v9 = (CPreviewThumbnail *)this;
    goto LABEL_7;
  }
  return (unsigned int)Service;
}
