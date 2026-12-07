/*
 * XREFs of ?Init@DISPLAY_MUX_PAIRING@@QEAAJPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Init@DISPLAY_MUX_DEVICE@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_DEVICE@@U?$default_delete@VDISPLAY_MUX_DEVICE@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_DEVICE@@@Z
 *     ?SetPairingStatus@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J@Z
 *     ?UseNonFullSupportComponents@DISPLAY_MUX_MGR@@QEAA_NXZ
 */

__int64 __fastcall DISPLAY_MUX_PAIRING::Init(DISPLAY_MUX_PAIRING *this, struct _UNICODE_STRING *a2)
{
  UNICODE_STRING **v3; // rsi
  _OWORD *v5; // rax
  signed int v6; // ebx
  signed int v7; // edx
  signed int v9; // edx
  __int64 v10; // rbx

  v3 = (UNICODE_STRING **)((char *)this + 8);
  v5 = operator new(0xA8uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    *((_DWORD *)v5 + 18) = 0;
    *((_QWORD *)v5 + 10) = 0LL;
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
  }
  wistd::unique_ptr<DISPLAY_MUX_DEVICE,wistd::default_delete<DISPLAY_MUX_DEVICE>>::reset(v3, (UNICODE_STRING *)v5);
  if ( !*v3 )
  {
    v6 = -1073741801;
    v7 = 10;
LABEL_5:
    DISPLAY_MUX_PAIRING::SetPairingStatus(this, v7, v6);
    return (unsigned int)v6;
  }
  v6 = DISPLAY_MUX_DEVICE::Init((DISPLAY_MUX_DEVICE *)*v3, a2);
  if ( v6 < 0 )
  {
    v7 = 11;
    goto LABEL_5;
  }
  v9 = 1;
  v10 = *(_QWORD *)&(*v3)[4].Length;
  if ( HIDWORD(v10) != 1 )
  {
    v9 = 12;
  }
  DISPLAY_MUX_PAIRING::SetPairingStatus(this, v9, 0);
  if ( (_DWORD)v10 != 4 && !DISPLAY_MUX_MGR::UseNonFullSupportComponents(qword_14016D510) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1752;
    DISPLAY_MUX_PAIRING::SetPairingStatus(this, 14, 0);
  }
  return 0LL;
}
