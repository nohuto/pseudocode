/*
 * XREFs of ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800C7860
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x1800C6A30 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180067728 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800C51EC (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$_Notify@V_lambda_e398eed577395da8d81f0cd0fd7d36b5_@@@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXAEBV_lambda_e398eed577395da8d81f0cd0fd7d36b5_@@@Z @ 0x1800C56A0 (--$_Notify@V_lambda_e398eed577395da8d81f0cd0fd7d36b5_@@@-$CSingletonHelper@H@DataModel@SystemSet.c)
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800C63C0 (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800C7DCC (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::_OnNotifyItemAdded(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        struct tagNOTIFYITEM *a2)
{
  HWND v4; // rcx
  __int64 v5; // rdi
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v6; // rbx
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned int v11; // esi
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // r14d
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v15; // rdx
  unsigned int *v16; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v18; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v20; // [rsp+78h] [rbp+20h] BYREF

  v4 = (HWND)*((_QWORD *)a2 + 3);
  if ( !v4 || IsWindow(v4) )
  {
    SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem((__int64)this, &v19, a2);
    v5 = v19;
    if ( v19 )
    {
      *(_QWORD *)(v19 + 56) = *((_QWORD *)a2 + 3);
    }
    else
    {
      Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo,>(&v20);
      v6 = v20;
      if ( !v20 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x104,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      v8 = SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(v20, a2);
      v11 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
          (const char *)(unsigned int)v8);
        (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
        return v11;
      }
      v12 = *((_QWORD *)this + 6);
      if ( v12 == *((_QWORD *)this + 8) )
      {
        v13 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                (_QWORD *)this + 5,
                v12 + 1,
                v10);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x106,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
            (const char *)(unsigned int)v13);
          (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
          return v14;
        }
      }
      v15 = (SystemSettings::NotificationsDataModel::CTrayAppInfo **)(*((_QWORD *)this + 5)
                                                                    + 8 * (*((_QWORD *)this + 6))++);
      if ( v15 )
      {
        *v15 = v6;
        (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      v18 = *((_DWORD *)this + 12) - 1;
      v16 = (unsigned int *)&v18;
      SystemSettings::DataModel::CSingletonHelper<int>::_Notify<_lambda_e398eed577395da8d81f0cd0fd7d36b5_>(v9, &v16);
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
