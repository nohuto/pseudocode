/*
 * XREFs of FseCreatePortReleaseRequestMessage @ 0x1401309C4
 * Callers:
 *     FseProcessPortReleaseRequest @ 0x1401308A0 (FseProcessPortReleaseRequest.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     FseGetCompleteMessage @ 0x1401AF510 (FseGetCompleteMessage.c)
 *     FseMidlObjectEncode @ 0x1401AF808 (FseMidlObjectEncode.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     MIDL_user_free @ 0x140270510 (MIDL_user_free.c)
 */

__int64 __fastcall FseCreatePortReleaseRequestMessage(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int128 v7; // xmm0
  int CompleteMessage; // ebx
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  unsigned int v12; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+34h] [rbp-4Ch] BYREF
  void *v14; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v17[20]; // [rsp+4Ch] [rbp-34h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  v14 = 0LL;
  *a5 = 0LL;
  v12 = 0;
  v13 = 0;
  v19 = 0LL;
  *(_OWORD *)v17 = 0LL;
  v18 = a4;
  v7 = *a3;
  v16 = 8194;
  *(_OWORD *)&v17[4] = v7;
  CompleteMessage = FseMidlObjectEncode(a1, &v16, &v14, &v12);
  if ( CompleteMessage >= 0 )
  {
    CompleteMessage = FseGetCompleteMessage(1LL, a2, v14, v12, &v15, &v13);
    if ( CompleteMessage >= 0 )
    {
      *a5 = v15;
      *a6 = v13;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v10 = 24LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v10 = 22LL;
LABEL_5:
      WPP_SF_d(
        *((_QWORD *)v9 + 3),
        v10,
        &WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids,
        (unsigned int)CompleteMessage);
    }
  }
  if ( v14 )
    MIDL_user_free(v14);
  return (unsigned int)CompleteMessage;
}
