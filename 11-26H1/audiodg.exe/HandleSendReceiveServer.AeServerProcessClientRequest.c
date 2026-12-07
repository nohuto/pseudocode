/*
 * XREFs of ?AeServerProcessClientRequest@HandleSendReceiveServer@@AEAAJPEAU_AE_API_MSG@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@PEAX@Z
 * Callers:
 *     ?AeServerApiLoop@HandleSendReceiveServer@@AEAAJXZ
 * Callees:
 *     ?ExtractHandle@HandleSendReceiveServer@@AEAAJAEBQEAU_AE_API_MSG@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@@Z
 *     ?ValidateStopListening@HandleSendReceiveServer@@AEAAJAEBQEAU_AE_API_MSG@@@Z
 */

__int64 __fastcall HandleSendReceiveServer::AeServerProcessClientRequest(
        HandleSendReceiveServer *this,
        struct _AE_API_MSG *a2,
        struct _ALPC_MESSAGE_ATTRIBUTES *a3,
        void *a4)
{
  __int64 result; // rax
  struct _AE_API_MSG *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( *((_WORD *)a2 + 1) != 48 )
  {
LABEL_5:
    result = 3221225647LL;
    goto LABEL_4;
  }
  if ( *((_DWORD *)a2 + 10) != 1 )
  {
    if ( *((_DWORD *)a2 + 10) == 2 )
    {
      result = HandleSendReceiveServer::ValidateStopListening(this, (PPORT_MESSAGE *)&v6);
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  result = HandleSendReceiveServer::ExtractHandle(this, &v6, a3);
LABEL_4:
  *((_DWORD *)a2 + 11) = result;
  return result;
}
