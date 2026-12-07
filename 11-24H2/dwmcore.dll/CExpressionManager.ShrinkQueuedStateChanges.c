/*
 * XREFs of ?ShrinkQueuedStateChanges@CExpressionManager@@AEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?RemoveAt@?$DynArray@UQueuedAnimationStateChange@@$00@@QEAAJI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::ShrinkQueuedStateChanges(CExpressionManager *this)
{
  signed int v1; // ebx
  __int64 *v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 (__fastcall *v6)(CResource *); // rax
  int v7; // [rsp+38h] [rbp-49h] BYREF
  int ChannelCallbackId; // [rsp+3Ch] [rbp-45h] BYREF
  _DWORD v9[2]; // [rsp+40h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-29h] BYREF
  void *v12; // [rsp+68h] [rbp-19h]
  int v13; // [rsp+70h] [rbp-11h]
  int v14; // [rsp+74h] [rbp-Dh]
  _DWORD *v15; // [rsp+78h] [rbp-9h]
  __int64 v16; // [rsp+80h] [rbp-1h]
  int *p_ChannelCallbackId; // [rsp+88h] [rbp+7h]
  __int64 v18; // [rsp+90h] [rbp+Fh]
  int *v19; // [rsp+98h] [rbp+17h]
  __int64 v20; // [rsp+A0h] [rbp+1Fh]

  v1 = *((_DWORD *)this + 62) - 1;
  if ( v1 >= 0 )
  {
    v2 = (__int64 *)((char *)this + 224);
    v3 = 16LL * v1;
    do
    {
      v4 = *(_QWORD *)(*v2 + v3 + 8);
      v5 = *(_QWORD *)(v4 + 56);
      if ( (!v5 || !*(_DWORD *)(v5 + 108) || !*(_DWORD *)(v4 + 72))
        && !CPtrArray<CVisual>::GetCount((_QWORD *)(v4 + 32)) )
      {
        if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 4) != 0 && (qword_18044BDD0 & 4) == qword_18044BDD0 )
        {
          v7 = *(_DWORD *)(v4 + 72);
          ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)v4);
          v9[0] = (*(__int64 (**)(void))(*(_QWORD *)v4 + 144LL))();
          v20 = 4LL;
          v19 = &v7;
          v18 = 4LL;
          p_ChannelCallbackId = &ChannelCallbackId;
          v16 = 4LL;
          v15 = v9;
          *(_DWORD *)&EventDescriptor.Level = 4;
          UserData.Ptr = (ULONGLONG)off_18044BDC0;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = 4LL;
          UserData.Size = *(unsigned __int16 *)off_18044BDC0;
          UserData.Reserved = 2;
          v12 = &unk_18041A41B;
          v13 = 90;
          v14 = 1;
          v9[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
        }
        v6 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v4 + 16LL);
        if ( v6 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
        {
          CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease((CResource *)v4);
        }
        else
        {
          v6((CResource *)v4);
        }
        DynArray<QueuedAnimationStateChange,1>::RemoveAt(v2, v1);
      }
      v3 -= 16LL;
      --v1;
    }
    while ( v1 >= 0 );
  }
}
