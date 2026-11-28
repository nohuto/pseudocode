/*
 * XREFs of ?Invoke@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1802038E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x180046570 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FDF1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180203F10 (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180204034 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18020446C (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180204588 (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180204690 (-SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSett.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1802047B4 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1802048C4 (-SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPE.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180205100 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::Invoke(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        HWND a2,
        __int64 a3)
{
  __int64 *v4; // rbx
  int v5; // edi
  __int64 v6; // rdx
  __int64 **v8; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    a3);
  v4 = (__int64 *)**((_QWORD **)this + 35);
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( std::wstring::_Equal((__int64)(v4 + 4), (__int64)&stru_18032C948) )
    {
      v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_BaseValue(
             this,
             (struct Windows::Foundation::IPropertyValue *)v4[8]);
      if ( v5 < 0 )
      {
        v6 = 116LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
    else if ( std::wstring::_Equal((__int64)(v4 + 4), (__int64)&stru_18032C7F8) )
    {
      v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_ModifierValue(
             this,
             (struct Windows::Foundation::IPropertyValue *)v4[8]);
      if ( v5 < 0 )
      {
        v6 = 121LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((__int64)(v4 + 4), (__int64)&stru_18032C8E0) )
    {
      v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_BaseValue(
             this,
             (struct Windows::Foundation::IPropertyValue *)v4[8]);
      if ( v5 < 0 )
      {
        v6 = 126LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((__int64)(v4 + 4), (__int64)&stru_18032C910) )
    {
      v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_ModifierValue(
             this,
             (struct Windows::Foundation::IPropertyValue *)v4[8]);
      if ( v5 < 0 )
      {
        v6 = 131LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((__int64)(v4 + 4), (__int64)&stru_18032CA50) )
    {
      v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_BaseValue(
             this,
             (struct Windows::Foundation::IPropertyValue *)v4[8]);
      if ( v5 < 0 )
      {
        v6 = 136LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((__int64)(v4 + 4), (__int64)&stru_18032C8B8) )
    {
      v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_ModifierValue(
             this,
             (struct Windows::Foundation::IPropertyValue *)v4[8]);
      if ( v5 < 0 )
      {
        v6 = 141LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((__int64)(v4 + 4), (__int64)&stru_18032C830) )
    {
      v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetToolName(
             this,
             (struct Windows::Foundation::IPropertyValue *)v4[8]);
      if ( v5 < 0 )
      {
        v6 = 145LL;
        goto LABEL_6;
      }
    }
    v8 = (__int64 **)v4[2];
    if ( *((_BYTE *)v8 + 25) )
    {
      for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v4 = i;
      v4 = i;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      for ( j = *v8; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v4 = j;
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>>,0>>::clear((char *)this + 280);
  return 0LL;
}
