/*
 * XREFs of ?Channel_SetDescription@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_SETDESCRIPTION@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?FailFastOnMalformedPacket@CComposition@@KAXW4MILCMD_CRASHID@@PEBX@Z
 *     ?SetOwnerProcessName@CChannelContext@@QEAAXPEBDI@Z
 */

__int64 __fastcall CComposition::Channel_SetDescription(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_SETDESCRIPTION *a4,
        const void *a5,
        unsigned int a6)
{
  __int64 v6; // r8
  const char *v8; // rdx

  v6 = *((unsigned int *)a4 + 1);
  v8 = (char *)a4 + 8;
  if ( a6 < (int)v6 + 1 || v8[v6] )
  {
    CComposition::FailFastOnMalformedPacket(0x4AAC1A3Bu, 0LL);
  }
  CChannelContext::SetOwnerProcessName(a2, v8, v6);
  return 0LL;
}
