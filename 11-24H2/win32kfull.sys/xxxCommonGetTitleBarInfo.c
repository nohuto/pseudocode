/*
 * XREFs of ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 * Callers:
 *     NtUserGetTitleBarInfo
 *     xxxGetTitleBarInfoEx
 * Callees:
 *     ?xxxMNCanClose@Menus@@YA_NPEAUtagWND@@@Z
 *     _HasCaptionIcon
 *     AreUserModeMenusEnabled
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     xxxMNCanClose
 */

void __fastcall xxxCommonGetTitleBarInfo(struct tagWND *a1, struct tagTITLEBARINFO *a2, __int64 a3, __int64 a4)
{
  DWORD v6; // ecx
  __int64 v7; // rdx
  int v8; // ecx
  unsigned int WindowDpiLastNotify; // esi
  __int64 v10; // rax
  int WindowBordersForDpi; // eax
  int v12; // ecx
  LONG bottom; // r8d
  LONG top; // edx
  __int64 v15; // rdx
  bool v16; // zf
  char v17; // cl
  DWORD v18; // eax
  int v19; // eax
  char v20; // cl
  DWORD v21; // eax
  int v22; // eax
  char *v23; // rcx

  v6 = a2->rgstate[0] | 0x100000;
  a2->rgstate[0] = v6;
  v7 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v7 + 30) & 0xC0) == 0xC0 )
  {
    if ( (*(_BYTE *)(v7 + 31) & 0x20) != 0 || (*(_BYTE *)(v7 + 16) & 8) != 0 )
    {
      v8 = *(_DWORD *)(v7 + 288) & 0xF;
      if ( v8 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v7 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v7 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v8
             && (v10 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v10 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
      }
      a2->rcTitleBar = *(RECT *)(v7 + 88);
      WindowBordersForDpi = GetWindowBordersForDpi(
                              *(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL),
                              *(unsigned int *)(*((_QWORD *)a1 + 5) + 24LL),
                              a3,
                              a4,
                              WindowDpiLastNotify);
      a2->rcTitleBar.left += WindowBordersForDpi;
      a2->rcTitleBar.right -= WindowBordersForDpi;
      v12 = 22;
      a2->rcTitleBar.top += WindowBordersForDpi;
      a2->rcTitleBar.bottom -= WindowBordersForDpi;
      if ( *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
      {
        v12 = 2;
      }
      a2->rcTitleBar.bottom = a2->rcTitleBar.top + GetDpiDependentMetric(v12, WindowDpiLastNotify);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 && (unsigned int)HasCaptionIcon((__int64)a1) )
      {
        bottom = a2->rcTitleBar.bottom;
        top = a2->rcTitleBar.top;
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
        {
          a2->rcTitleBar.right += top - bottom + 1;
        }
        else
        {
          a2->rcTitleBar.left += bottom - top - 1;
        }
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
      {
        if ( AreUserModeMenusEnabled() )
        {
          v16 = !Menus::xxxMNCanClose(a1, v15);
        }
        else
        {
          v16 = (unsigned int)xxxMNCanClose((__int64)a1, v15) == 0;
        }
        if ( v16 )
        {
          a2->rgstate[5] |= 1u;
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 0x10) != 0 )
        {
          a2->rgstate[5] |= 8u;
        }
      }
      else
      {
        a2->rgstate[5] |= 0x8000u;
      }
      v17 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL);
      if ( (v17 & 8) != 0 )
      {
        if ( (v17 & 1) == 0 )
        {
          v18 = a2->rgstate[3];
          if ( (v17 & 2) != 0 )
          {
            v19 = v18 | 1;
          }
          else
          {
            v19 = v18 | 0x8000;
          }
          a2->rgstate[3] = v19;
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 0x20) != 0 )
        {
          a2->rgstate[3] |= 8u;
        }
      }
      else
      {
        a2->rgstate[3] |= 0x8000u;
      }
      v20 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL);
      if ( (v20 & 8) != 0 )
      {
        if ( (v20 & 2) == 0 )
        {
          v21 = a2->rgstate[2];
          if ( (v20 & 1) != 0 )
          {
            v22 = v21 | 1;
          }
          else
          {
            v22 = v21 | 0x8000;
          }
          a2->rgstate[2] = v22;
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 0x40) != 0 )
        {
          a2->rgstate[2] |= 8u;
        }
      }
      else
      {
        a2->rgstate[2] |= 0x8000u;
      }
      v23 = (char *)*((_QWORD *)a1 + 5);
      if ( (v23[25] & 4) == 0 || (v23[30] & 3) != 0 )
      {
        a2->rgstate[4] |= 0x8000u;
      }
      else if ( v23[21] < 0 )
      {
        a2->rgstate[4] |= 8u;
      }
      a2->rgstate[1] = 0x8000;
    }
    else
    {
      a2->rgstate[0] = v6 | 0x10000;
      a2->rcTitleBar = 0LL;
    }
  }
  else
  {
    a2->rgstate[0] = v6 | 0x8000;
  }
}
