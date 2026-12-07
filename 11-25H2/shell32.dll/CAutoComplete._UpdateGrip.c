/*
 * XREFs of ?_UpdateGrip@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     __security_check_cookie
 */

void __fastcall CAutoComplete::_UpdateGrip(CAutoComplete *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  int v4; // eax
  HRGN v5; // rax
  HRGN v6; // rdi
  int v7; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+24h] [rbp-2Ch] BYREF
  POINT pptl; // [rsp+28h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+34h] [rbp-1Ch]
  int v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+3Ch] [rbp-14h]

  if ( *((_QWORD *)this + 163) )
  {
    v2 = (HWND)*((_QWORD *)this + 162);
    if ( v2 && IsWindowVisible(v2) )
    {
      SetWindowRgn(*((HWND *)this + 163), 0LL, 0);
    }
    else
    {
      v3 = (HWND)*((_QWORD *)this + 161);
      v7 = 0;
      v8 = 0;
      SHLogicalToPhysicalDPIMetric(v3, 2u, &v7);
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &v8);
      if ( (*((_BYTE *)this + 1324) & 1) != 0 )
      {
        pptl.x = -2;
        pptl.y = -1;
        v10 = v7 + 1;
        v12 = v7 + 1;
        v4 = v8 + 2;
        v11 = -1;
      }
      else
      {
        pptl.y = -2;
        pptl.x = v7 + 1;
        v10 = v7 + 1;
        v4 = v8 + 1;
        v12 = -2;
        v11 = v8 + 1;
      }
      v13 = v4;
      v5 = CreatePolygonRgn(&pptl, 3, 2);
      v6 = v5;
      if ( v5 )
      {
        if ( !SetWindowRgn(*((HWND *)this + 163), v5, 1) )
        {
          DeleteObject(v6);
        }
      }
    }
    InvalidateRect(*((HWND *)this + 163), 0LL, 1);
  }
}
