/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix@@@details@wil@@QEAA_NXZ
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall CManageLibraryDialog::s_MessageHookProc(int code, WPARAM wParam, struct tagMSG *lParam)
{
  __int64 v4; // rdi
  LPVOID Value; // rax
  __int64 v8; // rsi
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  INT_PTR v13; // rdx
  HWND hwnd; // rbx
  HWND v15; // rax
  __int64 v16; // r12
  __int64 v17; // rbx
  __int64 DisplayNode; // rax
  __int64 v19; // rcx
  HWND v20; // rbx
  HWND v21; // rax
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rcx
  SHORT KeyState; // ax
  bool v27; // sf
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rcx
  WPARAM v31; // r8
  int v32; // edx
  HHOOK v33; // rcx
  __int64 v35; // [rsp+30h] [rbp-50h] BYREF
  WPARAM wParama; // [rsp+38h] [rbp-48h]
  __int64 v37; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v38[4]; // [rsp+48h] [rbp-38h] BYREF
  int v39; // [rsp+68h] [rbp-18h]
  char v40; // [rsp+6Ch] [rbp-14h]
  __int64 v41; // [rsp+70h] [rbp-10h] BYREF

  wParama = wParam;
  v4 = 0LL;
  v41 = 0LL;
  Value = TlsGetValue(g_tlsManageLibraryDialog);
  v8 = (__int64)Value;
  if ( !Value )
  {
    return v41;
  }
  if ( code )
  {
    v33 = (HHOOK)*((_QWORD *)Value + 89);
    v31 = wParam;
    v32 = code;
    return CallNextHookEx(v33, v32, v31, (LPARAM)lParam);
  }
  v9 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::GetImpl'::`2'::impl) )
  {
    if ( lParam->message == 256 && lParam->wParam == 13 )
    {
      v12 = *(_QWORD *)(v8 + 720);
      if ( v12 )
      {
        if ( v12 == *(_QWORD *)(v8 + 688) )
        {
          if ( (int)CManageLibraryLocationBase::_OnOK((struct IShellItem **)(v8 + 256), v10, v11) < 0 )
          {
LABEL_19:
            v9 = 0;
            goto LABEL_20;
          }
          v13 = 1LL;
        }
        else
        {
          if ( v12 != *(_QWORD *)(v8 + 696) )
          {
            if ( v12 == *(_QWORD *)(v8 + 664) )
            {
              CManageLibraryLocationBase::_HandleAddLocation((CManageLibraryLocationBase *)(v8 + 256));
            }
            else if ( v12 == *(_QWORD *)(v8 + 672) )
            {
              CManageLibraryLocationBase::_HandleRemoveLocation((CManageLibraryLocationBase *)(v8 + 256));
            }
            else if ( v12 == *(_QWORD *)(v8 + 680) )
            {
              LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
            }
            goto LABEL_19;
          }
          v13 = 2LL;
        }
        EndDialog(*(HWND *)(v8 + 648), v13);
        goto LABEL_19;
      }
    }
  }
LABEL_20:
  if ( lParam->message - 256 > 9 )
  {
    goto LABEL_41;
  }
  hwnd = lParam->hwnd;
  v15 = (HWND)DirectUI::HWNDElement::GetHWND(v8);
  if ( !IsChild(v15, hwnd) )
  {
    goto LABEL_41;
  }
  v16 = lParam->wParam;
  if ( lParam->message == 262 )
  {
    v17 = lParam->lParam;
    DisplayNode = DirectUI::Element::GetDisplayNode(v8);
    if ( (unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, v16, v17, (__int64)&v41) )
    {
      goto LABEL_42;
    }
  }
  else if ( v16 == 47 || v16 == 112 )
  {
    LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
    v9 = 0;
  }
  if ( v9 )
  {
    v19 = *(_QWORD *)(v8 + 728);
    if ( !v19
      || (v20 = lParam->hwnd,
          v21 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 360LL))(v19),
          !IsChild(v21, v20))
      || (v22 = lParam->wParam, v22 <= 0x28) && (v23 = 0x14000002000LL, _bittest64(&v23, v22))
      || (v24 = *(_QWORD *)(v8 + 728),
          v37 = 0LL,
          (v25 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v24 + 320)) == 0LL) )
    {
LABEL_43:
      v31 = wParama;
      v32 = 0;
      v33 = *(HHOOK *)(v8 + 712);
      return CallNextHookEx(v33, v32, v31, (LPARAM)lParam);
    }
    v9 = (**v25)(v25, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, &v37);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 32LL))(v37);
      if ( !v9 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v37 + 40LL))(v37, lParam);
        if ( v9 == 1 )
        {
          if ( (unsigned int)IsVK_TABCycler(lParam) )
          {
            v9 = 0;
            UID::UID((UID *)&v35, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
            v38[1] = v35;
            KeyState = GetKeyState(16);
            v40 = 1;
            v27 = KeyState < 0;
            v38[0] = 0LL;
            LOBYTE(v28) = 1;
            v29 = 9;
            if ( !v27 )
            {
              v29 = 11;
            }
            v30 = *(_QWORD *)(v8 + 728);
            v39 = v29;
            DirectUI::Element::FireEvent(v30, (__int64)v38, v28, 0LL);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
LABEL_41:
    if ( !v9 )
    {
      goto LABEL_42;
    }
    goto LABEL_43;
  }
LABEL_42:
  lParam->message = 0;
  return v4;
}
