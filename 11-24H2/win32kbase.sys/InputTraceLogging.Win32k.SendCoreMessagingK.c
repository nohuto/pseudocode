/*
 * XREFs of ?SendCoreMessagingK@Win32k@InputTraceLogging@@SAXW4_MIT_ENDPOINT@@@Z
 * Callers:
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 * Callees:
 *     ?MitEndpointToString@InputTraceLogging@@CAPEBDW4_MIT_ENDPOINT@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InputTraceLogging::Win32k::SendCoreMessagingK(int a1)
{
  const char *v1; // rax
  __int64 v2; // rcx
  int v3; // ecx
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-48h] BYREF
  const char *v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1402ACF00 > 4
    && (qword_1402ACF10 & 0x200) != 0
    && (qword_1402ACF18 & 0x200) == qword_1402ACF18 )
  {
    v1 = InputTraceLogging::MitEndpointToString(a1);
    if ( v1 )
    {
      v2 = -1LL;
      do
      {
        ++v2;
      }
      while ( v1[v2] );
      v3 = v2 + 1;
    }
    else
    {
      v1 = (const char *)&unk_140269C68;
      v3 = 1;
    }
    v7 = 0;
    v5 = v1;
    v6 = v3;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402ACF00, byte_14028CEDD, 0LL, 0LL, 3u, &v4);
  }
}
