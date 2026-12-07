/*
 * XREFs of ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z
 * Callers:
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 * Callees:
 *     ??$GetAppPosition@VCClassicWindowFinderByHWND@@@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@QEBAJAEBVCClassicWindowFinderByHWND@@_KPEA_K@Z
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CClassicWindowManager::ForEachWindow__lambda_b1712e7e691d8bb114c04e91018acc0d___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CClassicWindowManager::HandleOwnerSwitch(__int64 a1, __int64 a2)
{
  CClassicWindowManager *v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // r12
  int v6; // r13d
  unsigned int v7; // r14d
  HWND v8; // rcx
  HWND *v9; // r8
  int App; // eax
  CClassicWindow *v11; // rsi
  CClassicWindow *v13; // rsi
  __int64 (__fastcall ***v14)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v15)(__int64, __int64, CClassicWindow **); // rax
  CClassicWindow *v16; // rbx
  CClassicWindow *v17; // rcx
  void (__fastcall *v18)(CClassicWindow *, __int64); // rdi
  CClassicWindow *v19; // [rsp+70h] [rbp+40h] BYREF
  CClassicWindow *v20; // [rsp+78h] [rbp+48h] BYREF
  HWND v21; // [rsp+80h] [rbp+50h] BYREF

  v4 = (CClassicWindowManager *)(a1 - 72);
  v5 = (_RTL_CRITICAL_SECTION *)((a1 + 64) & -(__int64)(a1 != 72));
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5, 1);
  v7 = 0;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v8 = *(HWND *)a2;
  v19 = 0LL;
  v20 = 0LL;
  v21 = v8;
  App = CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::GetAppPosition<CClassicWindowFinderByHWND>(
          a1 + 112,
          &v21,
          v9,
          (unsigned __int64 *)&v20);
  if ( App < 0
    || ((v13 = v20,
         v14 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*(_QWORD *)(a1 + 120)
                                                                               + 8LL * (_QWORD)v20),
         v15 = **v14,
         (char *)v15 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface)
      ? (App = v15((__int64)v14, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v19))
      : (App = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                 (__int64)v14,
                 (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                 &v19)),
        App < 0) )
  {
    if ( App == -2147319765 )
    {
      if ( (*(_BYTE *)(a2 + 8) & 1) != 0 )
      {
        if ( IsWindowVisible(*(HWND *)a2) )
        {
          v7 = 1;
        }
        else
        {
          v16 = *CClassicWindowManager::GetClassicWindowOwner((__int64)v4, &v20, *(HWND *)a2);
          v17 = v20;
          if ( v20 )
          {
            v20 = 0LL;
            (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v17 + 16LL))(v17);
          }
          if ( v16 )
          {
            CClassicWindowManager::RecomputeOwnerForDirectOwnees(v4, 0LL, 0LL);
          }
        }
      }
      else if ( (*(_BYTE *)(a2 + 8) & 0x12) != 0 )
      {
        CClassicWindowManager::ForEachWindow__lambda_b1712e7e691d8bb114c04e91018acc0d___((__int64)v4, v4);
      }
    }
  }
  else
  {
    CClassicWindowManager::_CheckPseudoTrayAndChangeWindowType(v4, v19, *(_DWORD *)(a2 + 8));
    if ( (*(unsigned __int8 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v19 + 152LL))(v19) )
    {
      (*(void (__fastcall **)(__int64, CClassicWindow *))(*(_QWORD *)(a1 + 112) + 16LL))(a1 + 112, v13);
      v7 = 2;
    }
  }
  v11 = v19;
  if ( v19 && !v7 )
  {
    v18 = *(void (__fastcall **)(CClassicWindow *, __int64))(*(_QWORD *)v19 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 16));
    v18(v11, a2 + 16);
    v11 = v19;
  }
  if ( v11 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v6 >= 0 )
  {
    LeaveCriticalSection(v5);
  }
  return v7;
}
