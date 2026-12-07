/*
 * XREFs of ?LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 * Callers:
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 * Callees:
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?FreeAboutBitmaps@@YAXPEAUABOUT_PARAMS@@@Z
 *     __security_check_cookie
 *     ResultFromLastError
 */

__int64 __fastcall LoadAboutBitmaps(HWND hDlg, struct ABOUT_PARAMS *a2)
{
  unsigned int v2; // edi
  void *Image; // rbp
  UINT DpiForSystem; // eax
  int v7; // edx
  int v8; // ebp
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  _OWORD pv[2]; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  LODWORD(v14) = 0;
  LODWORD(v13) = 0;
  Image = (void *)BrandingLoadImage((__int64)L"Basebrd", 121LL, 0LL, 0LL, v13, v14);
  if ( Image )
  {
    FreeAboutBitmaps(a2);
    *((_QWORD *)a2 + 4) = Image;
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(Image, 32, pv) )
    {
      *((_DWORD *)a2 + 10) = WORD2(pv[0]);
      *((_DWORD *)a2 + 11) = WORD4(pv[0]);
    }
    else
    {
      *((_QWORD *)a2 + 5) = 0LL;
      ResultFromLastError();
    }
    DpiForSystem = GetDpiForSystem();
    v7 = *((_DWORD *)a2 + 6);
    v8 = DpiForSystem;
    if ( DpiForSystem == v7 || !DpiForSystem )
    {
      *((_QWORD *)a2 + 6) = *((_QWORD *)a2 + 5);
    }
    else
    {
      v9 = MulDiv(*((_DWORD *)a2 + 10), v7, DpiForSystem);
      v10 = *((_DWORD *)a2 + 6);
      v11 = *((_DWORD *)a2 + 11);
      *((_DWORD *)a2 + 12) = v9;
      *((_DWORD *)a2 + 13) = MulDiv(v11, v10, v8);
    }
    _UpdateLineVisibility(hDlg, a2);
  }
  LOBYTE(v2) = *((_QWORD *)a2 + 4) != 0LL;
  return v2;
}
