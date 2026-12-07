/*
 * XREFs of ?OnAutoParentingChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHWND__@@HAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::OnAutoParentingChanged(CCaptureManager *this, struct CWindowData *a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  HWND *i; // rax
  HWND v7; // rdx
  int v8; // eax
  unsigned int v9; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 115) || (*((_BYTE *)a2 + 742) & 0x10) == 0 )
  {
    return 0LL;
  }
  v4 = (_QWORD *)*((_QWORD *)this + 18);
  v5 = (_QWORD *)*v4;
  while ( 2 )
  {
    if ( v5 == v4 )
    {
      return 0LL;
    }
    for ( i = (HWND *)v5[11]; ; i += 2 )
    {
      if ( i == (HWND *)v5[12] )
      {
        goto LABEL_10;
      }
      v7 = (HWND)*((_QWORD *)a2 + 5);
      if ( *i == v7 )
      {
        break;
      }
    }
    v12 = v5[2];
    v8 = CCaptureManager::AddRemoveWindowToFilteredDisplayCapture(this, v7, 0, (const struct DWM_CAPTURE_TOKEN *)&v12);
    v9 = v8;
    if ( v8 >= 0 )
    {
LABEL_10:
      v5 = (_QWORD *)*v5;
      continue;
    }
    break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1179LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
