/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x180385280
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1800ED920 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801C9AD8 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x18026398C (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix@@@details@wil@@QEAA_NXZ @ 0x180385078 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18051A72C (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18051AAEC (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18051BE2C (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CManageLibraryDialog::s_MessageHookProc(int a1, WPARAM a2, struct tagMSG *a3)
{
  __int64 v4; // rdi
  HHOOK *Value; // rax
  HHOOK *v8; // rsi
  int v9; // r14d
  HHOOK v10; // rax
  INT_PTR v11; // rdx
  HWND hwnd; // rbx
  HWND v13; // rax
  WPARAM v14; // r12
  LPARAM lParam; // rbx
  struct HGADGET__ *DisplayNode; // rax
  HHOOK v17; // rcx
  HWND v18; // rbx
  HWND v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  HHOOK v22; // rax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // rcx
  SHORT KeyState; // ax
  bool v25; // sf
  int v26; // eax
  DirectUI::Element *v27; // rcx
  WPARAM v28; // r8
  int v29; // edx
  HHOOK v30; // rcx
  __int64 v32; // [rsp+30h] [rbp-50h] BYREF
  WPARAM wParam; // [rsp+38h] [rbp-48h]
  __int64 v34; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v35[4]; // [rsp+48h] [rbp-38h] BYREF
  int v36; // [rsp+68h] [rbp-18h]
  char v37; // [rsp+6Ch] [rbp-14h]
  __int64 v38; // [rsp+70h] [rbp-10h] BYREF

  wParam = a2;
  v4 = 0LL;
  v38 = 0LL;
  Value = (HHOOK *)TlsGetValue(g_tlsManageLibraryDialog);
  v8 = Value;
  if ( !Value )
    return v38;
  if ( a1 )
  {
    v30 = Value[89];
    v28 = a2;
    v29 = a1;
    return CallNextHookEx(v30, v29, v28, (LPARAM)a3);
  }
  v9 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::GetImpl'::`2'::impl) )
  {
    if ( a3->message == 256 && a3->wParam == 13 )
    {
      v10 = v8[90];
      if ( v10 )
      {
        if ( v10 == v8[86] )
        {
          if ( (int)CManageLibraryLocationBase::_OnOK((CManageLibraryLocationBase *)(v8 + 32)) < 0 )
          {
LABEL_19:
            v9 = 0;
            goto LABEL_20;
          }
          v11 = 1LL;
        }
        else
        {
          if ( v10 != v8[87] )
          {
            if ( v10 == v8[83] )
            {
              CManageLibraryLocationBase::_HandleAddLocation((CManageLibraryLocationBase *)(v8 + 32));
            }
            else if ( v10 == v8[84] )
            {
              CManageLibraryLocationBase::_HandleRemoveLocation((CManageLibraryLocationBase *)(v8 + 32));
            }
            else if ( v10 == v8[85] )
            {
              LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
            }
            goto LABEL_19;
          }
          v11 = 2LL;
        }
        EndDialog((HWND)v8[81], v11);
        goto LABEL_19;
      }
    }
  }
LABEL_20:
  if ( a3->message - 256 > 9 )
    goto LABEL_41;
  hwnd = a3->hwnd;
  v13 = DirectUI::HWNDElement::GetHWND((DirectUI::HWNDElement *)v8);
  if ( !IsChild(v13, hwnd) )
    goto LABEL_41;
  v14 = a3->wParam;
  if ( a3->message == 262 )
  {
    lParam = a3->lParam;
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v8);
    if ( (unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, v14, lParam, &v38) )
      goto LABEL_42;
  }
  else if ( v14 == 47 || v14 == 112 )
  {
    LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
    v9 = 0;
  }
  if ( v9 )
  {
    v17 = v8[91];
    if ( !v17
      || (v18 = a3->hwnd,
          v19 = (HWND)(*(__int64 (__fastcall **)(HHOOK))(*(_QWORD *)v17 + 360LL))(v17),
          !IsChild(v19, v18))
      || (v20 = a3->wParam, v20 <= 0x28) && (v21 = 0x14000002000LL, _bittest64(&v21, v20))
      || (v22 = v8[91],
          v34 = 0LL,
          (v23 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v22 + 40)) == 0LL) )
    {
LABEL_43:
      v28 = wParam;
      v29 = 0;
      v30 = v8[89];
      return CallNextHookEx(v30, v29, v28, (LPARAM)a3);
    }
    v9 = (**v23)(v23, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, &v34);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 32LL))(v34);
      if ( !v9 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v34 + 40LL))(v34, a3);
        if ( v9 == 1 )
        {
          if ( (unsigned int)IsVK_TABCycler(a3) )
          {
            v9 = 0;
            UID::UID((UID *)&v32, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
            v35[1] = v32;
            KeyState = GetKeyState(16);
            v37 = 1;
            v25 = KeyState < 0;
            v35[0] = 0LL;
            v26 = 9;
            if ( !v25 )
              v26 = 11;
            v27 = (DirectUI::Element *)v8[91];
            v36 = v26;
            DirectUI::Element::FireEvent(v27, (struct DirectUI::Event *)v35, 1, 0);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
LABEL_41:
    if ( !v9 )
      goto LABEL_42;
    goto LABEL_43;
  }
LABEL_42:
  a3->message = 0;
  return v4;
}
