/*
 * XREFs of ?_UndoThread@@YAKPEAX@Z @ 0x18039CC00
 * Callers:
 *     ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x18039CBA0 (-Redo@CUndoRedoCommand@@UEAAJXZ.c)
 *     ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x18039CBE0 (-Undo@CUndoRedoCommand@@UEAAJXZ.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x18003C6A0 (-CanDo@@YAHH@Z.c)
 *     SHGetThreadUndoManager @ 0x18003CA60 (SHGetThreadUndoManager.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ @ 0x1801F2040 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _UndoThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  HCURSOR v5; // rax
  HCURSOR v6; // r12
  __int64 v7; // rax
  __int16 *p_dwItem1; // r8
  HCURSOR CursorW; // rax
  HCURSOR v11; // r12
  __int64 v12; // rax
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+40h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+42h] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+46h] [rbp-2Ah]
  int v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+54h] [rbp-1Ch] BYREF
  __int16 v21; // [rsp+58h] [rbp-18h] BYREF
  int v22; // [rsp+5Ah] [rbp-16h]
  __int16 v23; // [rsp+5Eh] [rbp-12h]
  int v24; // [rsp+60h] [rbp-10h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_Undo_UndoThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v21);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61051567>::GetImpl'::`2'::impl)
    && !(unsigned int)CanDo(a1 != 0) )
  {
    MessageBeep(0);
    return 0LL;
  }
  ppv = 0LL;
  if ( (int)SHGetThreadUndoManager(&ppv, 1) >= 0 )
  {
    v13 = 0LL;
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(ppv, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, &v13) < 0 )
    {
LABEL_27:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
      goto LABEL_28;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61051567>::GetImpl'::`2'::impl) )
    {
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 152LL))(v13) < 0 )
        goto LABEL_27;
      v23 = 0;
      v24 = 0;
      v21 = 10;
      v22 = 15;
      SHChangeNotify(0x4000000, 0x3000u, &v21, 0LL);
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
      v11 = SetCursor(CursorW);
      v12 = *(_QWORD *)ppv;
      if ( a1 )
        (*(void (__fastcall **)(void *, _QWORD))(v12 + 64))(ppv, 0LL);
      else
        (*(void (__fastcall **)(void *, _QWORD))(v12 + 72))(ppv, 0LL);
      SetCursor(v11);
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 160LL))(v13) < 0 )
        goto LABEL_27;
      dwItem1_6 = 0;
      v18 = 0;
      dwItem1 = 10;
      dwItem1_2 = 15;
      p_dwItem1 = &dwItem1;
LABEL_26:
      SHChangeNotify(0x4000000, 0x3000u, p_dwItem1, 0LL);
      goto LABEL_27;
    }
    v19 = 0;
    v20 = 0;
    if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v13 + 176LL))(v13, &v19, &v20) >= 0 )
    {
      if ( a1 )
      {
        if ( v19 )
          goto LABEL_11;
        goto LABEL_16;
      }
      if ( !v20 )
      {
LABEL_16:
        MessageBeep(0);
        goto LABEL_27;
      }
    }
LABEL_11:
    if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 152LL))(v13) < 0 )
      goto LABEL_27;
    dwItem1_6 = 0;
    v18 = 0;
    dwItem1 = 10;
    dwItem1_2 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    v5 = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v6 = SetCursor(v5);
    v7 = *(_QWORD *)ppv;
    if ( a1 )
      (*(void (__fastcall **)(void *, _QWORD))(v7 + 64))(ppv, 0LL);
    else
      (*(void (__fastcall **)(void *, _QWORD))(v7 + 72))(ppv, 0LL);
    SetCursor(v6);
    if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 160LL))(v13) < 0 )
      goto LABEL_27;
    v23 = 0;
    v24 = 0;
    v21 = 10;
    v22 = 15;
    p_dwItem1 = &v21;
    goto LABEL_26;
  }
LABEL_28:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)&v21,
      &ShellTask_Undo_UndoThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v21);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return 1LL;
}
