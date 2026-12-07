/*
 * XREFs of std::call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad___
 * Callers:
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad___(_RTL_RUN_ONCE *a1, __int64 *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rax
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  BOOL fPending; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+60h] [rbp+18h]

  fPending = 0;
  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v6 = a1;
    v7 = 4LL;
    v4 = *a2;
    v5 = operator new(80LL);
    v9 = v5;
    v5[9] = v4;
    *v5 = SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__ResumeCoro_1;
    *((_DWORD *)v5 + 2) = 65538;
    *((_BYTE *)v5 + 64) = 0;
    SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__ResumeCoro_1((__int64)v5);
    LODWORD(v7) = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v6);
  }
}
