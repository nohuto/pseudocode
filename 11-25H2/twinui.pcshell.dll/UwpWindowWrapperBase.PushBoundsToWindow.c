/*
 * XREFs of ?PushBoundsToWindow@UwpWindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 * Callers:
 *     ?SetDesiredPosition@UwpWindowWrapperBase@@AEAAXURect@Foundation@Windows@@W4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 *     _lambda_7695e591477d8b1c45133260318902fa_::operator()
 *     _lambda_cc5ed20aaab4032583b283f4fa22eb03_::operator()
 * Callees:
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 *     ?PushBoundsToAppView@UwpWindowWrapper@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?Set@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 *     ?v_PushBoundsToAppView@UwpWindowWrapper@@EEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowWrapperBase::PushBoundsToWindow(__int64 a1, char a2)
{
  int v4; // edx
  char v5; // al
  char v6; // cl
  UINT uFlags; // r10d
  int v8; // ebp
  __int64 *v9; // rdi
  char v10; // r14
  int v11; // esi
  char IsReadyForPresentation; // al
  void (__fastcall *v13)(__int64, int); // rax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 224LL))(*(_QWORD *)(a1 + 280));
  if ( *(_BYTE *)(a1 + 488) && *(_DWORD *)(a1 + 296) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1) )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1);
      v6 = a2 & 0xFD;
      if ( v5 )
      {
        v6 = a2;
      }
      uFlags = 2 * ((v6 & 1) == 0) + 17428;
      if ( (v6 & 2) == 0 )
      {
        uFlags |= 1u;
      }
      if ( SetWindowPos(
             (HWND)*(int *)(a1 + 296),
             0LL,
             (int)*(float *)(a1 + 472),
             (int)*(float *)(a1 + 476),
             (int)*(float *)(a1 + 480),
             (int)*(float *)(a1 + 484),
             uFlags) )
      {
        v8 = (int)*(float *)(a1 + 480);
        v9 = (__int64 *)(a1 + 360);
        v10 = *(_DWORD *)(a1 + 368) == 0;
        v11 = (int)*(float *)(a1 + 484);
        if ( __PAIR64__(v11, v8) != *(_QWORD *)(a1 + 376) )
        {
          if ( *(_BYTE *)(a1 + 372) )
          {
            UwpWindowReadyState::WaitFlags::Set((int *)(a1 + 368), v9, 2);
          }
          BeginLayoutUpdate(*v9);
          *(_QWORD *)(a1 + 376) = __PAIR64__(v11, v8);
        }
        IsReadyForPresentation = WindowReadyState::IsReadyForPresentation((WindowReadyState *)v9);
        if ( v10 != IsReadyForPresentation )
        {
          std::_Func_class<void,bool>::operator()(a1 + 384, IsReadyForPresentation);
        }
      }
    }
    v13 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)a1 + 224LL);
    if ( (char *)v13 == (char *)UwpWindowWrapper::v_PushBoundsToAppView )
    {
      UwpWindowWrapper::v_PushBoundsToAppView((UwpWindowWrapper *)a1);
    }
    else if ( v13 == UwpWindowWrapper::PushBoundsToAppView )
    {
      UwpWindowWrapper::PushBoundsToAppView(a1, v4);
    }
    else
    {
      ((void (__fastcall *)(__int64))v13)(a1);
    }
  }
}
