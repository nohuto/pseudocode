/*
 * XREFs of ?ExtractHandle@HandleSendReceiveServer@@AEAAJAEBQEAU_AE_API_MSG@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@@Z
 * Callers:
 *     ?AeServerProcessClientRequest@HandleSendReceiveServer@@AEAAJPEAU_AE_API_MSG@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@PEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HandleSendReceiveServer::ExtractHandle(
        HandleSendReceiveServer *this,
        struct _AE_API_MSG *const *a2,
        struct _ALPC_MESSAGE_ATTRIBUTES *a3)
{
  __int64 v3; // rdi
  PVOID MessageAttribute; // rax
  void (__fastcall ***v6)(_QWORD, _QWORD); // rcx
  unsigned int v7; // ebx

  v3 = (__int64)*a2;
  if ( (a3->ValidAttributes & 0x10000000) == 0 )
  {
    v7 = -1073741649;
    goto LABEL_8;
  }
  MessageAttribute = AlpcGetMessageAttribute(a3, 0x10000000u);
  if ( !MessageAttribute )
  {
    v7 = -1073741816;
LABEL_8:
    *(_DWORD *)(v3 + 44) = v7;
    return v7;
  }
  v6 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 4);
  v7 = 0;
  if ( v6 )
  {
    (**v6)(v6, *((_QWORD *)MessageAttribute + 1));
  }
  else
  {
    NtClose(*((HANDLE *)MessageAttribute + 1));
  }
  return v7;
}
