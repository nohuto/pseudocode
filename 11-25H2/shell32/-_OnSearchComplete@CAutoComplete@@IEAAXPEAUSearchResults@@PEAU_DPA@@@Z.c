/*
 * XREFs of ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x18009F5B8
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18009EAF8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x18007E960 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x18009EFF0 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800A02B0 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x1800A03B8 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800B9A60 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800E90D8 (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x18018DDCC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1801AAF84 (-Release@CACString@@QEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAutoComplete::_OnSearchComplete(CAutoComplete *this, struct SearchResults *a2, struct _DPA *a3)
{
  int v6; // esi
  int v7; // r8d
  struct _DPA *v8; // rcx
  struct _DPA *v9; // rcx
  struct _DPA *v10; // rcx
  _WORD *v11; // rax
  bool v12; // zf
  int v13; // eax
  HDPA v14; // rax
  struct CACString *ACString; // rax
  CACString *v16; // rdi
  _DWORD *v17; // rax
  const WCHAR *v18; // rdx
  HWND v19; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Start,
      *((const wchar_t **)this + 154));
  if ( a2 )
  {
    v6 = *(_DWORD *)a2;
    operator delete(a2, (const struct std::nothrow_t *)8);
  }
  else
  {
    LOBYTE(v6) = 0;
  }
  CAutoComplete::_FreeDPAPtrs(*((struct _DPA **)this + 150));
  *((_QWORD *)this + 150) = a3;
  if ( a3 )
  {
    *((_DWORD *)this + 313) ^= ((unsigned __int8)*((_DWORD *)this + 313) ^ (unsigned __int8)(2 * v6)) & 2;
    v8 = (struct _DPA *)*((_QWORD *)this + 152);
    if ( (v6 & 2) != 0 )
    {
      if ( !v8 )
        *((_QWORD *)this + 152) = DPA_Create(50);
    }
    else if ( v8 )
    {
      DPA_Destroy(v8);
      *((_QWORD *)this + 152) = 0LL;
    }
    v9 = (struct _DPA *)*((_QWORD *)this + 151);
    if ( v9 )
    {
      DPA_Destroy(v9);
      *((_QWORD *)this + 151) = 0LL;
    }
    v10 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v10 )
    {
      DPA_Destroy(v10);
      *((_QWORD *)this + 153) = 0LL;
    }
    v11 = (_WORD *)*((_QWORD *)this + 154);
    if ( !v11 || *v11 != 1 || (v12 = v11[1] == 0, v13 = 1, !v12) )
      v13 = 0;
    *((_DWORD *)this + 313) &= ~0x10u;
    if ( !v13 && (*((_BYTE *)this + 1256) & 4) != 0 )
    {
      if ( *((_QWORD *)this + 150) || (v14 = DPA_Create(50), (*((_QWORD *)this + 150) = v14) != 0LL) )
      {
        ACString = CreateACString(&pszStart, 0, 0);
        v16 = ACString;
        if ( ACString )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 150), 0x7FFFFFFF, ACString) == -1 )
            CACString::Release(v16);
          else
            *((_DWORD *)this + 313) |= 0x10u;
        }
      }
    }
  }
  v17 = (_DWORD *)*((_QWORD *)this + 150);
  if ( v17 && *v17 )
  {
    v18 = (const WCHAR *)*((_QWORD *)this + 144);
    if ( v18 && *((_QWORD *)this + 154) )
      CAutoComplete::_UpdateCompletion(this, v18, v7, 1);
    v19 = (HWND)*((_QWORD *)this + 160);
    if ( v19 && IsWindowVisible(v19) )
    {
      CAutoComplete::_PositionDropDown(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
  else
  {
    CAutoComplete::_HideDropDown(this);
    v19 = (HWND)*((_QWORD *)this + 161);
    if ( v19 )
      SendMessageW(v19, 0x102Fu, 0LL, 0LL);
    *((_DWORD *)this + 310) = -1;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)v19,
      (__int64)&ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Stop,
      *((const wchar_t **)this + 154));
}
