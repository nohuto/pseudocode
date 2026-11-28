/*
 * XREFs of ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180070FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18004B39C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800936C0 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this,
        char a2)
{
  int v4; // edi

  v4 = SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(this, a2);
  if ( v4 >= 0 && *(_DWORD *)(*((_QWORD *)this + 11) + 44LL) == 1 && byte_1803A32B8 != a2 )
  {
    byte_1803A32B8 = a2;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)qword_1803A31D0);
  }
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)qword_1803A31D0);
  return (unsigned int)v4;
}
