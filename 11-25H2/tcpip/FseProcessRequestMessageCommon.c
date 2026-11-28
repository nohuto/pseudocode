/*
 * XREFs of FseProcessRequestMessageCommon @ 0x1401B1EB0
 * Callers:
 *     FseProcessPortReserveRequest @ 0x1400BFEE0 (FseProcessPortReserveRequest.c)
 *     FseProcessPortReleaseRequest @ 0x1401308A0 (FseProcessPortReleaseRequest.c)
 *     FseProcessClientInitRequest @ 0x1401B17CC (FseProcessClientInitRequest.c)
 * Callees:
 *     WPP_SF_qq @ 0x140160A8C (WPP_SF_qq.c)
 *     CreateMessageContext @ 0x1401B15F4 (CreateMessageContext.c)
 *     FseSendRequestMessage @ 0x1401B1FDC (FseSendRequestMessage.c)
 *     PopulateResponseData @ 0x1401B2B80 (PopulateResponseData.c)
 *     WPP_SF_di @ 0x1401B310C (WPP_SF_di.c)
 */

__int64 __fastcall FseProcessRequestMessageCommon(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        void *a5,
        unsigned int a6,
        char a7,
        char a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  int v13; // esi
  int v14; // eax
  __int64 v15; // r8
  int v16; // r9d
  int v18; // ebx
  __int64 v19; // [rsp+50h] [rbp-18h] BYREF

  v19 = 0LL;
  v13 = a1;
  v14 = CreateMessageContext(a1, a2, 1, 0, a4, a5, a6, a11, &v19);
  if ( v14 >= 0 )
  {
    v18 = v19;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Eu,
        (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
        a2,
        v19 + 112);
    LOBYTE(v16) = a7;
    return FseSendRequestMessage(v13, v18, v15, v16, a8, a9);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_di(*((_QWORD *)WPP_GLOBAL_Control + 3), &WPP_GLOBAL_Control, v15, (unsigned int)v14, a2);
    return PopulateResponseData(1, a4, -1073741801, 0, a11);
  }
}
