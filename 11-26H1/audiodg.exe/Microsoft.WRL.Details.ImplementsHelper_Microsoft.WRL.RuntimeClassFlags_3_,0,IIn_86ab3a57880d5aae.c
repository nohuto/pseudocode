/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIDeviceGraphObjectCache@@UIWeakReferenceSource@@UIDeviceGraphObjectCacheInternal@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceGraphObjectCache@@UIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphObjectCache@@UIDeviceGraphObjectCacheInternal@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IDeviceGraphObjectCache,IWeakReferenceSource,IDeviceGraphObjectCacheInternal>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v4; // rax
  unsigned int v5; // ecx

  if ( *a2 != -1350114592 )
  {
    if ( *a2 == 2014788634 )
    {
      if ( a2[1] == 1151059254 && a2[2] == -873081970 && a2[3] == -788644782 )
      {
        v4 = a1 + 8;
        goto LABEL_18;
      }
    }
    else if ( *a2 == 56 )
    {
      v5 = 0;
      if ( !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
      {
        *a3 = a1 + 16;
        return v5;
      }
    }
    else if ( *a2 == 1732897622 && a2[1] == 1257343839 && a2[2] == 1550916998 && a2[3] == 1242163588 )
    {
      v4 = a1 + 24;
LABEL_18:
      *a3 = v4;
      return 0;
    }
    return (unsigned int)-2147467262;
  }
  if ( a2[1] != 1282060589 || a2[2] != -1428727140 || a2[3] != -1877077915 )
  {
    return (unsigned int)-2147467262;
  }
  *a3 = a1;
  return 0LL;
}
