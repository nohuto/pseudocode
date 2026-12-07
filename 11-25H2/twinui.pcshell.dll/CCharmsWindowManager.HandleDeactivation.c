/*
 * XREFs of ?HandleDeactivation@CCharmsWindowManager@@UEAAXXZ
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callees:
 *     ?GetCurrentCharm@CCharmsWindowManager@@UEBAPEAUHWND__@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_GetBehaviorCharm@CCharmsWindowManager@@CA?AW4CHARM_WINDOW_VISIBILITY_BEHAVIOR@@PEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCharmsWindowManager::HandleDeactivation(CCharmsWindowManager *this)
{
  __int64 (*v2)(void); // rax
  HWND CurrentCharm; // rax
  HWND v4; // rdi
  int BehaviorCharm; // eax
  int v6; // eax
  unsigned int v7; // edi
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(__int64 (**)(void))(*(_QWORD *)this + 56LL);
  if ( (char *)v2 == (char *)CCharmsWindowManager::GetCurrentCharm )
  {
    CurrentCharm = (HWND)CCharmsWindowManager::GetCurrentCharm(this);
  }
  else
  {
    CurrentCharm = (HWND)v2();
  }
  v4 = CurrentCharm;
  if ( CurrentCharm )
  {
    BehaviorCharm = CCharmsWindowManager::s_GetBehaviorCharm(CurrentCharm);
    if ( BehaviorCharm )
    {
      v6 = BehaviorCharm - 1;
      if ( v6 )
      {
        if ( v6 == 2 )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 *((IUnknown **)this - 2),
                 &IID_IImmersiveApplicationManager,
                 &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
                 &ppvOut) >= 0
            && (*(int (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr) >= 0 )
          {
            (*(void (__fastcall **)(void *, HWND))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v4);
            *((_DWORD *)this + 14) |= 8u;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        }
      }
      else
      {
        *((_DWORD *)this + 14) |= 4u;
      }
    }
    else if ( (*((_BYTE *)this + 56) & 0xC) == 0 )
    {
      v8[0] = v4;
      v8[1] = 0LL;
      v7 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 8) + 56LL))(
             *((_QWORD *)this + 8),
             v8) >> 31;
      if ( (*(int (__fastcall **)(_QWORD))(***((_QWORD ***)this + 3) + 112LL))(**((_QWORD **)this + 3)) >= 0 )
      {
        *((_DWORD *)this + 14) &= ~1u;
      }
      if ( !(_BYTE)v7 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
      }
    }
  }
  *((_DWORD *)this + 14) &= ~2u;
}
