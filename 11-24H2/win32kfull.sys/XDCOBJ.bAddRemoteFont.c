/*
 * XREFs of ?bAddRemoteFont@XDCOBJ@@QEAAHPEAVPFF@@@Z
 * Callers:
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     NtGdiAddEmbFontToDC
 * Callees:
 *     __security_check_cookie
 *     Feature_834829626__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall XDCOBJ::bAddRemoteFont(XDCOBJ *this, struct PFF *a2)
{
  unsigned int v4; // ebx
  _QWORD *v6; // rax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+24h] [rbp-24h]

  v4 = 0;
  if ( (unsigned int)Feature_834829626__private_IsEnabledDeviceUsageNoInline() && *((_DWORD *)a2 + 16) == -1 )
  {
    v7 = 63123144;
    v8 = 1LL;
    RtlLogUnexpectedCodepath((__int64)&v7);
    return 0LL;
  }
  else
  {
    v6 = (_QWORD *)Win32AllocPoolZInit(16LL, 1684300103LL);
    if ( v6 )
    {
      v4 = 1;
      v6[1] = *(_QWORD *)(*(_QWORD *)this + 2072LL);
      *(_QWORD *)(*(_QWORD *)this + 2072LL) = v6;
      *v6 = a2;
      ++*((_DWORD *)a2 + 16);
    }
    return v4;
  }
}
