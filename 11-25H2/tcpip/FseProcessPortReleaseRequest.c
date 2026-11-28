/*
 * XREFs of FseProcessPortReleaseRequest @ 0x1401308A0
 * Callers:
 *     PtClientReleasePortRange @ 0x140083430 (PtClientReleasePortRange.c)
 * Callees:
 *     FseCreatePortReleaseRequestMessage @ 0x1401309C4 (FseCreatePortReleaseRequestMessage.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_qq @ 0x140160A8C (WPP_SF_qq.c)
 *     FseProcessRequestMessageCommon @ 0x1401B1EB0 (FseProcessRequestMessageCommon.c)
 */

__int64 __fastcall FseProcessPortReleaseRequest(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // r8
  signed __int64 v5; // rbx
  int PortReleaseRequestMessage; // eax
  int v7; // r8d
  int v9; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+90h] [rbp+18h]
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = 0LL;
  v9 = 0;
  v3 = a1;
  v10 = 0;
  v4 = *(_QWORD *)(a1 + 168);
  v5 = _InterlockedIncrement64((volatile signed __int64 *)(v4 + 48));
  PortReleaseRequestMessage = FseCreatePortReleaseRequestMessage(a1, v5, (int)v4 + 24, a2, (__int64)&v11, (__int64)&v9);
  if ( PortReleaseRequestMessage >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 34LL, &WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, a2, v5);
    FseProcessRequestMessageCommon(v3, v5, v7, 8194, v11, v9, 1, 0, 0);
    return v10;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        33LL,
        &WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
        (unsigned int)PortReleaseRequestMessage);
    return 3221225495LL;
  }
}
