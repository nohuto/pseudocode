/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callers:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CalculateSize@CIconListControl@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DelayLoadCC
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconListControl::v_DrawContent(
        CIconListControl *this,
        const WCHAR *a2,
        LPRECT lprcDst,
        int a4,
        int a5)
{
  HDC v6; // r12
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
  void *v29; // rcx
  int v30; // r8d
  int v31; // ebx
  UINT DrawTextFlags; // eax
  UINT v33; // esi
  __int64 format; // [rsp+20h] [rbp-51h]
  __int64 v35; // [rsp+28h] [rbp-49h]
  char v36; // [rsp+40h] [rbp-31h]
  int v37; // [rsp+44h] [rbp-2Dh]
  int v38; // [rsp+44h] [rbp-2Dh]
  LPCWSTR lpchText; // [rsp+48h] [rbp-29h] BYREF
  int v40; // [rsp+50h] [rbp-21h]
  int v41; // [rsp+54h] [rbp-1Dh]
  int v42; // [rsp+58h] [rbp-19h]
  __int64 v43; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v42 = a4;
  v6 = (HDC)a2;
  lpchText = a2;
  v7 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v9 = 0;
  v10 = *((_DWORD *)v7 + 97) + *((_DWORD *)v7 + 95);
  v37 = v10;
  v11 = *((_QWORD *)v7 + 43);
  ProcAddress = (FARPROC)qword_180742AC8;
  if ( qword_180742AC8 == -1 )
  {
    v25 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v25 = g_hinstCC) != 0LL) )
    {
      ProcAddress = GetProcAddress(v25, "ImageList_GetImageCount");
    }
    else
    {
      ProcAddress = 0LL;
    }
    qword_180742AC8 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v13 = ProcAddress(v11);
  }
  else
  {
    v13 = 0;
  }
  v36 = 0;
  v14 = *((_DWORD *)v7 + 99);
  if ( v14 > 0 )
  {
    if ( v14 >= v13 )
    {
      v14 = v13;
    }
    v13 = v14;
  }
  else if ( v14 == -1 )
  {
    v30 = *((_DWORD *)v7 + 97);
    if ( lprcDst->right - lprcDst->left < v30 * (v13 - 1) + *((_DWORD *)v7 + 95) * v13 )
    {
      v13 = (v30 + lprcDst->right - lprcDst->left) / v10;
      v36 = 1;
      *((_BYTE *)v7 + 408) = 1;
      if ( v13 > 1 )
      {
        --v13;
      }
    }
  }
  v15 = v13;
  if ( v13 <= *((_DWORD *)v7 + 100) )
  {
    v15 = *((_DWORD *)v7 + 100);
  }
  v41 = v15;
  v16 = (lprcDst->bottom - *((_DWORD *)v7 + 96) - lprcDst->top) / 2;
  v40 = v16;
  if ( a5 )
  {
    v9 = v10 * v15;
    if ( *((_BYTE *)v7 + 377) )
    {
      v9 = -v9;
    }
LABEL_11:
    v17 = 0LL;
    lpchText = 0LL;
    if ( v13 != 1 || (*((_BYTE *)v7 + 392) & 2) != 0 || (v26 = (const unsigned __int16 *)*((_QWORD *)v7 + 45)) == 0LL )
    {
      if ( !v36 )
      {
        goto LABEL_13;
      }
      v26 = (const unsigned __int16 *)&unk_18068EDA4;
    }
    wil::make_cotaskmem_string_nothrow((wil *)&v43, v26, 0xFFFFFFFFFFFFFFFFuLL, v8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&lpchText,
      (void **)&v43);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v43);
    v17 = (WCHAR *)lpchText;
    if ( lpchText )
    {
      rcDst = 0LL;
      CopyRect(&rcDst, lprcDst);
      if ( *((_BYTE *)v7 + 377) )
      {
        rcDst.right += v9;
      }
      else
      {
        rcDst.left += v9;
      }
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v7, v42, a5, v6);
      v33 = DrawTextFlags;
      if ( (*((_DWORD *)v7 + 36) & 0x100) != 0 )
      {
        LODWORD(v35) = GetTextColor(v6);
        LODWORD(format) = v33;
        DUIDrawShadowText((__int64)v6, (__int64)v17, 0xFFFFFFFFLL, (__int64)&rcDst, format, v35);
      }
      else
      {
        DrawTextW(v6, v17, -1, &rcDst, DrawTextFlags);
      }
      if ( a5 )
      {
        rcDst.left = lprcDst->left;
        CopyRect(lprcDst, &rcDst);
      }
LABEL_14:
      if ( v17 )
      {
        CoTaskMemFree(v17);
      }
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
      v21 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180742AA0;
      v22 = v37;
      do
      {
        v23 = v16 + lprcDst->top;
        v38 = v23;
        v24 = *((_QWORD *)v7 + 43);
        *(_QWORD *)&rcDst.left = v24;
        if ( v21 == (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))-1LL )
        {
          GetProcFromComCtl32(&qword_180742AA0, "ImageList_Draw");
          v21 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180742AA0;
          v23 = v38;
          v24 = *(_QWORD *)&rcDst.left;
        }
        if ( v21 )
        {
          v21(v24, (unsigned int)v20, lpchText, (unsigned int)(left + v9), v23, 0);
          v21 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180742AA0;
        }
        v9 += v22;
        ++v20;
        v16 = v40;
      }
      while ( v20 < v13 );
      v15 = v41;
    }
LABEL_26:
    v6 = (HDC)lpchText;
    goto LABEL_11;
  }
  if ( *((_BYTE *)v7 + 376) && v13 == 1 )
  {
    if ( left <= lprcDst->right - *((_DWORD *)v7 + 95) )
    {
      left = lprcDst->right - *((_DWORD *)v7 + 95);
    }
  }
  else
  {
    left = lprcDst->right - *((_DWORD *)v7 + 95);
  }
  v43 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  Mirrored = ImageList_GetMirrored(*((_QWORD *)v7 + 43), (__int64)&v43);
  v28 = Mirrored;
  if ( Mirrored >= 0 )
  {
    v31 = 0;
    if ( v13 > 0 )
    {
      do
      {
        LODWORD(v35) = 1;
        LODWORD(format) = lprcDst->top + v40;
        ImageList_MirroredDraw(v43, (unsigned int)v31, (__int64)lpchText, (unsigned int)(left + v9), format, v35);
        v9 -= v37;
        ++v31;
      }
      while ( v31 < v13 );
      v7 = *(CIconListControl **)&rcDst.left;
      v15 = v41;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3037LL,
    (__int64)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored);
  v29 = (void *)v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return v28;
}
