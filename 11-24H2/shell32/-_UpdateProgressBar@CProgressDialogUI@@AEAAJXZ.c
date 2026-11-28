/*
 * XREFs of ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x1801A8270
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18019EFAC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x180380620 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1801A8524 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _ProgressSetMarqueeMode @ 0x180382788 (_ProgressSetMarqueeMode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateProgressBar(CProgressDialogUI *this)
{
  unsigned __int64 v1; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r9
  unsigned int v6; // r14d
  int v7; // eax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // edi
  int v14; // eax
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v3 = *((_QWORD *)this + 56);
  LODWORD(v4) = -1;
  v18 = 0LL;
  v5 = 1LL;
  v19 = 1LL;
  v6 = -2147467259;
  if ( v3 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &v19,
           &v18);
    v5 = v19;
    v6 = v7;
    v1 = v18;
    if ( v7 >= 0 )
    {
      if ( v19 < v18 )
        goto LABEL_9;
      if ( v18 && !*((_QWORD *)this + 66) )
      {
        (*(void (__fastcall **)(_QWORD, char *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 56) + 40LL))(
          *((_QWORD *)this + 56),
          (char *)this + 528,
          v18,
          v19);
        v5 = v19;
        v1 = v18;
      }
      if ( v5 <= v1 )
      {
LABEL_9:
        if ( v1 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)this + 32) + 168LL) & 4) != 0 )
          {
            v8 = *((_QWORD *)this + 65);
            if ( !v8 )
            {
              *((_QWORD *)this + 65) = v1;
              v8 = v1;
            }
            v4 = 1000 * (v1 - v5) / v8;
          }
          else
          {
            LODWORD(v4) = 1000 * v5 / v1;
          }
        }
      }
      else
      {
        LODWORD(v4) = 1000;
      }
    }
  }
  v9 = *((_QWORD *)this + 32);
  v10 = 0;
  v11 = *(_DWORD *)(v9 + 168);
  if ( (v11 & 2) != 0
    || (*(_BYTE *)(v9 + 112) & 0x20) != 0
    || (v11 & 0x10) != 0
    || *(_DWORD *)(v9 + 136)
    || !v1
    || v5 > v1 )
  {
    v10 = 1;
  }
  if ( *((_DWORD *)this + 95) != v10 )
  {
    v12 = *((_QWORD *)this + 36);
    *((_DWORD *)this + 95) = v10;
    ProgressSetMarqueeMode(v12, v10);
    SendMessageW(*((HWND *)this + 36), 0x401u, 0LL, 65536000LL);
    if ( v10 )
    {
      if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 80LL))(
          *((_QWORD *)this + 34),
          *((_QWORD *)this + 35),
          1LL);
    }
    else if ( (int)v4 > -1 )
    {
      SendMessageW(*((HWND *)this + 36), 0x402u, (int)v4, 0LL);
    }
  }
  if ( !*((_DWORD *)this + 95) )
  {
    SendMessageW(*((HWND *)this + 36), 0x402u, (int)v4, 0LL);
    if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 34) + 72LL))(
        *((_QWORD *)this + 34),
        *((_QWORD *)this + 35),
        v19,
        v18);
  }
  v13 = *(_DWORD *)(*((_QWORD *)this + 32) + 112LL) & 0x10;
  v14 = v13 != 0;
  if ( *((_DWORD *)this + 96) != v14 )
  {
    *((_DWORD *)this + 96) = v14;
    v15 = StrToID(L"progressbar");
    Descendent = DirectUI::Element::FindDescendent(this, v15);
    DirectUI::Element::SetVisible(Descendent, v13 != 0);
  }
  return v6;
}
