/*
 * XREFs of ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 * Callers:
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(
        int *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int *v6; // rdi
  __int64 v7; // r14
  int v8; // eax
  int *v9; // rdx
  int *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)a3 != *(_QWORD *)(a3 + 8) )
  {
    *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
  }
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
        v9 = *(int **)(a3 + 8);
        if ( v9 == *(int **)(a3 + 16) )
        {
          std::vector<int>::_Emplace_reallocate<int>((void **)a3, (__int64)v9, &v13);
        }
        else
        {
          *v9 = v8;
          *(_QWORD *)(a3 + 8) += 4LL;
        }
        ++v6;
      }
    }
    if ( a1[1] != -1 )
    {
      v10 = *(int **)(a3 + 8);
      if ( v10 == *(int **)(a3 + 16) )
      {
        std::vector<int>::_Emplace_reallocate<int>((void **)a3, (__int64)v10, a1);
      }
      else
      {
        *v10 = *a1;
        *(_QWORD *)(a3 + 8) += 4LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16F,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
                           a4);
  }
  return 0LL;
}
