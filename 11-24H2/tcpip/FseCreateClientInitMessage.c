/*
 * XREFs of FseCreateClientInitMessage @ 0x1401AF298
 * Callers:
 *     FseProcessClientInitRequest @ 0x1401B1A4C (FseProcessClientInitRequest.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     FseGetCompleteMessage @ 0x1401AF770 (FseGetCompleteMessage.c)
 *     FseMidlObjectEncode @ 0x1401AFA68 (FseMidlObjectEncode.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     MIDL_user_free @ 0x140270510 (MIDL_user_free.c)
 */

__int64 __fastcall FseCreateClientInitMessage(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  PDEVICE_OBJECT v8; // rcx
  int CompleteMessage; // eax
  unsigned int v10; // ebx
  PDEVICE_OBJECT v11; // rcx
  unsigned __int16 v12; // dx
  unsigned int v14; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+34h] [rbp-4Ch] BYREF
  void *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v18[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]

  v17 = 0LL;
  v16 = 0LL;
  v14 = 0;
  v15 = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  *a5 = 0LL;
  memset(v18, 0, sizeof(v18));
  LODWORD(v18[0]) = 4352;
  DWORD2(v18[0]) = a4;
  v19 = 0LL;
  CompleteMessage = FseMidlObjectEncode(v8, v18, &v16, &v14);
  v10 = CompleteMessage;
  if ( CompleteMessage >= 0 )
  {
    CompleteMessage = FseGetCompleteMessage(1LL, a2, v16, v14, &v17, &v15);
    v10 = CompleteMessage;
    if ( CompleteMessage >= 0 )
    {
      *a5 = v17;
      *a6 = v15;
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v12 = 15;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v12 = 14;
LABEL_8:
      WPP_SF_d(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids, CompleteMessage);
    }
  }
  if ( v16 )
    MIDL_user_free(v16);
  return v10;
}
