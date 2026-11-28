/*
 * XREFs of ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803B06C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x1803B04F4 (-_PlayToPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x1803B0F0C (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DevicesUI::_PopulateUI(DevicesUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v10; // zf
  _QWORD *v11; // r14
  signed int Error; // ebx
  __int64 v13; // rax
  DWORD Time; // eax
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(__int64, _QWORD, char *, char *, _QWORD, DevicesUI *); // rdi
  int v18; // eax

  v3 = StrToID(L"eSeeAll");
  *((_QWORD *)this + 60) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eGeneralError");
  *((_QWORD *)this + 61) = DirectUI::Element::FindDescendent(this, v4);
  v5 = StrToID(L"eProgressTitle");
  *((_QWORD *)this + 63) = DirectUI::Element::FindDescendent(this, v5);
  v6 = StrToID(L"eProgressContainer");
  *((_QWORD *)this + 62) = DirectUI::Element::FindDescendent(this, v6);
  v7 = StrToID(L"eProgressMessage");
  *((_QWORD *)this + 64) = DirectUI::Element::FindDescendent(this, v7);
  v8 = StrToID(L"eAddDevice");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = *((_BYTE *)this + 460) == 0;
  v11 = (_QWORD *)((char *)this + 720);
  *((_QWORD *)this + 65) = Descendent;
  if ( !v10 )
  {
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 72LL))(*v11, *((_QWORD *)this + 42));
    if ( Error < 0 )
      goto LABEL_12;
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 80LL))(*v11, *((_QWORD *)this + 33));
    if ( Error < 0 )
      goto LABEL_12;
  }
  v13 = SHCreateWorkerWindowW(DevicesUI::s_ProxyWndProc, 0LL, 0LL);
  *((_QWORD *)this + 67) = v13;
  if ( !v13 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_12;
  }
  *((_QWORD *)this + 68) = SetTimer(*((HWND *)this + 67), *((_QWORD *)this + 70), *((_DWORD *)this + 142), 0LL);
  Time = timeGetTime();
  v15 = *v11;
  *((_DWORD *)this + 118) = Time;
  v16 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, char *, _QWORD, DevicesUI *))(*(_QWORD *)v15 + 32LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 89);
  Error = v16(v15, *((unsigned int *)this + 114), (char *)this + 728, (char *)this + 712, 0LL, this);
  if ( Error < 0 )
    goto LABEL_12;
  Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)*v11 + 56LL))(
            *v11,
            *((unsigned int *)this + 114),
            *((_QWORD *)this + 67),
            (char *)this + 688);
  if ( Error < 0 )
    goto LABEL_12;
  if ( *((_DWORD *)this + 114) != 1 )
  {
    if ( *((_DWORD *)this + 114) == 2 )
    {
      v18 = DevicesUI::_PlayToPopulateUI(this);
    }
    else
    {
      if ( *((_DWORD *)this + 114) != 8 )
      {
        Error = -2147418113;
LABEL_12:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&ConnectCharm_DisplayUI_Stop,
            0LL);
        return (unsigned int)Error;
      }
      v18 = DevicesUI::_ProjectPopulateUI(this);
    }
    Error = v18;
    if ( v18 >= 0 )
      return (unsigned int)Error;
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
  }
  return 0;
}
