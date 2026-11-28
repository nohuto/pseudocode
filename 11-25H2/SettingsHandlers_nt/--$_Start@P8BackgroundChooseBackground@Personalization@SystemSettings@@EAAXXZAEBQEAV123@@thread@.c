/*
 * XREFs of ??$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@std@@AEAAX$$QEAP8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV234@@Z @ 0x18016FDF0
 * Callers:
 *     _lambda_a7937236634af024c05ad9ee0bca0eb8_::operator() @ 0x180172C54 (_lambda_a7937236634af024c05ad9ee0bca0eb8_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U?$default_delete@USetLocationSyncProcData@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180171CEC (--1-$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U-$default_delete@USetLocatio.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::thread::_Start<void (SystemSettings::Personalization::BackgroundChooseBackground::*)(void),SystemSettings::Personalization::BackgroundChooseBackground * const &>(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3)
{
  char *v6; // rax
  __int64 v7; // rax
  char *v9; // [rsp+40h] [rbp+8h] BYREF

  v6 = (char *)operator new(0x18uLL);
  *(_QWORD *)v6 = *a3;
  *(_OWORD *)(v6 + 8) = *a2;
  v9 = v6;
  v7 = _o__beginthreadex(
         0LL,
         0LL,
         std::thread::_Invoke<std::tuple<void (SystemSettings::Personalization::BackgroundChooseBackground::*)(void),SystemSettings::Personalization::BackgroundChooseBackground *>,0,1>,
         v6,
         0,
         a1 + 8);
  *(_QWORD *)a1 = v7;
  if ( !v7 )
  {
    *(_DWORD *)(a1 + 8) = 0;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18016FE8BLL);
  }
  v9 = 0LL;
  return std::unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>::~unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>(&v9);
}
