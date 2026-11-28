/*
 * XREFs of ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180217784
 * Callers:
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180203F10 (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180204034 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18020446C (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180204588 (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180204690 (-SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSett.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1802047B4 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 * Callees:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1800770E0 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(
        int *a1,
        __int64 a2,
        _QWORD *a3,
        const char *a4)
{
  int *v6; // rdi
  __int64 v7; // r14
  int v8; // eax
  int *v9; // rdx
  int *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+38h] [rbp+10h] BYREF

  if ( *a3 != a3[1] )
    a3[1] = *a3;
  try
  {
    if ( *(_DWORD *)(a2 + 12) != -1 )
    {
      v6 = *(int **)a2;
      v7 = *(_QWORD *)a2 + 4LL * *(int *)(a2 + 8);
      while ( v6 != (int *)v7 )
      {
        v8 = *v6;
        v13 = *v6;
        v9 = (int *)a3[1];
        if ( v9 == (int *)a3[2] )
        {
          std::vector<int>::_Emplace_reallocate<int>(a3, (__int64)v9, &v13);
        }
        else
        {
          *v9 = v8;
          a3[1] += 4LL;
        }
        ++v6;
      }
    }
    if ( a1[1] != -1 )
    {
      v10 = (int *)a3[1];
      if ( v10 == (int *)a3[2] )
      {
        std::vector<int>::_Emplace_reallocate<int>(a3, (__int64)v10, a1);
      }
      else
      {
        *v10 = *a1;
        a3[1] += 4LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16F,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
                           a4);
  }
  return 0LL;
}
