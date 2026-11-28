/*
 * XREFs of ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x1801D7F0C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180026BC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180027504 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1800A1550 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD2C0 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801D7798 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1801D7844 (-_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CEdgeUiInput::_OnPointerDown(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3, char a4)
{
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, unsigned __int64, __int64, struct tagPOINT, char *, char *, __int64 *); // rsi
  _QWORD *v10; // r12
  __int64 v11; // r8
  int v12; // eax
  int (__fastcall ***v13)(_QWORD, GUID *, unsigned __int64 *); // rdi
  int (__fastcall *v14)(_QWORD, GUID *, unsigned __int64 *); // rbx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  char v19; // [rsp+90h] [rbp+30h] BYREF

  if ( !*((_WORD *)this + 76) )
  {
    *((_BYTE *)this + 153) = 1;
    *((struct tagPOINT *)this + 24) = a3;
    v18 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                (__int64 (__fastcall ****)(__int64, _DWORD *, __int64 *, __int64))this + 2,
                &v18) >= 0 )
    {
      Point = (tagPOINT)*((_QWORD *)this + 24);
      ClientToScreen(*((HWND *)this + 18), &Point);
      v19 = 0;
      v15 = 0LL;
      if ( !CEdgeUiInput::_IsEdgeSwipeAllowedByTouchKeyboard(this, Point)
        || (v8 = v18,
            v9 = *(int (__fastcall **)(__int64, unsigned __int64, __int64, struct tagPOINT, char *, char *, __int64 *))(*(_QWORD *)v18 + 32LL),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15),
            v10 = (_QWORD *)((char *)this + 96),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12),
            v17 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
            LOBYTE(v11) = a4,
            ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v9)(
              v8,
              v17,
              v11,
              a3,
              &v19,
              (char *)this + 96,
              &v15) < 0)
        || v19 )
      {
        *((_BYTE *)this + 160) = 0;
        CEdgeUiInput::_CancelTouchDrag(this);
      }
      else
      {
        if ( a4 )
        {
          *((_BYTE *)this + 160) = 0;
          *((_BYTE *)this + 158) = 0;
          CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
        }
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v10 + 24LL))(*v10, a2, Point);
        if ( v12 )
        {
          if ( v12 != 2
            || !v15
            || (Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 12, &v15),
                (*(unsigned int (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v10 + 24LL))(*v10, a2, Point)) )
          {
            CEdgeUiInput::_CancelTouchDrag(this);
            (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v18 + 48LL))(v18, v17);
          }
        }
        else if ( v15 )
        {
          Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 13, &v15);
          v17 = 0LL;
          v13 = (int (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *))*((_QWORD *)this + 13);
          v14 = **v13;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          if ( v14(v13, &GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132, &v17) < 0
            || (*(int (__fastcall **)(unsigned __int64, _QWORD, tagPOINT))(*(_QWORD *)v17 + 24LL))(v17, a2, Point) < 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
}
