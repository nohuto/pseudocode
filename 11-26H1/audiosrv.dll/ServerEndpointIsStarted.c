/*
 * XREFs of ?ServerEndpointIsStarted@@YA_NPEBG@Z
 * Callers:
 *     ?StartRpcServer@@YAJPEAG0PEAX1@Z
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callees:
 *     WPP_SF_
 *     WPP_SF_S
 */

char __fastcall ServerEndpointIsStarted(const unsigned __int16 *a1)
{
  char v2; // si
  RPC_STATUS v3; // eax
  __int64 i; // rdi
  RPC_BINDING_VECTOR *BindingVector[2]; // [rsp+30h] [rbp-10h] BYREF
  RPC_WSTR StringBinding; // [rsp+78h] [rbp+38h] BYREF
  RPC_WSTR Protseq; // [rsp+80h] [rbp+40h] BYREF
  RPC_WSTR String; // [rsp+88h] [rbp+48h] BYREF

  BindingVector[0] = 0LL;
  v2 = 0;
  v3 = RpcServerInqBindings(BindingVector);
  if ( v3 )
  {
    if ( v3 != 1718 )
    {
      return v2;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_32ce4dc7c9983b06931fda24fcb0e8f4_Traceguids, a1);
    }
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < BindingVector[0]->Count; i = (unsigned int)(i + 1) )
    {
      StringBinding = 0LL;
      if ( !RpcBindingToStringBindingW(BindingVector[0]->BindingH[i], &StringBinding) )
      {
        Protseq = 0LL;
        String = 0LL;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_32ce4dc7c9983b06931fda24fcb0e8f4_Traceguids,
            StringBinding);
        }
        if ( !RpcStringBindingParseW(StringBinding, 0LL, &Protseq, 0LL, &String, 0LL) )
        {
          if ( !(unsigned int)_o__wcsicmp((__int64)Protseq, (__int64)L"ncalrpc") )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xBu,
                (__int64)&WPP_32ce4dc7c9983b06931fda24fcb0e8f4_Traceguids);
            }
            if ( !(unsigned int)_o__wcsicmp((__int64)String, (__int64)a1) )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xCu,
                  (__int64)&WPP_32ce4dc7c9983b06931fda24fcb0e8f4_Traceguids,
                  a1);
              }
              v2 = 1;
              RpcStringFreeW(&Protseq);
              RpcStringFreeW(&StringBinding);
              RpcStringFreeW(&String);
              break;
            }
          }
          RpcStringFreeW(&Protseq);
          RpcStringFreeW(&String);
        }
        RpcStringFreeW(&StringBinding);
      }
    }
  }
  if ( BindingVector[0] )
  {
    RpcBindingVectorFree(BindingVector);
  }
  return v2;
}
