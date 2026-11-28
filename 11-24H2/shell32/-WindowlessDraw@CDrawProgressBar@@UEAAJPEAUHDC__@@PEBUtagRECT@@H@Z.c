/*
 * XREFs of ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18040D9A0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x180144B34 (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x18040DD84 (-_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 *     ?v_MakeColor@CDrawProgressBase@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z @ 0x180410510 (-v_MakeColor@CDrawProgressBase@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z.c)
 */

__int64 __fastcall CDrawProgressBar::WindowlessDraw(CDrawProgressBar *this, HDC a2, const struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // r9d
  unsigned int v10; // eax
  int v11; // eax
  enum FILLSTATES v13; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-44h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawProgressBar_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( !*((_DWORD *)this + 17) )
  {
    v9 = *((_DWORD *)this + 14);
    v14 = 0;
    v13 = 0;
    CDrawProgressBase::v_MakeColor(this, &v14, &v13, v9, a4);
    v10 = *((_DWORD *)this + 14);
    if ( (v10 & 1) != 0 )
      v11 = CDrawProgressBase::_DrawMarquee(this, a2, a3, v14, v13, *((_DWORD *)this + 15), (v10 >> 1) & 1);
    else
      v11 = CDrawProgressBase::_DrawNormal(
              this,
              a2,
              a3,
              v14,
              PBBS_NORMAL,
              v13,
              *((_DWORD *)this + 15),
              *((_DWORD *)this + 16));
    v8 = v11;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawProgressBar_WindowlessDraw_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( !v8 )
    return 1;
  return v8;
}
