/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F0CA0
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800B4378 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x18002645C (GetUrlSchemeW.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x180069BF0 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B5070 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800EFEB8 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800F11F8 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     DPA_Sort @ 0x18011F6F8 (DPA_Sort.c)
 *     DPA_Clone @ 0x18022CE54 (DPA_Clone.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180442340 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180443290 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1804B43CC (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x1804B44B8 (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x1804B472C (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x1804B48D0 (-Release@CACWordBreaker@@UEAAKXZ.c)
 */

void __fastcall CAutoComplete::_UpdateCompletion(CAutoComplete *this, LPCWSTR psz, __int64 a3, int a4)
{
  int v6; // edi
  int v7; // esi
  struct _DPA *v8; // rdx
  int v9; // ebp
  int v10; // r13d
  int v11; // ecx
  int v12; // r12d
  struct _DPA *v13; // rcx
  HDPA v14; // rax
  struct _DPA *v15; // rcx
  int v16; // ebp
  HDPA v17; // rax
  CACWordBreaker *v18; // rax
  CACWordBreaker *v19; // rdi
  struct CACWordBreaker *v20; // rsi
  struct _DPA *v21; // rax
  PVOID v22; // rdi
  struct _DPA *v23; // rcx
  HDPA v24; // rax
  struct _DPA *v25; // rax
  int i; // edi
  int *Ptr; // rax
  void *v28; // rsi
  int v29; // r15d
  unsigned int v30; // ecx
  _DWORD *v31; // rax
  int v32; // edi
  int v33; // ecx
  struct _DPA *v34; // rax
  int v35; // ecx
  PVOID v36; // rax
  struct _DPA *v37; // rcx
  INT_PTR v38; // rdx
  int *v39; // rax
  int v40; // ecx
  char v41; // al
  HWND v42; // rcx
  __int64 v43; // rcx
  HWND v44; // rcx
  int v45; // eax
  LPARAM lParam; // [rsp+30h] [rbp-58h] BYREF
  WPARAM wParam; // [rsp+38h] [rbp-50h] BYREF

  LODWORD(lParam) = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Start,
      psz);
  v6 = -1;
  v7 = -1;
  v9 = lstrlenW(psz);
  if ( *psz != 1 || (v10 = 1, psz[1]) )
    v10 = 0;
  v11 = *((_DWORD *)this + 314);
  v12 = v11 & 0x100;
  if ( (v10 || (v11 & 0x100) != 0) && **((_DWORD **)this + 150) )
  {
    v13 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v13 )
    {
      DPA_Destroy(v13);
      *((_QWORD *)this + 153) = 0LL;
    }
    v14 = DPA_Clone(*((const HDPA *)this + 150), v8);
    *((_QWORD *)this + 153) = v14;
    if ( !v14 )
      goto LABEL_37;
    goto LABEL_26;
  }
  if ( (v11 & 0x80u) == 0 )
  {
    v23 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v23 )
    {
      DPA_Destroy(v23);
      *((_QWORD *)this + 153) = 0LL;
    }
    v24 = DPA_Create(50);
    *((_QWORD *)this + 153) = v24;
    if ( v24 )
    {
      v25 = (struct _DPA *)*((_QWORD *)this + 150);
      for ( i = 0; i < *(_DWORD *)v25; ++i )
      {
        Ptr = (int *)DPA_GetPtr(v25, i);
        v28 = Ptr;
        if ( Ptr && CompareStringOrdinal((LPCWCH)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), v9, psz, v9, 1) == 2 )
          DPA_InsertPtr(*((HDPA *)this + 153), 0x7FFFFFFF, v28);
        v25 = (struct _DPA *)*((_QWORD *)this + 150);
      }
      v7 = **((_DWORD **)this + 153) - 1;
      goto LABEL_27;
    }
  }
  else
  {
    v15 = (struct _DPA *)*((_QWORD *)this + 151);
    v16 = 0;
    if ( v15 )
    {
      DPA_Destroy(v15);
      *((_QWORD *)this + 151) = 0LL;
    }
    v17 = DPA_Create(50);
    *((_QWORD *)this + 151) = v17;
    if ( v17 )
    {
      v18 = (CACWordBreaker *)operator new(0x28uLL);
      wParam = (WPARAM)v18;
      v19 = v18;
      if ( v18 )
      {
        *((_DWORD *)v18 + 2) = 1;
        *(_QWORD *)v18 = &CACWordBreaker::`vftable';
        *((_QWORD *)v18 + 2) = 0LL;
        *((_QWORD *)v18 + 3) = 0LL;
        *((_DWORD *)v18 + 8) = 0;
        v20 = v18;
        if ( (int)CACWordBreaker::Init(v18) >= 0 && (int)CACWordBreaker::BreakText(v19, psz) >= 0 )
        {
          v21 = (struct _DPA *)*((_QWORD *)this + 150);
          if ( *(int *)v21 > 0 )
          {
            do
            {
              v22 = DPA_GetPtr(v21, v16);
              if ( CACString::CompareAllWords((CACString *)v22, psz, v20) )
                DPA_InsertPtr(*((HDPA *)this + 151), 0x7FFFFFFF, v22);
              v21 = (struct _DPA *)*((_QWORD *)this + 150);
              ++v16;
            }
            while ( v16 < *(_DWORD *)v21 );
          }
        }
        CACWordBreaker::Release(v20);
      }
      v14 = (HDPA)*((_QWORD *)this + 151);
LABEL_26:
      v7 = *(_DWORD *)v14 - 1;
LABEL_27:
      v6 = (v7 != -1) - 1;
    }
  }
LABEL_37:
  v29 = 0;
  if ( (*((_BYTE *)this + 1252) & 0x10) != 0
    && *psz
    && psz[1] != 58
    && *psz != 92
    && psz[1] != 92
    && (unsigned int)GetUrlSchemeW(psz) + 1 <= 1
    && (*psz != 119 || psz[1] != 119 || psz[2] != 119) )
  {
    v29 = 1;
  }
  v30 = (32 * v29) | *((_DWORD *)this + 313) & 0xFFFFFFDF;
  *((_DWORD *)this + 310) = v6;
  *((_DWORD *)this + 313) = v30;
  *((_DWORD *)this + 311) = v29 + v7;
  if ( v29 && v6 == -1 )
    *((_DWORD *)this + 310) = 0;
  v31 = (_DWORD *)*((_QWORD *)this + 152);
  if ( v31 && v6 != -1 )
  {
    *v31 = 0;
    v32 = 0;
    v33 = *((_DWORD *)this + 310);
    if ( *((_DWORD *)this + 311) - v33 >= 0 )
    {
      do
      {
        v34 = (struct _DPA *)*((_QWORD *)this + 151);
        if ( v34 )
        {
          v35 = v32;
        }
        else
        {
          v34 = (struct _DPA *)*((_QWORD *)this + 150);
          v35 = v32 + v33;
        }
        v36 = DPA_GetPtr(v34, v35);
        DPA_InsertPtr(*((HDPA *)this + 152), v32++, v36);
        v33 = *((_DWORD *)this + 310);
      }
      while ( v32 <= *((_DWORD *)this + 311) - v33 );
    }
    DPA_Sort(*((HDPA *)this + 152), CAutoComplete::_DPACompareSortIndex, 0LL);
  }
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    v37 = (struct _DPA *)*((_QWORD *)this + 151);
    if ( v37 )
    {
      v38 = 0LL;
    }
    else
    {
      v37 = (struct _DPA *)*((_QWORD *)this + 153);
      if ( !v37 )
        goto LABEL_68;
      v38 = *((int *)this + 310);
    }
    v39 = (int *)DPA_GetPtr(v37, v38);
    if ( v39 )
    {
      v40 = *((_DWORD *)this + 310);
      if ( v40 != -1
        && (v40 != *((_DWORD *)this + 311)
         || CompareStringOrdinal((LPCWCH)(*((_QWORD *)v39 + 2) + 2LL * v39[2]), -1, psz, -1, 1) != 2) )
      {
        v41 = 0;
        goto LABEL_69;
      }
    }
LABEL_68:
    v41 = 1;
LABEL_69:
    v42 = (HWND)*((_QWORD *)this + 161);
    if ( v41 )
    {
      if ( v42 )
        SendMessageW(v42, 0x102Fu, 0LL, 1LL);
      CAutoComplete::_HideDropDown(this);
    }
    else
    {
      if ( v42 )
        SendMessageW(v42, 0x102Fu, *((_DWORD *)this + 311) - *((_DWORD *)this + 310) + 1, 0LL);
      CAutoComplete::_ShowDropDown(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
  if ( !(unsigned int)CAutoComplete::_IsAutoAppendEnabled(this)
    || !(_DWORD)lParam
    || *((_DWORD *)this + 310) == -1
    || v10
    || v12 )
  {
    goto LABEL_84;
  }
  v44 = (HWND)*((_QWORD *)this + 141);
  LODWORD(wParam) = 0;
  LODWORD(lParam) = 0;
  SendMessageW(v44, 0xB0u, (WPARAM)&wParam, (LPARAM)&lParam);
  v45 = lstrlenW(psz);
  if ( (_DWORD)wParam != (_DWORD)lParam || (_DWORD)wParam == v45 )
  {
    *((_DWORD *)this + 312) = -1;
    CAutoComplete::_AppendNext(this, 1);
LABEL_84:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v43, (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Stop, psz);
  }
}
