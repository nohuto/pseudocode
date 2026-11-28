/*
 * XREFs of ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102D30
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800FB76C (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800FBB84 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x1800FF270 (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800FF2AC (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemPartialPKey::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // edi
  int v5; // ecx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  SystemSettings::DataModel::CActivationStateSingleton *v8; // rax
  int v9; // ebp
  enum _SL_GENUINE_STATE *v10; // rax
  bool v12; // [rsp+48h] [rbp+10h] BYREF
  int v13; // [rsp+50h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v14; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v12 = 0;
  v13 = 0;
  v14 = SL_GEN_STATE_IS_GENUINE;
  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = -2147024809;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_14;
  }
  *a2 = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v13);
  v4 = IsPKeyDefault;
  if ( IsPKeyDefault < 0
    || (v8 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent(),
        IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(v8, &v12),
        v4 = IsPKeyDefault,
        IsPKeyDefault < 0)
    || (v9 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 469),
        v10 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent(),
        IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v10, &v14),
        v4 = IsPKeyDefault,
        IsPKeyDefault < 0) )
  {
    v5 = IsPKeyDefault;
    goto LABEL_3;
  }
  if ( !v12 && !v13 && (v14 || !v9) )
    v2 = 1;
  *a2 = v2;
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
