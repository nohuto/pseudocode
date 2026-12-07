/*
 * XREFs of ?ProcessMuxDeviceDeparture@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?HandleMuxPnPNotification@DISPLAY_MUX_MGR@@CAJPEAX0@Z
 * Callees:
 *     ?DoesMuxSymbolicLinkNameMatch@DISPLAY_MUX_PAIRING@@QEBA_NPEBU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_PAIRING@@U?$default_delete@VDISPLAY_MUX_PAIRING@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_PAIRING@@@Z
 *     _DXGKCALLONEXIT__lambda_b257937bd0f16e64a5442e34ce092156____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_b257937bd0f16e64a5442e34ce092156_::_lambda_b257937bd0f16e64a5442e34ce092156_
 *     DXGKCALLONEXIT__lambda_b257937bd0f16e64a5442e34ce092156___
 */

__int64 __fastcall DISPLAY_MUX_MGR::ProcessMuxDeviceDeparture(DISPLAY_MUX_MGR *this, struct _UNICODE_STRING *a2)
{
  const struct _UNICODE_STRING *v2; // r10
  __int64 v3; // r9
  DISPLAY_MUX_PAIRING **v4; // rbx
  PCUNICODE_STRING *v5; // rcx
  unsigned int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+10h] BYREF
  struct _UNICODE_STRING *v12; // [rsp+78h] [rbp+18h] BYREF

  v12 = a2;
  v11 = 0;
  v8 = *(_OWORD *)lambda_b257937bd0f16e64a5442e34ce092156_::_lambda_b257937bd0f16e64a5442e34ce092156_(
                    &v9,
                    (__int64)&v11,
                    (__int64)&v12,
                    (__int64)this);
  DXGKCALLONEXIT__lambda_b257937bd0f16e64a5442e34ce092156_((__int64)v10, &v8);
  --*(_DWORD *)(v3 + 108);
  v4 = (DISPLAY_MUX_PAIRING **)(v3 + 72);
  v5 = *(PCUNICODE_STRING **)(v3 + 72);
  if ( v5 )
  {
    if ( DISPLAY_MUX_PAIRING::DoesMuxSymbolicLinkNameMatch(v5, v2) )
    {
      wistd::unique_ptr<DISPLAY_MUX_PAIRING,wistd::default_delete<DISPLAY_MUX_PAIRING>>::reset(v4);
      v6 = v11;
      goto LABEL_7;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2901;
    v6 = -1073741294;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2891;
    v6 = -1073741601;
  }
  v11 = v6;
LABEL_7:
  DXGKCALLONEXIT__lambda_b257937bd0f16e64a5442e34ce092156____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v10);
  return v6;
}
