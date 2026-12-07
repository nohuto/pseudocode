/*
 * XREFs of GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_1b0c182535871ea6c5139e310f080a01___
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ
 * Callees:
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

void __fastcall GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_1b0c182535871ea6c5139e310f080a01___(
        __int64 a1)
{
  volatile signed __int32 *v2; // rbx
  HKEY v3; // rcx
  const WCHAR *v4; // rdx
  unsigned __int32 ValueW; // eax
  __int64 v6; // r9
  const char *v7; // r8
  __int64 v8; // rdx
  DWORD pcbData[2]; // [rsp+40h] [rbp-38h] BYREF
  _DWORD pvData[2]; // [rsp+48h] [rbp-30h] BYREF
  __int128 v11; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get((__int64 *)pcbData);
  v2 = *(volatile signed __int32 **)pcbData;
  if ( *(_QWORD *)pcbData )
  {
    v3 = *(HKEY *)(*(_QWORD *)pcbData + 40LL);
    v4 = **(const WCHAR ***)a1;
    if ( !v3 )
    {
      v6 = 2150040151LL;
      v7 = "pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp";
      v8 = 113LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)v7, (const char *)v6);
      goto LABEL_6;
    }
    pcbData[0] = 24;
    ValueW = RegGetValueW(v3, v4, L"VirtualDesktop", 8u, 0LL, pvData, pcbData);
    if ( ValueW == 2 )
    {
      goto LABEL_6;
    }
    if ( ValueW )
    {
      if ( (int)wil::details::in1diag3::Return_Win32(
                  retaddr,
                  127LL,
                  (__int64)"pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp",
                  (const char *)ValueW) < 0 )
      {
        goto LABEL_6;
      }
    }
    else if ( pcbData[0] != 24 )
    {
      v7 = "pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp";
      v8 = 129LL;
LABEL_16:
      v6 = 2147942413LL;
      goto LABEL_17;
    }
    if ( pvData[0] == 16 )
    {
      if ( pvData[1] == 1447309360 )
      {
        *(_OWORD *)(*(_QWORD *)(a1 + 8) + 112LL) = v11;
LABEL_6:
        if ( v2 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase>::Release(v2);
        }
        return;
      }
      v8 = 62LL;
    }
    else
    {
      v8 = 61LL;
    }
    v7 = "pcshell\\twinui\\appviewmanager\\lib\\Persistence.h";
    goto LABEL_16;
  }
}
