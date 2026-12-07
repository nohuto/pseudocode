/*
 * XREFs of ?LogDisplayBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAXXZ
 * Callers:
 *     ?LogAllDisplayDiagInfo@DISPLAYSTATECHECKER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetBlackScreenDiagDataSize@DISPLAYSTATECHECKER@@QEAAIXZ
 *     ?GetBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@I@Z
 *     ?NeedLidStateRecovery@DISPLAYSTATECHECKER@@QEAA_NXZ
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     __security_check_cookie
 *     DxgkWriteDiagEntry
 */

void __fastcall DISPLAYSTATECHECKER::LogDisplayBlackScreenDiagPacket(DISPLAYSTATECHECKER *this)
{
  SIZE_T BlackScreenDiagDataSize; // rsi
  PVOID v3; // rax
  struct _DXGK_DIAG_HEADER *v4; // rbx
  void *v5; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v6[2]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v7; // [rsp+48h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-18h]

  BlackScreenDiagDataSize = (unsigned int)DISPLAYSTATECHECKER::GetBlackScreenDiagDataSize(this);
  v3 = operator new[](BlackScreenDiagDataSize, 0x4B677844u, POOL_FLAG_PAGED);
  v5 = v3;
  v4 = (struct _DXGK_DIAG_HEADER *)v3;
  if ( v3 )
  {
    DISPLAYSTATECHECKER::GetBlackScreenDiagPacket(
      this,
      (struct _DXGK_DIAG_BLACK_SCREEN_PACKET2 *)v3,
      BlackScreenDiagDataSize);
    DxgkWriteDiagEntry(v4);
    v6[0] = 0x3800000033uLL;
    v7 = 0LL;
    DWORD2(v7) = 0;
    *(_QWORD *)&v7 = 0LL;
    v8 = 0LL;
    v6[1] = 0LL;
    if ( DISPLAYSTATECHECKER::NeedLidStateRecovery(this) )
    {
      LODWORD(v8) = v8 | 1;
    }
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v6);
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 494;
  }
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v5);
}
