/*
 * XREFs of ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802F8770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801DA498 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?AddContentType@?$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4AutoPlayContentTypes@Shell@UI@WindowsUdk@3@@Z @ 0x18021E298 (-AddContentType@-$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtensi.c)
 *     ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ @ 0x1802FA6E4 (-IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x1802FF878 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProximityParams::FoundItem(
        CProximityParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  unsigned int v6; // ebx
  __int64 v8; // rcx
  int PerceivedType; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
  {
    if ( !CProximityParams::IsWinUIDialogOpen(this) )
      return (unsigned int)-2147467259;
  }
  else
  {
    v8 = *((_QWORD *)this + 2);
    if ( !v8 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8) )
      return (unsigned int)-2147467259;
  }
  PerceivedType = GetPerceivedType(a2, a3);
  switch ( PerceivedType )
  {
    case 2:
      v10 = 1024;
      break;
    case 3:
      v10 = 512;
      break;
    case 4:
      v10 = 2048;
      break;
    default:
      return v6;
  }
  v11 = *((_DWORD *)this + 3);
  if ( (v11 & v10) == 0 )
  {
    *((_DWORD *)this + 3) = v10 | v11;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
    {
      if ( *((_QWORD *)this + 3) )
      {
        v12 = v10;
        winrt::impl::consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension>::AddContentType(
          (__int64 *)this + 3,
          &v12);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2), v10);
    }
  }
  return v6;
}
