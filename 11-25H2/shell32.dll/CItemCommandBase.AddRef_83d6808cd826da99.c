/*
 * XREFs of ?AddRef@CItemCommandBase@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WDA@EAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WFA@EAAKXZ
 *     ?AddRef@CItemCommandBase@@W7EAAKXZ
 *     ?AddRef@CItemCommandBase@@WCA@EAAKXZ
 *     ?AddRef@CItemCommandBase@@WCI@EAAKXZ
 *     ?AddRef@CItemCommandBase@@WDI@EAAKXZ
 *     ?AddRef@CItemCommandBase@@WEA@EAAKXZ
 *     ?AddRef@CItemCommandBase@@WEI@EAAKXZ
 *     ?AddRef@CItemCommandBase@@WFI@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CItemCommandBase::AddRef(CItemCommandBase *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 13);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return 0x7FFFFFFF;
    }
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v1 + 1, v1);
    if ( v4 == v1 )
    {
      return v3;
    }
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
