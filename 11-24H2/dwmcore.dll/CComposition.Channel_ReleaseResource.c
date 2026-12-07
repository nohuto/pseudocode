/*
 * XREFs of ?Channel_ReleaseResource@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_RELEASERESOURCE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?FailFastOnMalformedPacket@CComposition@@KAXW4MILCMD_CRASHID@@PEBX@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CComposition::Channel_ReleaseResource(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_RELEASERESOURCE *a4)
{
  unsigned int v4; // esi
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // ebx
  void (__fastcall *v9)(CResource *, struct CChannelContext *); // rax
  unsigned int v10; // r12d
  CMessageConversationHost *v11; // r14
  __int64 (__fastcall *v12)(CMessageConversationHost *__hidden, unsigned int, unsigned int); // r15
  __int64 ChannelCallbackId; // rdx
  __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // edx
  CResource *v17; // rcx
  void (*v18)(void); // rax
  int *v20; // r14
  int v21; // r9d
  _DWORD *v22; // r8

  v4 = *((_DWORD *)a4 + 1);
  if ( !v4
    || v4 >= *((_DWORD *)a3 + 7)
    || (v6 = *((_QWORD *)a3 + 5), !*(_DWORD *)(*((_DWORD *)a3 + 6) * v4 + v6))
    || (v7 = *(_QWORD *)(*((_DWORD *)a3 + 6) * v4 + v6 + 8)) == 0 )
  {
    CComposition::FailFastOnMalformedPacket(0x5DDE76F2u, 0LL);
  }
  v8 = 0;
  v9 = *(void (__fastcall **)(CResource *, struct CChannelContext *))(*(_QWORD *)v7 + 168LL);
  if ( (char *)v9 == (char *)CNotificationResource::DetachFromChannel )
  {
    if ( *(struct CChannelContext **)(v7 + 56) == a2 )
    {
      if ( CNotificationResource::ShouldNotify((CNotificationResource *)v7) )
      {
        v10 = *(_DWORD *)(v7 + 72);
        v11 = *(CMessageConversationHost **)(*(_QWORD *)(v7 + 24) + 6432LL);
        v12 = *(__int64 (__fastcall **)(CMessageConversationHost *__hidden, unsigned int, unsigned int))(*(_QWORD *)v11 + 88LL);
        ChannelCallbackId = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)v7);
        if ( v12 == CMessageConversationHost::FlushCallbackId )
        {
          (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(**((_QWORD **)v11 + 3) + 80LL))(
            *((_QWORD **)v11 + 3),
            ChannelCallbackId,
            v10,
            0LL);
        }
        else
        {
          v12(v11, ChannelCallbackId, v10);
        }
      }
      *(_DWORD *)(v7 + 72) = 0;
    }
    CResource::DetachFromChannel((CResource *)v7, a2);
  }
  else if ( v9 == CResource::DetachFromChannel )
  {
    CResource::DetachFromChannel((CResource *)v7, a2);
  }
  else
  {
    ((void (__fastcall *)(__int64, struct CChannelContext *, _QWORD))v9)(v7, a2, 0LL);
  }
  v14 = *((_QWORD *)a2 + 6);
  if ( v4 < *(_DWORD *)(v14 + 28)
    && (v15 = *(_QWORD *)(v14 + 40), *(_DWORD *)(*(_DWORD *)(v14 + 24) * v4 + v15))
    && (v20 = (int *)(v15 + *(_DWORD *)(v14 + 24) * v4)) != 0LL )
  {
    v21 = *v20;
    if ( *((_QWORD *)v20 + 1) )
    {
      v22 = *(_DWORD **)(v14 + 56);
      if ( v21 != 188 )
      {
        v16 = v21 - 32;
        switch ( v21 )
        {
          case 32:
          case 33:
          case 35:
          case 38:
          case 40:
            --v22[30];
            goto LABEL_27;
          case 41:
            --v22[31];
            goto LABEL_27;
          case 44:
          case 163:
            --v22[26];
            goto LABEL_27;
          case 90:
            --v22[29];
            goto LABEL_27;
          case 91:
          case 164:
          case 180:
            break;
          default:
            --v22[27];
            goto LABEL_27;
        }
      }
      --v22[28];
      v16 = v21 - 32;
      if ( v21 == 188 )
      {
LABEL_24:
        --dword_18044E330;
      }
      else
      {
LABEL_27:
        switch ( v16 )
        {
          case 0:
          case 1:
          case 3:
          case 6:
          case 8:
            --dword_18044E338;
            break;
          case 9:
            --dword_18044E33C;
            break;
          case 12:
          case 131:
            --dword_18044E328;
            break;
          case 58:
            --dword_18044E334;
            break;
          case 59:
          case 132:
          case 148:
            goto LABEL_24;
          default:
            --dword_18044E32C;
            break;
        }
      }
      v17 = (CResource *)*((_QWORD *)v20 + 1);
      v18 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
      if ( (char *)v18 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v17);
      }
      else
      {
        v18();
      }
      *((_QWORD *)v20 + 1) = 0LL;
    }
    memset_0((void *)(*(_QWORD *)(v14 + 40) + v4 * *(_DWORD *)(v14 + 24)), 0, *(unsigned int *)(v14 + 24));
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070006, 0x90Au, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070006, 0x5BEu, 0LL);
    return (unsigned int)-2147024890;
  }
  return v8;
}
