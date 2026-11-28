/*
 * XREFs of ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x18041F118
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18041EF60 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180419C98 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180419E60 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     HimetricToPixels @ 0x18041AB68 (HimetricToPixels.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18041B8E0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z @ 0x18041BCF8 (-_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_OnOuterTTNeedText(CMVPEditControl *this, struct tagNMTTDISPINFOW *a2)
{
  int v4; // eax
  __int64 v5; // rsi
  int v6; // r14d
  HWND v7; // rcx
  __int64 v8; // rcx
  HWND v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _OWORD v13[2]; // [rsp+30h] [rbp-79h] BYREF
  CMVPToken *v14[2]; // [rsp+50h] [rbp-59h] BYREF
  int v15; // [rsp+60h] [rbp-49h] BYREF
  int v16; // [rsp+64h] [rbp-45h]
  __int64 v17; // [rsp+78h] [rbp-31h]
  _DWORD v18[8]; // [rsp+90h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+B0h] [rbp+7h] BYREF
  WPARAM wParam; // [rsp+B8h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+17h] BYREF

  a2->lpszText = a2->szText;
  a2->szText[0] = 0;
  *((_BYTE *)this + 697) |= 1u;
  Point = 0LL;
  GetCursorPos(&Point);
  MapWindowPoints(0LL, *((HWND *)this + 44), &Point, 1u);
  v4 = CMVPEditControl::_CharacterPositionFromPoint(this, Point);
  v5 = *((_QWORD *)this + 49);
  v6 = v4;
  *((_DWORD *)this + 170) = v4;
  if ( v5 )
  {
    memset_0(&v15, 0, 0x48uLL);
    v15 = 72;
    v16 = v6;
    if ( (*(int (__fastcall **)(__int64, __int64, int *, __int64))(*(_QWORD *)v5 + 48LL))(v5, 4294967294LL, &v15, 1LL) >= 0 )
    {
      v7 = (HWND)*((_QWORD *)this + 44);
      wParam = 0LL;
      SendMessageW(v7, 0xD6u, (WPARAM)&wParam, v16);
      v14[0] = 0LL;
      HimetricToPixels(v8, v18, (int *)v14);
      v9 = (HWND)*((_QWORD *)this + 44);
      Rect = 0LL;
      GetClientRect(v9, &Rect);
      if ( (int)wParam < Rect.left
        || (int)wParam + LODWORD(v14[0]) > Rect.right
        || SHIDWORD(wParam) < Rect.top
        || HIDWORD(v14[0]) + HIDWORD(wParam) > Rect.bottom )
      {
        v14[0] = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, CMVPToken **))v17)(
               v17,
               &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
               v14) >= 0 )
        {
          memset(v13, 0, sizeof(v13));
          if ( (int)MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v13, (CMVPToken *)((char *)v14[0] + 56)) >= 0 )
          {
            LocalFree(*((HLOCAL *)this + 86));
            if ( (int)_AllocString<CTLocalAllocPolicy>(
                        v11,
                        v10,
                        *(const unsigned __int16 **)&v13[0],
                        (STRSAFE_LPWSTR *)this + 86) >= 0 )
              a2->lpszText = (LPWSTR)*((_QWORD *)this + 86);
            MVPTOKENDATA::Destroy((LPVOID *)v13);
          }
          CMVPToken::Release(v14[0]);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return 0LL;
}
