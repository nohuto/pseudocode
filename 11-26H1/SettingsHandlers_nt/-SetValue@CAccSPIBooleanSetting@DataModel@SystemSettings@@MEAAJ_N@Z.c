/*
 * XREFs of ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800936C0
 * Callers:
 *     ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180070FD0 (-SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this,
        bool a2)
{
  unsigned int Error; // esi
  __int64 v5; // r14
  int v6; // edx
  _DWORD *v7; // r8
  int v8; // ebp
  int v9; // eax
  unsigned int *v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+48h] [rbp+10h] BYREF

  Error = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAccSPIBooleanSetting *))(*(_QWORD *)this + 264LL))(this);
  v5 = *((_QWORD *)this + 11);
  if ( *(_BYTE *)(v5 + 48) )
    a2 = !a2;
  v6 = *(_DWORD *)(v5 + 44);
  v7 = (_DWORD *)((char *)this + 240);
  v8 = *((_DWORD *)this + 61);
  if ( a2 != ((v8 & v6) != 0) )
  {
    if ( a2 )
      v9 = v6 | v8;
    else
      v9 = v8 & ~v6;
    *((_DWORD *)this + 61) = v9;
    *v7 = *(_DWORD *)(v5 + 40);
    if ( SystemParametersInfoW(*(_DWORD *)(v5 + 36), *(_DWORD *)(v5 + 40), v7, 3u) )
    {
      Error = 0;
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, *(unsigned int *)(v5 + 36), 0LL);
    }
    else
    {
      *((_DWORD *)this + 61) = v8;
      Error = ResultFromKnownLastError();
    }
  }
  v12 = 0;
  v11 = (unsigned int *)&v12;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    &v11,
    (__int64)v7);
  return Error;
}
