/*
 * XREFs of ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804BC9B0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x1804BD0C8 (-SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804BD2C8 (-_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x1804BD61C (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804BE09C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::Create(
        CPropertyControlBase *this,
        HWND a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  __int64 v9; // rcx
  int BaseWindow; // esi
  __int64 v11; // r8
  int v12; // edx
  _BYTE v14[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_BaseControl_Create_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( *((_QWORD *)this + 6) )
  {
    BaseWindow = (*(__int64 (__fastcall **)(CPropertyControlBase *, const struct tagRECT *, const struct tagRECT *))(*(_QWORD *)this + 144LL))(
                   this,
                   a3,
                   a4);
    if ( BaseWindow >= 0 )
      CPropertyControlBase::_SetDesiredState((CPropertyControlBase *)((char *)this - 64), a5, 31);
  }
  else
  {
    v12 = *((_DWORD *)this + 36);
    *((_DWORD *)this + 9) = 0;
    *((_QWORD *)this + 5) = a2;
    CPropertyControlBase::_SetDesiredState(
      (CPropertyControlBase *)((char *)this - 64),
      a5 & ~(v12 | 0xA),
      ~((unsigned __int8)v12 | 0xA) & 0x1F);
    BaseWindow = CPropertyControlBase::_CreateBaseWindow((CPropertyControlBase *)((char *)this - 64), a2, a3);
    if ( BaseWindow >= 0 )
    {
      CPropertyControlBase::SetAccName((CPropertyControlBase *)((char *)this - 64), *((HWND *)this + 6));
      v11 = *((_DWORD *)this + 36) | 0xAu;
      if ( (a5 & (*((_DWORD *)this + 36) | 0xA)) != 0 )
      {
        CPropertyControlBase::_SetDesiredState(
          (CPropertyControlBase *)((char *)this - 64),
          a5 & (*((_DWORD *)this + 36) | 0xA),
          v11);
        CPropertyControlBase::_EnsureCheckMouseTrackingTimer(
          (CPropertyControlBase *)((char *)this - 64),
          *((HWND *)this + 6));
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v9, &Properties_BaseControl_Create_Stop, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return (unsigned int)BaseWindow;
}
