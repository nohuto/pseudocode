/*
 * XREFs of ?WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18013BF60
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x18013C0A4 (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CDrawPercentFull::WindowlessDraw(CDrawPercentFull *this, HDC a2, const struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  int v10; // edi
  DWORD SysColor; // eax
  enum FILLSTATES v12; // ebx
  DWORD v13; // r9d
  _BYTE v14[16]; // [rsp+40h] [rbp-48h] BYREF

  v8 = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawPercentFull_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !*((_DWORD *)this + 2) )
  {
    v10 = a4 & 1;
    if ( *((_DWORD *)this + 14) > 0x5Au )
    {
      SysColor = GetSysColor(13);
      v12 = PBFS_ERROR;
    }
    else
    {
      SysColor = GetSysColor(13);
      v12 = PBFS_PARTIAL;
    }
    v13 = SysColor;
    if ( v10 )
      v13 = GetSysColor(14);
    v8 = CDrawProgressBase::_DrawNormal(this, a2, a3, v13, PBBS_PARTIAL, v12, *((_DWORD *)this + 14), 0x64u);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawPercentFull_WindowlessDraw_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !v8 )
    return 1;
  return v8;
}
