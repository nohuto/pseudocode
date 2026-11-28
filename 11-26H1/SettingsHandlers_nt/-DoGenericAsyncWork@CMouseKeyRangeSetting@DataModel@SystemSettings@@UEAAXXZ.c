/*
 * XREFs of ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006CD70
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18004B39C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059C3C (--0overflow_error@std@@QEAA@PEBD@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  int v1; // r9d
  int v3; // ecx
  int v4; // ecx
  char *v5; // r8
  const char *v6; // r9
  const char *v7; // r9
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *((_DWORD *)this + 76);
  if ( *((_DWORD *)this + 75) != v1 )
  {
    v3 = *(_DWORD *)(*((_QWORD *)this + 11) + 40LL);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          std::overflow_error::overflow_error((std::overflow_error *)pExceptionObject, "m_modifiedOption");
          throw (std::invalid_argument *)pExceptionObject;
        }
        v5 = (char *)this + 272;
        *((_DWORD *)this + 71) = v1;
      }
      else
      {
        v5 = (char *)this + 272;
        *((_DWORD *)this + 70) = v1;
      }
    }
    else
    {
      v5 = (char *)this + 272;
      *((_DWORD *)this + 72) = v1;
    }
    if ( !SystemParametersInfoW(0x37u, 0x1Cu, v5, 3u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x531,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v6);
    if ( !SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x37uLL, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x532,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v7);
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)qword_1803A31D0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
}
