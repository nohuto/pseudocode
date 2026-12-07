/*
 * XREFs of ?ProcessMuxDeviceDeparture@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?HandleMuxPnPNotification@DISPLAY_MUX_MGR@@CAJPEAX0@Z
 * Callees:
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_PAIRING@@U?$default_delete@VDISPLAY_MUX_PAIRING@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_PAIRING@@@Z
 *     _DXGKCALLONEXIT__lambda_96bfa8b8d9164ea99605e9dd3e2514da____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 */

__int64 __fastcall DISPLAY_MUX_MGR::ProcessMuxDeviceDeparture(DISPLAY_MUX_MGR *this, struct _UNICODE_STRING *a2)
{
  DISPLAY_MUX_PAIRING **v2; // rbx
  __int64 v4; // rdx
  unsigned int v5; // ebx
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  struct _UNICODE_STRING *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v9 = 0;
  v2 = (DISPLAY_MUX_PAIRING **)((char *)this + 72);
  --*((_DWORD *)this + 27);
  v7[0] = &v9;
  v7[1] = &v10;
  v4 = *((_QWORD *)this + 9);
  v8 = 1;
  if ( v4 )
  {
    if ( RtlEqualUnicodeString(a2, *(PCUNICODE_STRING *)(v4 + 8), 1u) )
    {
      wistd::unique_ptr<DISPLAY_MUX_PAIRING,wistd::default_delete<DISPLAY_MUX_PAIRING>>::reset(v2);
      v5 = v9;
      goto LABEL_7;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2865;
    v5 = -1073741294;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2855;
    v5 = -1073741601;
  }
  v9 = v5;
LABEL_7:
  DXGKCALLONEXIT__lambda_96bfa8b8d9164ea99605e9dd3e2514da____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v7);
  return v5;
}
