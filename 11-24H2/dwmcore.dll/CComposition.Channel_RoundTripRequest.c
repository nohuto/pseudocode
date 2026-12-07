/*
 * XREFs of ?Channel_RoundTripRequest@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_ROUNDTRIPREQUEST@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     McTemplateU0qqx_EventWriteTransfer
 */

__int64 __fastcall CComposition::Channel_RoundTripRequest(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_ROUNDTRIPREQUEST *a4)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  DWORD v6; // ebx
  DWORD v8; // r9d
  unsigned int v9; // eax
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v10 = *((unsigned int *)a4 + 1) | 0x100000000uLL;
  v4 = *((_DWORD *)this + 258);
  v5 = v4 + 1;
  if ( (unsigned int)v5 < v4 )
  {
    v6 = -2147024362;
    v9 = 181;
    v8 = -2147024362;
    goto LABEL_10;
  }
  v6 = 0;
  if ( (unsigned int)v5 <= *((_DWORD *)this + 257) )
  {
    *(_OWORD *)(*((_QWORD *)this + 126) + 16LL * v4) = v10;
    *((_DWORD *)this + 258) = v5;
    goto LABEL_4;
  }
  v6 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 1008, 0x10u, 1, &v10);
  v8 = v6;
  if ( (v6 & 0x80000000) != 0 )
  {
    v9 = 192;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v9, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x592u, 0LL);
    return v6;
  }
LABEL_4:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McTemplateU0qqx_EventWriteTransfer(*((__int64 *)&v10 + 1), v5, DWORD1(v10), v10, SBYTE8(v10));
  }
  return v6;
}
