/*
 * XREFs of FseCreateClientInitMessage
 * Callers:
 *     FseProcessClientInitRequest
 * Callees:
 *     __security_check_cookie
 *     FseGetCompleteMessage
 *     FseMidlObjectEncode
 *     MIDL_user_free
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall FseCreateClientInitMessage(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  int CompleteMessage; // eax
  unsigned int v10; // ebx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  unsigned int v14; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-4Ch] BYREF
  void *v16; // [rsp+38h] [rbp-48h] BYREF
  unsigned int *v17; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v18[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]

  v17 = 0LL;
  v16 = 0LL;
  v14 = 0;
  v15 = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  }
  *a5 = 0LL;
  memset(v18, 0, sizeof(v18));
  LODWORD(v18[0]) = 4352;
  DWORD2(v18[0]) = a4;
  v19 = 0LL;
  CompleteMessage = FseMidlObjectEncode((__int64)v8, v18, &v16, &v14);
  v10 = CompleteMessage;
  if ( CompleteMessage >= 0 )
  {
    CompleteMessage = FseGetCompleteMessage(1u, a2, v16, v14, &v17, &v15);
    v10 = CompleteMessage;
    if ( CompleteMessage >= 0 )
    {
      *a5 = v17;
      *a6 = v15;
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        v12 = 15;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      v12 = 14;
LABEL_8:
      WPP_SF_d(v11->Logger, v12, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids, CompleteMessage);
    }
  }
  if ( v16 )
  {
    MIDL_user_free(v16);
  }
  return v10;
}
