/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180068B10
 * Callers:
 *     ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180069E00 (-WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18011EDA0 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011EFC0 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180069010 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x1801B2CF0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const char *v8; // r9
  int v9; // r15d
  int v10; // ebx
  __int64 v11; // rsi
  FARPROC ProcAddress; // rax
  int v13; // esi
  int v14; // eax
  int v15; // r13d
  int v16; // ecx
  WCHAR *v17; // rbx
  LONG left; // r12d
  int v20; // ebx
  void (__fastcall *v21)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD); // r10
  int v22; // r13d
  int v23; // eax
  __int64 v24; // rcx
  HMODULE v25; // rcx
  const unsigned __int16 *v26; // rdx
  int Mirrored; // eax
  unsigned int v28; // ebx
  struct IImageList *v29; // rcx
  int v30; // r8d
  int v31; // ebx
  UINT format; // eax
  UINT v33; // esi
  COLORREF TextColor; // eax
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
  v9 = 0;
  v10 = *((_DWORD *)v7 + 97) + *((_DWORD *)v7 + 95);
  v36 = v10;
  v11 = *((_QWORD *)v7 + 43);
  ProcAddress = (FARPROC)qword_18075DBB8;
  if ( qword_18075DBB8 == -1 )
  {
    v25 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v25 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v25, "ImageList_GetImageCount");
    else
      ProcAddress = 0LL;
    qword_18075DBB8 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    v13 = ((__int64 (__fastcall *)(__int64))ProcAddress)(v11);
  else
    v13 = 0;
  v35 = 0;
  v14 = *((_DWORD *)v7 + 99);
  if ( v14 > 0 )
  {
    if ( v14 >= v13 )
      v14 = v13;
    v13 = v14;
  }
  else if ( v14 == -1 )
  {
    v30 = *((_DWORD *)v7 + 97);
    if ( lprcDst->right - lprcDst->left < v30 * (v13 - 1) + *((_DWORD *)v7 + 95) * v13 )
    {
      v13 = (v30 + lprcDst->right - lprcDst->left) / v10;
      v35 = 1;
      *((_BYTE *)v7 + 408) = 1;
      if ( v13 > 1 )
        --v13;
    }
  }
  v15 = v13;
  if ( v13 <= *((_DWORD *)v7 + 100) )
    v15 = *((_DWORD *)v7 + 100);
  v40 = v15;
  v16 = (lprcDst->bottom - *((_DWORD *)v7 + 96) - lprcDst->top) / 2;
  v39 = v16;
  if ( a5 )
  {
    v9 = v10 * v15;
    if ( *((_BYTE *)v7 + 377) )
      v9 = -v9;
LABEL_11:
    v17 = 0LL;
    lpchText = 0LL;
    if ( v13 != 1 || (*((_BYTE *)v7 + 392) & 2) != 0 || (v26 = (const unsigned __int16 *)*((_QWORD *)v7 + 45)) == 0LL )
    {
      if ( !v35 )
        goto LABEL_13;
      v26 = (const unsigned __int16 *)&unk_1806A7400;
    }
    wil::make_cotaskmem_string_nothrow((wil *)&v42, v26, 0xFFFFFFFFFFFFFFFFuLL, v8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&lpchText,
      (void **)&v42);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v42);
    v17 = (WCHAR *)lpchText;
    if ( lpchText )
    {
      rcDst = 0LL;
      CopyRect(&rcDst, lprcDst);
      if ( *((_BYTE *)v7 + 377) )
        rcDst.right += v9;
      else
        rcDst.left += v9;
      format = CPropertyControlBase::v_GetDrawTextFlags(v7, v41, a5, (HDC)v6);
      v33 = format;
      if ( (*((_DWORD *)v7 + 36) & 0x100) != 0 )
      {
        TextColor = GetTextColor((HDC)v6);
        DUIDrawShadowText(v6, v17, 0xFFFFFFFFLL, &rcDst, v33, TextColor);
      }
      else
      {
        DrawTextW((HDC)v6, v17, -1, &rcDst, format);
      }
      if ( a5 )
      {
        rcDst.left = lprcDst->left;
        CopyRect(lprcDst, &rcDst);
      }
LABEL_14:
      if ( v17 )
        CoTaskMemFree(v17);
      return 0LL;
    }
LABEL_13:
    if ( a5 )
    {
      if ( v15 )
      {
        lprcDst->right = lprcDst->left + *((_DWORD *)v7 + 95) * v15 + *((_DWORD *)v7 + 97) * (v15 - 1);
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
    v20 = 0;
    if ( v13 > 0 )
    {
      v21 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_18075DB88;
      v22 = v36;
      do
      {
        v23 = v16 + lprcDst->top;
        v37 = v23;
        v24 = *((_QWORD *)v7 + 43);
        *(_QWORD *)&rcDst.left = v24;
        if ( v21 == (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))-1LL )
        {
          GetProcFromComCtl32(&qword_18075DB88, "ImageList_Draw");
          v21 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_18075DB88;
          v23 = v37;
          v24 = *(_QWORD *)&rcDst.left;
        }
        if ( v21 )
        {
          v21(v24, (unsigned int)v20, lpchText, (unsigned int)(left + v9), v23, 0);
          v21 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_18075DB88;
        }
        v9 += v22;
        ++v20;
        v16 = v39;
      }
      while ( v20 < v13 );
      v15 = v40;
    }
LABEL_26:
    v6 = (WCHAR *)lpchText;
    goto LABEL_11;
  }
  if ( *((_BYTE *)v7 + 376) && v13 == 1 )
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
  v28 = Mirrored;
  if ( Mirrored >= 0 )
  {
    v31 = 0;
    if ( v13 > 0 )
    {
      do
      {
        ImageList_MirroredDraw(v42, v31, (HDC)lpchText, left + v9, lprcDst->top + v39, 1u);
        v9 -= v36;
        ++v31;
      }
      while ( v31 < v13 );
      v7 = *(CIconListControl **)&rcDst.left;
      v15 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBDD,
    (int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored);
  v29 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    ((void (__fastcall *)(struct IImageList *))v29->lpVtbl->Release)(v29);
  }
  return v28;
}
