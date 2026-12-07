/*
 * XREFs of ?OnWindowMoveSizeChanged@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??$_Hash_representation@PEAUHWND__@@@std@@YA_KAEBQEAUHWND__@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?PostTransition@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::TransitionManager::OnWindowMoveSizeChanged(
        winrt::Udwm::Transitions::TransitionManager *this,
        HWND a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r10
  __int64 v4; // r11
  __int64 v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  HWND v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  if ( *((_QWORD *)this + 10) )
  {
    v2 = std::_Hash_representation<HWND__ *>((__int64)&v11);
    v5 = 2 * (v2 & v3[14]);
    v6 = v3[11];
    v7 = *(_QWORD **)(v6 + 16 * (v2 & v3[14]) + 8);
    if ( v7 == (_QWORD *)v3[9] )
    {
LABEL_7:
      v7 = 0LL;
    }
    else
    {
      v8 = *(_QWORD **)(v6 + 8 * v5);
      while ( v4 != v7[2] )
      {
        if ( v7 == v8 )
        {
          goto LABEL_7;
        }
        v7 = (_QWORD *)v7[1];
      }
    }
    if ( !v7 )
    {
      v7 = (_QWORD *)v3[9];
    }
    if ( v7 != (_QWORD *)v3[9] )
    {
      v10 = v7[3];
      v9 = v10;
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v10);
      winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::PostTransition(&v10);
      if ( v9 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
      }
    }
  }
}
