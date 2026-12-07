/*
 * XREFs of ?OnProcessCategoryDowngraded@CApplicationManager@@QEAAXPEAVCProcess@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b373bd1a9b8e3a57f3542cd9188d3fed__void_::_Do_call
 * Callees:
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?DeleteInactivityTimer@CProcess@@QEAAXXZ
 *     ?RemoveAudioPlaybackRestriction@CApplication@@QEAAJXZ
 *     WPP_SF_d
 */

void __fastcall CApplicationManager::OnProcessCategoryDowngraded(CApplicationManager *this, struct CProcess *a2)
{
  CApplicationManager *v2; // rsi
  CApplication *v4; // rdi

  v2 = g_ApplicationManager;
  v4 = (CApplication *)*((_QWORD *)a2 + 28);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_04b3144e1140307515c6e24f90880f5f_Traceguids,
      *((_DWORD *)a2 + 40));
  }
  if ( *((_DWORD *)a2 + 129) == 3 )
  {
    *((_DWORD *)a2 + 129) = 0;
    *((_DWORD *)a2 + 130) = 0;
    *((_DWORD *)a2 + 131) = 4;
  }
  CProcess::DeleteInactivityTimer(a2);
  if ( v4 )
  {
    CApplication::RemoveAudioPlaybackRestriction(v4);
    CApplicationManager::ApplyPBMPolicy(v2, v4, 0xD1u, 0);
  }
}
