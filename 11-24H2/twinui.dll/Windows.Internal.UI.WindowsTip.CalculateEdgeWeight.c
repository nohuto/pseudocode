/*
 * XREFs of ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
        struct IUIAutomation *a1,
        struct IUIAutomationElement *a2,
        __int64 a3,
        int a4,
        tagRECT *lprcDst)
{
  struct IUIAutomationElement *v7; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT (__stdcall *get_ControlViewWalker)(IUIAutomation *, IUIAutomationTreeWalker **); // rbx
  int v12; // eax
  float v13; // xmm6_4
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, struct IUIAutomationElement *, __int64 *); // rsi
  int v16; // r14d
  int v17; // r14d
  int v18; // r14d
  int v19; // r14d
  int v20; // r14d
  LONG bottom; // edx
  LONG top; // eax
  LONG right; // ecx
  LONG left; // eax
  LONG v25; // r8d
  LONG v26; // ecx
  LONG v27; // eax
  LONG v28; // r8d
  LONG v29; // edx
  LONG v30; // eax
  LONG v31; // ecx
  LONG v32; // eax
  LONG v33; // r8d
  LONG v34; // ecx
  LONG v35; // eax
  LONG v36; // r8d
  __int64 v38; // [rsp+38h] [rbp-51h] BYREF
  int v39; // [rsp+40h] [rbp-49h] BYREF
  __int64 v40; // [rsp+48h] [rbp-41h] BYREF
  struct IUIAutomationElement *v41; // [rsp+50h] [rbp-39h] BYREF
  RECT rcSrc; // [rsp+58h] [rbp-31h] BYREF
  RECT rc; // [rsp+68h] [rbp-21h] BYREF
  __int128 v44; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v7 = a2;
  rcSrc = 0LL;
  v44 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IUIAutomationElement *, __int128 *))a2->lpVtbl->get_CurrentBoundingRectangle)(
         a2,
         &v44);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v41 = v7;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v41);
    v40 = 0LL;
    get_ControlViewWalker = a1->lpVtbl->get_ControlViewWalker;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v12 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))get_ControlViewWalker)(a1, &v40);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v13 = FLOAT_0_5;
      v38 = 0LL;
      v39 = 0;
      while ( 1 )
      {
        v14 = v40;
        v15 = *(int (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v40 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        if ( v15(v14, v7, &v38) < 0 || !v38 )
        {
          break;
        }
        rc = 0LL;
        if ( (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v38 + 344LL))(v38, &rc) >= 0 && !IsRectEmpty(&rc) )
        {
          rcSrc.left += (int)(float)((float)(v44 - rc.left) / v13);
          rcSrc.top += (int)(float)((float)(DWORD1(v44) - rc.top) / v13);
          rcSrc.right += (int)(float)((float)(rc.right - DWORD2(v44)) / v13);
          rcSrc.bottom += (int)(float)((float)(rc.bottom - HIDWORD(v44)) / v13);
        }
        Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)&v41, &v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        v13 = v13 * 10.0;
        if ( ((int (__fastcall *)(struct IUIAutomation *, __int64, __int64, int *))a1->lpVtbl->CompareElements)(
               a1,
               a3,
               v38,
               &v39) >= 0 )
        {
          if ( v39 )
          {
            break;
          }
        }
        v7 = v41;
      }
      v16 = a4 - 16;
      if ( v16 )
      {
        v17 = v16 - 16;
        if ( v17 )
        {
          v18 = v17 - 16;
          if ( v18 )
          {
            v19 = v18 - 16;
            if ( v19 )
            {
              v20 = v19 - 64;
              if ( v20 )
              {
                if ( v20 == 64 )
                {
                  bottom = rcSrc.bottom;
                  top = rcSrc.bottom;
                  if ( rcSrc.top > rcSrc.bottom )
                  {
                    top = rcSrc.top;
                  }
                  rcSrc.left += top;
                  if ( rcSrc.top > rcSrc.bottom )
                  {
                    bottom = rcSrc.top;
                  }
                  rcSrc.right += bottom;
                }
              }
              else
              {
                right = rcSrc.right;
                left = rcSrc.right;
                if ( rcSrc.left < rcSrc.right )
                {
                  left = rcSrc.left;
                }
                v25 = rcSrc.top;
                if ( rcSrc.top >= left )
                {
                  if ( rcSrc.left < rcSrc.right )
                  {
                    right = rcSrc.left;
                  }
                  v25 = right;
                }
                rcSrc.bottom = v25 - 1;
              }
            }
            else
            {
              v26 = rcSrc.right;
              v27 = rcSrc.right;
              if ( rcSrc.left < rcSrc.right )
              {
                v27 = rcSrc.left;
              }
              v28 = rcSrc.bottom;
              if ( rcSrc.bottom >= v27 )
              {
                if ( rcSrc.left < rcSrc.right )
                {
                  v26 = rcSrc.left;
                }
                v28 = v26;
              }
              rcSrc.top = v28 - 1;
            }
          }
          else
          {
            v29 = rcSrc.right;
            v30 = rcSrc.right;
            if ( rcSrc.left > rcSrc.right )
            {
              v30 = rcSrc.left;
            }
            rcSrc.top += v30;
            if ( rcSrc.left > rcSrc.right )
            {
              v29 = rcSrc.left;
            }
            rcSrc.bottom += v29;
          }
        }
        else
        {
          v31 = rcSrc.bottom;
          v32 = rcSrc.bottom;
          if ( rcSrc.top < rcSrc.bottom )
          {
            v32 = rcSrc.top;
          }
          v33 = rcSrc.left;
          if ( rcSrc.left >= v32 )
          {
            if ( rcSrc.top < rcSrc.bottom )
            {
              v31 = rcSrc.top;
            }
            v33 = v31;
          }
          rcSrc.right = v33 - 1;
        }
      }
      else
      {
        v34 = rcSrc.bottom;
        v35 = rcSrc.bottom;
        if ( rcSrc.top < rcSrc.bottom )
        {
          v35 = rcSrc.top;
        }
        v36 = rcSrc.right;
        if ( rcSrc.right >= v35 )
        {
          if ( rcSrc.top < rcSrc.bottom )
          {
            v34 = rcSrc.top;
          }
          v36 = v34;
        }
        rcSrc.left = v36 - 1;
      }
      if ( CopyRect(lprcDst, &rcSrc) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        v10 = 0;
      }
      else
      {
        v10 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          721LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)0x80004005LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        657LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      653LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v9);
  }
  return v10;
}
