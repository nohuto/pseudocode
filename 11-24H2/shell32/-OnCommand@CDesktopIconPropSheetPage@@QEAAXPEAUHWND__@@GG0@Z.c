/*
 * XREFs of ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1804E9BF0
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050801C (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ImageList_ReplaceIcon @ 0x18003C3E4 (ImageList_ReplaceIcon.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     PickIconDlg @ 0x1802467F0 (PickIconDlg.c)
 */

void __fastcall CDesktopIconPropSheetPage::OnCommand(
        CDesktopIconPropSheetPage *this,
        HWND a2,
        __int64 a3,
        unsigned __int16 a4)
{
  int v5; // esi
  unsigned int v7; // edi
  UINT v8; // r14d
  _DWORD *v9; // rcx
  UINT *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  HICON v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  HICON hicon; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Dst[264]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a4;
  switch ( a4 )
  {
    case 0x7576u:
      v14 = *((int *)this + 1343);
      if ( (_DWORD)v14 == -1 )
        return;
      if ( (int)StringCchCopyW((char *)Dst, 260LL, (char *)this + 1048 * v14 + 16) < 0 )
        goto LABEL_27;
      LODWORD(phiconLarge) = *((_DWORD *)this + 262 * *((int *)this + 1343) + 134);
      if ( PickIconDlg(a2, Dst, 0x104u, (int *)&phiconLarge) != 1 )
        goto LABEL_27;
      if ( (int)StringCchCopyW((char *)this + 1048 * *((int *)this + 1343) + 540, 260LL, (char *)Dst) < 0 )
        goto LABEL_27;
      v15 = 1048LL * *((int *)this + 1343);
      hicon = 0LL;
      *(_DWORD *)((char *)this + v15 + 1060) = (_DWORD)phiconLarge;
      if ( !ExtractIconExW(
              (LPCWSTR)this + 524 * *((int *)this + 1343) + 270,
              *((_DWORD *)this + 262 * *((int *)this + 1343) + 265),
              &hicon,
              0LL,
              1u) )
        goto LABEL_27;
      ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), *((_DWORD *)this + 1343), hicon);
      SendMessageW(*((HWND *)this + 659), 0x1015u, *((int *)this + 1343), *((int *)this + 1343));
      v13 = hicon;
      goto LABEL_26;
    case 0x7577u:
      v11 = *((int *)this + 1343);
      if ( (_DWORD)v11 == -1 )
        return;
      if ( !ExpandEnvironmentStringsW((LPCWSTR)*(&off_180642930 + 8 * v11 + 6), Dst, 0x104u) )
        goto LABEL_27;
      if ( (int)StringCchCopyW((char *)this + 1048 * *((int *)this + 1343) + 540, 260LL, (char *)Dst) < 0 )
        goto LABEL_27;
      *((_DWORD *)this + 262 * *((int *)this + 1343) + 265) = *((_DWORD *)&off_180642930
                                                              + 16 * (__int64)*((int *)this + 1343)
                                                              + 14);
      v12 = *((int *)this + 1343);
      phiconLarge = 0LL;
      if ( !ExtractIconExW((LPCWSTR)this + 524 * v12 + 270, *((_DWORD *)this + 262 * v12 + 265), &phiconLarge, 0LL, 1u) )
        goto LABEL_27;
      ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), *((_DWORD *)this + 1343), phiconLarge);
      SendMessageW(*((HWND *)this + 659), 0x1015u, *((int *)this + 1343), *((int *)this + 1343));
      v13 = phiconLarge;
LABEL_26:
      DestroyIcon(v13);
LABEL_27:
      SetFocus(*((HWND *)this + 659));
      return;
    case 0x7578u:
      WinSqmIncrementDWORD(0LL, 3879LL, 1LL);
      *((_DWORD *)this + 1341) = 1;
      break;
    default:
      if ( a4 == 30077 || a4 == 30078 || a4 == 30080 || a4 == 30081 || (unsigned int)a4 - 30082 <= 1 )
      {
        v7 = 0;
        v8 = IsDlgButtonChecked(a2, a4);
        CheckDlgButton(a2, v5, v8 == 0);
        v9 = &unk_180642AD0;
        v10 = (UINT *)((char *)this + 5292);
        do
        {
          if ( v5 == *v9 )
          {
            v10[6] = v8;
            *v10 = v8;
          }
          ++v7;
          ++v10;
          v9 += 8;
        }
        while ( v7 < 6 );
      }
      break;
  }
}
