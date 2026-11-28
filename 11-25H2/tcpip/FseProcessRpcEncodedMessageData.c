/*
 * XREFs of FseProcessRpcEncodedMessageData @ 0x1401AF9E0
 * Callers:
 *     FseProcessIncomingMessage @ 0x1401B18F0 (FseProcessIncomingMessage.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     Feature_4259476793__private_IsEnabledDeviceUsageNoInline @ 0x1401AEFE4 (Feature_4259476793__private_IsEnabledDeviceUsageNoInline.c)
 *     FseMidlObjectDecode @ 0x1401AF5CC (FseMidlObjectDecode.c)
 */

__int64 __fastcall FseProcessRpcEncodedMessageData(int a1, void *a2, unsigned int a3, _QWORD *a4)
{
  __int64 (__fastcall *v8)(); // rbx
  __int64 result; // rax
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  *a4 = 0LL;
  v8 = PORT_TRACKER_MESSAGE0_MARSHAL_Decode;
  if ( a1 != 1 )
    v8 = 0LL;
  if ( !(unsigned int)Feature_4259476793__private_IsEnabledDeviceUsageNoInline() || v8 )
  {
    result = FseMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))v8, a2, a3, &v10);
    if ( (int)result >= 0 )
      *a4 = v10;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x28u,
        (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids,
        a1);
    return 3221225485LL;
  }
  return result;
}
