/*
 * XREFs of ?Send@ServerPorts@CoreMessagingK@@SAJPEAXDPEBXI@Z
 * Callers:
 *     CoreMsgSend
 * Callees:
 *     ?AllocUninitialized@BufferCache@CoreMessagingK@@CAJGPEAPEAX@Z
 *     ?Free@BufferCache@CoreMessagingK@@SAXPEAX@Z
 *     ?TraceSend@Log@CoreMessagingK@@SAXPEBUConnectionTargetInfo@2@@Z
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 */

__int64 __fastcall CoreMessagingK::ServerPorts::Send(void *a1, __int64 a2, const void *a3, unsigned int a4)
{
  size_t v4; // r12
  char *v6; // rsi
  PPORT_MESSAGE v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  char *v12; // rbp
  int v13; // ebx
  __int64 v14; // rcx
  NTSTATUS v15; // eax
  PVOID Object; // [rsp+40h] [rbp-38h] BYREF
  PPORT_MESSAGE SendMessageW; // [rsp+48h] [rbp-30h] BYREF

  v4 = a4;
  v6 = 0LL;
  v7 = 0LL;
  if ( a4 > 0xFF9F )
  {
    v13 = -1073741582;
    goto LABEL_11;
  }
  Object = 0LL;
  v8 = ObReferenceObjectByHandle(a1, 0xF0000u, ExCoreMessagingObjectType, 0, &Object, 0LL);
  v12 = (char *)Object;
  v13 = v8;
  if ( v8 >= 0 )
  {
    if ( (*(unsigned int (**)(void))(*((_QWORD *)Object + 1) + 8LL))() == 1 )
    {
      v6 = v12;
LABEL_5:
      if ( !**((_QWORD **)v6 + 3) )
      {
        goto LABEL_14;
      }
      CoreMessagingK::Log::TraceSend((const struct CoreMessagingK::ConnectionTargetInfo *)(v6 + 8), v9, v10, v11);
      SendMessageW = 0LL;
      v13 = CoreMessagingK::BufferCache::AllocUninitialized((unsigned __int16)v4 + 96, (void **)&SendMessageW);
      if ( v13 >= 0 )
      {
        v7 = SendMessageW;
        memset(SendMessageW, 0, 0x50uLL);
        v7->u1.s1.TotalLength = v4 + 96;
        *((_DWORD *)&v7[1].DoNotUseThisField + 2) = 1;
        HIWORD(v7[1].MessageId) = 1;
        v7[1].CallbackId = (unsigned __int16)(v4 + 16);
        v7->u1.s1.DataLength = v4 + 56;
        v14 = (unsigned __int64)&v7[2] & -(__int64)((unsigned __int16)(v4 + 16) != 0);
        *(_DWORD *)(v14 + 8) = (unsigned __int16)(v4 + 16);
        *(_QWORD *)v14 = *((_QWORD *)v6 + 2);
        memmove((void *)(((unsigned __int64)&v7[2] & -(__int64)(v7[1].CallbackId != 0)) + 16), a3, v4);
        v15 = ZwAlpcSendWaitReceivePort(**((HANDLE **)v6 + 3), 0x10000u, v7, 0LL, 0LL, 0LL, 0LL, 0LL);
        v13 = v15;
        if ( v15 == STATUS_PORT_DISCONNECTED
          || v15 == STATUS_PORT_CLOSED
          || v15 == STATUS_REQUEST_CANCELED
          || v15 == STATUS_LPC_REQUESTS_NOT_ALLOWED )
        {
LABEL_14:
          v13 = -1073741769;
        }
      }
      goto LABEL_11;
    }
    v13 = -1073741811;
  }
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
  if ( v13 >= 0 )
  {
    goto LABEL_5;
  }
LABEL_11:
  CoreMessagingK::BufferCache::Free((char *)v7);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  return (unsigned int)v13;
}
