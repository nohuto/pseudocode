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
  unsigned int v8; // eax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  LODWORD(v9) = *((_DWORD *)a4 + 1);
  v4 = *((_DWORD *)this + 256);
  DWORD1(v9) = 1;
  *((_QWORD *)&v9 + 1) = 0LL;
  v5 = v4 + 1;
  if ( (unsigned int)v5 < v4 )
  {
    v6 = -2147024362;
    v8 = 183;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, v8, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x575u, 0LL);
    return v6;
  }
  v6 = 0;
  if ( (unsigned int)v5 <= *((_DWORD *)this + 255) )
  {
    *(_OWORD *)(*((_QWORD *)this + 125) + 16LL * v4) = v9;
    *((_DWORD *)this + 256) = v5;
    goto LABEL_4;
  }
  v6 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 1000, 0x10u, 1, &v9);
  if ( (v6 & 0x80000000) != 0 )
  {
    v8 = 194;
    goto LABEL_8;
  }
LABEL_4:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McTemplateU0qqx_EventWriteTransfer(*((__int64 *)&v9 + 1), v5, DWORD1(v9), v9, SBYTE8(v9));
  }
  return v6;
}
