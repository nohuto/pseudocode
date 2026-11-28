/*
 * XREFs of ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x180020DD4
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180023620 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180024A80 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@S.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::DoAsyncWorkInternal(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  bool v4; // cl
  volatile __int32 *v5; // rbx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile __int32 *v11; // [rsp+50h] [rbp+18h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  while ( !v4 )
  {
    try
    {
      v5 = (volatile __int32 *)(v3 + 160);
      v11 = (volatile __int32 *)(v3 + 160);
      _InterlockedExchange((volatile __int32 *)(v3 + 160), 1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 184LL))(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x783,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v6);
      v3 = a1;
      v2 = a2;
      v5 = v11;
    }
    if ( *(_BYTE *)(v3 + 164) )
    {
      v4 = 1;
      _InterlockedExchange(v5, 0);
    }
    else
    {
      v4 = _InterlockedCompareExchange(v5, 0, 1) == 1;
    }
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
}
