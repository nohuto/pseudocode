/*
 * XREFs of ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?HandleMuxPnPNotification@DISPLAY_MUX_MGR@@CAJPEAX0@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Init@DISPLAY_MUX_PAIRING@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_PAIRING@@U?$default_delete@VDISPLAY_MUX_PAIRING@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_PAIRING@@@Z
 *     ?SetMdmStatus@DISPLAY_MUX_MGR@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_RUNTIME_STATUS@@J@Z
 *     ?swap@?$unique_ptr@VDISPLAY_MUX_SWITCH_OPERATION@@U?$default_delete@VDISPLAY_MUX_SWITCH_OPERATION@@@wistd@@@wistd@@QEAAXAEAV12@@Z
 *     _DXGKCALLONEXIT__lambda_23f63a387c5d7aad46529d1fde5cce3a____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 */

__int64 __fastcall DISPLAY_MUX_MGR::ProcessMuxDeviceArrival(DISPLAY_MUX_MGR *this, struct _UNICODE_STRING *a2)
{
  bool v2; // zf
  unsigned int v4; // ebx
  DISPLAY_MUX_PAIRING *v5; // rax
  int v6; // eax
  int v7; // r8d
  int v8; // edx
  _QWORD v10[2]; // [rsp+20h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-10h]
  int v12; // [rsp+60h] [rbp+20h] BYREF
  struct _UNICODE_STRING *v13; // [rsp+68h] [rbp+28h] BYREF
  DISPLAY_MUX_PAIRING *v14; // [rsp+70h] [rbp+30h] BYREF

  v13 = a2;
  ++*((_DWORD *)this + 27);
  v2 = *((_DWORD *)this + 20) == 1;
  v10[0] = &v12;
  v10[1] = &v13;
  v12 = -1073741823;
  v11 = 1;
  if ( v2 )
  {
    v4 = 0;
    if ( *((_QWORD *)this + 9) )
    {
      v12 = -1073741768;
      DISPLAY_MUX_MGR::SetMdmStatus((__int64)this, 2, -1073741768);
      v4 = v12;
      goto LABEL_12;
    }
    v5 = (DISPLAY_MUX_PAIRING *)operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v5 )
    {
      *(_DWORD *)v5 = 0;
      *((_QWORD *)v5 + 1) = 0LL;
      *((_QWORD *)v5 + 2) = 0LL;
      *((_QWORD *)v5 + 3) = 0LL;
      v14 = v5;
      v6 = DISPLAY_MUX_PAIRING::Init(v5, v13);
      v12 = v6;
      if ( v6 >= 0 )
      {
        wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::swap(
          (__int64 *)&v14,
          (__int64 *)this + 9);
LABEL_11:
        wistd::unique_ptr<DISPLAY_MUX_PAIRING,wistd::default_delete<DISPLAY_MUX_PAIRING>>::reset(&v14);
        goto LABEL_12;
      }
      v7 = v6;
      v8 = 5;
    }
    else
    {
      v7 = -1073741801;
      v14 = 0LL;
      v12 = -1073741801;
      v8 = 4;
    }
    DISPLAY_MUX_MGR::SetMdmStatus((__int64)this, v8, v7);
    v4 = v12;
    goto LABEL_11;
  }
  WdLogSingleEntry0(2LL);
  v4 = -1073741762;
  WdLogGlobalForLineNumber = 2796;
  v12 = -1073741762;
LABEL_12:
  DXGKCALLONEXIT__lambda_23f63a387c5d7aad46529d1fde5cce3a____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v10);
  return v4;
}
