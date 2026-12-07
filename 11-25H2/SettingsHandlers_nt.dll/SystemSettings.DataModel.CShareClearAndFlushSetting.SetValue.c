/*
 * XREFs of ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 *     __security_check_cookie
 *     ClearQuickLinksForShare
 */

__int64 __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::SetValue(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rax
  LSTATUS v4; // eax
  unsigned int v5; // edi
  int v6; // ebx
  unsigned __int64 v7; // rdx
  int v9; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+3Ah] [rbp-1Eh]
  int v12; // [rsp+3Eh] [rbp-1Ah]
  __int16 v13; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 11);
  v9 = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &v9, 4u);
  v5 = 0;
  v6 = v4;
  if ( v4 > 0 )
  {
    v6 = (unsigned __int16)v4 | 0x80070000;
  }
  if ( v6 >= 0 )
  {
    if ( a2 )
    {
      v5 = dword_18041D4BC;
    }
    else
    {
      v6 = ClearQuickLinksForShare();
      if ( v6 >= 0 )
      {
        v13 = 0;
        dwItem1 = 10;
        v11 = 17;
        v12 = 4;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
    }
    WinSqmSetDWORD(0LL, 8940LL, v5);
    byte_18041D4B8 = a2;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      (_RTL_CRITICAL_SECTION *)&SystemSettings::DataModel::g_ShareEnabledSingleton,
      v7);
  }
  return (unsigned int)v6;
}
