/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180039FB0
 * Callers:
 *     ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18003B2A0 (-WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180125190 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801253B0 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18003A4B0 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x1801B88D0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconListControl::v_DrawContent(
        CIconListControl *this,
        const WCHAR *a2,
        LPRECT lprcDst,
        int a4,
        int a5)
{
  WCHAR *v6; // r12
  CIconListControl *v7; // rdi
  int v8; // r15d
  int v9; // ebx
  __int64 v10; // rsi
  FARPROC ProcAddress; // rax
  int v12; // esi
  int v13; // eax
  int v14; // r13d
  int v15; // ecx
  WCHAR *v16; // rbx
  LONG left; // r12d
  int v19; // ebx
  void (__fastcall *v20)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD); // r10
  int v21; // r13d
  int v22; // eax
  __int64 v23; // rcx
  HMODULE v24; // rcx
  const unsigned __int16 *v25; // rdx
  int Mirrored; // eax
  unsigned int v27; // ebx
  struct IImageList *v28; // rcx
  int v29; // r8d
  int v30; // ebx
  UINT DrawTextFlags; // eax
  UINT v32; // esi
  COLORREF TextColor; // eax
  UINT format; // [rsp+20h] [rbp-51h]
  char v35; // [rsp+40h] [rbp-31h]
  int v36; // [rsp+44h] [rbp-2Dh]
  int v37; // [rsp+44h] [rbp-2Dh]
  LPCWSTR lpchText; // [rsp+48h] [rbp-29h] BYREF
  int v39; // [rsp+50h] [rbp-21h]
  int v40; // [rsp+54h] [rbp-1Dh]
  int v41; // [rsp+58h] [rbp-19h]
  struct IImageList *v42; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v41 = a4;
  v6 = (WCHAR *)a2;
  lpchText = a2;
  v7 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v8 = 0;
  v9 = *((_DWORD *)v7 + 97) + *((_DWORD *)v7 + 95);
  v36 = v9;
  v10 = *((_QWORD *)v7 + 43);
  ProcAddress = (FARPROC)qword_180742AC8;
  if ( qword_180742AC8 == -1 )
  {
    v24 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v24 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v24, "ImageList_GetImageCount");
    else
      ProcAddress = 0LL;
    qword_180742AC8 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    v12 = ((__int64 (__fastcall *)(__int64))ProcAddress)(v10);
  else
    v12 = 0;
  v35 = 0;
  v13 = *((_DWORD *)v7 + 99);
  if ( v13 > 0 )
  {
    if ( v13 >= v12 )
      v13 = v12;
    v12 = v13;
  }
  else if ( v13 == -1 )
  {
    v29 = *((_DWORD *)v7 + 97);
    if ( lprcDst->right - lprcDst->left < v29 * (v12 - 1) + *((_DWORD *)v7 + 95) * v12 )
    {
      v12 = (v29 + lprcDst->right - lprcDst->left) / v9;
      v35 = 1;
      *((_BYTE *)v7 + 408) = 1;
      if ( v12 > 1 )
        --v12;
    }
  }
  v14 = v12;
  if ( v12 <= *((_DWORD *)v7 + 100) )
    v14 = *((_DWORD *)v7 + 100);
  v40 = v14;
  v15 = (lprcDst->bottom - *((_DWORD *)v7 + 96) - lprcDst->top) / 2;
  v39 = v15;
  if ( a5 )
  {
    v8 = v9 * v14;
    if ( *((_BYTE *)v7 + 377) )
      v8 = -v8;
LABEL_11:
    v16 = 0LL;
    lpchText = 0LL;
    if ( v12 != 1 || (*((_BYTE *)v7 + 392) & 2) != 0 || (v25 = (const unsigned __int16 *)*((_QWORD *)v7 + 45)) == 0LL )
    {
      if ( !v35 )
        goto LABEL_13;
      v25 = (const unsigned __int16 *)&unk_18068EDA4;
    }
    wil::make_cotaskmem_string_nothrow((wil *)&v42, v25, 0xFFFFFFFFFFFFFFFFuLL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&lpchText,
      (void **)&v42);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v42);
    v16 = (WCHAR *)lpchText;
    if ( lpchText )
    {
      rcDst = 0LL;
      CopyRect(&rcDst, lprcDst);
      if ( *((_BYTE *)v7 + 377) )
        rcDst.right += v8;
      else
        rcDst.left += v8;
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v7, v41, a5, (HDC)v6);
      v32 = DrawTextFlags;
      if ( (*((_DWORD *)v7 + 36) & 0x100) != 0 )
      {
        TextColor = GetTextColor((HDC)v6);
        DUIDrawShadowText(v6, v16, 0xFFFFFFFFLL, &rcDst, v32, TextColor);
      }
      else
      {
        DrawTextW((HDC)v6, v16, -1, &rcDst, DrawTextFlags);
      }
      if ( a5 )
      {
        rcDst.left = lprcDst->left;
        CopyRect(lprcDst, &rcDst);
      }
LABEL_14:
      if ( v16 )
        CoTaskMemFree(v16);
      return 0LL;
    }
LABEL_13:
    if ( a5 )
    {
      if ( v14 )
      {
        lprcDst->right = lprcDst->left + *((_DWORD *)v7 + 95) * v14 + *((_DWORD *)v7 + 97) * (v14 - 1);
        lprcDst->bottom = *((_DWORD *)v7 + 96);
      }
      else
      {
        lprcDst->right = 0;
        lprcDst->bottom = 0;
      }
    }
    goto LABEL_14;
  }
  left = lprcDst->left;
  if ( !*((_BYTE *)v7 + 377) )
  {
    v19 = 0;
    if ( v12 > 0 )
    {
      v20 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180742AA0;
      v21 = v36;
      do
      {
        v22 = v15 + lprcDst->top;
        v37 = v22;
        v23 = *((_QWORD *)v7 + 43);
        *(_QWORD *)&rcDst.left = v23;
        if ( v20 == (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))-1LL )
        {
          GetProcFromComCtl32(&qword_180742AA0, "ImageList_Draw");
          v20 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180742AA0;
          v22 = v37;
          v23 = *(_QWORD *)&rcDst.left;
        }
        if ( v20 )
        {
          v20(v23, (unsigned int)v19, lpchText, (unsigned int)(left + v8), v22, 0);
          v20 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180742AA0;
        }
        v8 += v21;
        ++v19;
        v15 = v39;
      }
      while ( v19 < v12 );
      v14 = v40;
    }
LABEL_26:
    v6 = (WCHAR *)lpchText;
    goto LABEL_11;
  }
  if ( *((_BYTE *)v7 + 376) && v12 == 1 )
  {
    if ( left <= lprcDst->right - *((_DWORD *)v7 + 95) )
      left = lprcDst->right - *((_DWORD *)v7 + 95);
  }
  else
  {
    left = lprcDst->right - *((_DWORD *)v7 + 95);
  }
  v42 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  Mirrored = ImageList_GetMirrored(*((struct _IMAGELIST **)v7 + 43), &v42);
  v27 = Mirrored;
  if ( Mirrored >= 0 )
  {
    v30 = 0;
    if ( v12 > 0 )
    {
      do
      {
        ImageList_MirroredDraw(v42, v30, (HDC)lpchText, left + v8, lprcDst->top + v39, 1u);
        v8 -= v36;
        ++v30;
      }
      while ( v30 < v12 );
      v7 = *(CIconListControl **)&rcDst.left;
      v14 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBDD,
    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored,
    format);
  v28 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    ((void (__fastcall *)(struct IImageList *))v28->lpVtbl->Release)(v28);
  }
  return v27;
}
