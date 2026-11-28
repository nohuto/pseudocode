/*
 * XREFs of ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18019CB8C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801986FC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x180387CD0 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x180389968 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x18005D998 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x18005DA64 (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x180386A1C (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x180388F3C (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x180389350 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateTimedStats(CProgressDialogUI *this, int a2)
{
  __int64 v4; // rcx
  unsigned int updated; // esi
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rax
  UINT v9; // ebx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  unsigned __int16 v26; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v31[352]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[176]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v33[176]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR v34[176]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR v35[176]; // [rsp+5C0h] [rbp+4C0h] BYREF
  WCHAR v36[176]; // [rsp+720h] [rbp+620h] BYREF
  WCHAR String[176]; // [rsp+880h] [rbp+780h] BYREF

  v4 = *((_QWORD *)this + 56);
  updated = -2147467259;
  if ( v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) | *(_DWORD *)(*((_QWORD *)this + 32) + 112LL) & 2 )
    {
      v29 = 0LL;
      updated = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &v29);
      if ( a2 || v29 - *((_QWORD *)this + 58) > 0x5DC )
      {
        if ( v29 < 0x2710 )
        {
          if ( v29 < 0xBB8 )
          {
            CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
          }
          else
          {
            v26 = StrToID(L"SProgressTime");
            Descendent = DirectUI::Element::FindDescendent(this, v26);
            DirectUI::Element::SetAlpha(Descendent, 0);
          }
        }
        else
        {
          v6 = *((_QWORD *)this + 56);
          v30 = 0LL;
          updated = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, unsigned __int64 *))(*(_QWORD *)v6 + 64LL))(
                      v6,
                      v31,
                      170LL,
                      &v30);
          if ( updated || *((_DWORD *)this + 101) || *((_QWORD *)this + 66) || (v7 = v30, v30 >= 0x5265C00) )
          {
            *((_DWORD *)this + 100) = 0;
            v20 = StrToID(L"SProgressTime");
            v21 = DirectUI::Element::FindDescendent(this, v20);
            DirectUI::Element::SetAlpha(v21, 0);
            v22 = StrToID(L"XProgressTimeLabel");
            v23 = DirectUI::Element::FindDescendent(this, v22);
            DirectUI::Element::SetAlpha(v23, 0);
            v24 = StrToID(L"XProgressTime");
            v25 = DirectUI::Element::FindDescendent(this, v24);
            DirectUI::Element::SetAlpha(v25, 0);
            if ( !*((_QWORD *)this + 66) )
              CProgressDialogUI::_ChangeHeader(this);
          }
          else if ( !*((_DWORD *)this + 100)
                 || ShouldUpdateEstimates(*((_QWORD *)this + 59), v29, *((_QWORD *)this + 60)) )
          {
            v8 = v29;
            *((_QWORD *)this + 60) = v7;
            *((_QWORD *)this + 59) = v8;
            _FormatMessageFromId(0x8083u, Buffer, 0xAAu, v31);
            _FormatMessageFromId(0x809Au, v33, 0xAAu, v31);
            _FormatMessageFromId(0x8084u, v34, 0xAAu, v31);
            v9 = *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) != 0 ? 32903 : 32906;
            _FormatMessageFromId(v9, v35, 0xAAu, Buffer);
            _FormatMessageFromId(v9, v36, 0xAAu, v33);
            _FormatMessageFromId(v9, String, 0xAAu, v34);
            v10 = StrToID(L"XProgressTime");
            v11 = DirectUI::Element::FindDescendent(this, v10);
            DirectUI::Element::SetContentString(v11, v35);
            v12 = StrToID(L"SProgressTime");
            v13 = DirectUI::Element::FindDescendent(this, v12);
            DirectUI::Element::SetContentString(v13, v36);
            v14 = StrToID(L"SProgressTime");
            v15 = DirectUI::Element::FindDescendent(this, v14);
            DirectUI::Element::SetAlpha(v15, 255);
            if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
              SetWindowTextW(*((HWND *)this + 35), String);
            if ( !*((_DWORD *)this + 100) )
            {
              v16 = StrToID(L"XProgressTimeLabel");
              v17 = DirectUI::Element::FindDescendent(this, v16);
              DirectUI::Element::SetAlpha(v17, 255);
              v18 = StrToID(L"XProgressTime");
              v19 = DirectUI::Element::FindDescendent(this, v18);
              DirectUI::Element::SetAlpha(v19, 255);
            }
            *((_DWORD *)this + 100) = 1;
          }
        }
        if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
          updated = CProgressDialogUI::_UpdateCalcedStats(this, v29);
        *((_QWORD *)this + 58) = v29;
      }
    }
  }
  return updated;
}
