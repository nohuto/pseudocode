/*
 * XREFs of ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z
 * Callees:
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

void __fastcall CLocalRecycleBinPropDlg::_OnApply(CLocalRecycleBinPropDlg *this)
{
  HWND v2; // rcx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  int *Ptr; // rax
  int *v7; // rbx
  __int64 v8; // rdx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HWND)*((_QWORD *)this + 1);
  memset(&v9, 0, sizeof(v9));
  *(_DWORD *)&v9 = IsDlgButtonChecked(v2, 1005) != 0 ? 0 : 4;
  SHGetSetSettings(&v9, 0x8000u, 1);
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( v4 )
    {
      v5 = *(_DWORD *)v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( i >= v5 )
    {
      break;
    }
    Ptr = (int *)DPA_GetPtr(v4, i);
    v7 = Ptr;
    v8 = Ptr[4];
    if ( Ptr[6] != (_DWORD)v8 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)Ptr + 184LL))(*(_QWORD *)Ptr, v8 << 20) < 0 )
      {
        v7[4] = v7[6];
      }
      else
      {
        v7[6] = v7[4];
      }
    }
    if ( v7[7] != v7[5] )
    {
      if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 200LL))(*(_QWORD *)v7) < 0 )
      {
        v7[5] = v7[7];
      }
      else
      {
        v7[7] = v7[5];
      }
    }
  }
  CLocalRecycleBinPropDlg::_SetStateFromSelectedItem((HWND *)this);
}
