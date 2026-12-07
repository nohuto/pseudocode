/*
 * XREFs of ?ReleaseHandleTableEntries@CResourceTable@@QEAA_NPEAVCComposition@@PEAVCChannelContext@@@Z
 * Callers:
 *     ?CloseChannel@CComposition@@IEAAJI@Z
 * Callees:
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CResourceTable::ReleaseHandleTableEntries(
        CResourceTable *this,
        struct CComposition *a2,
        struct CChannelContext *a3,
        __int64 a4)
{
  unsigned int v4; // eax
  struct CChannelContext *v5; // r15
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  _QWORD *v9; // r8
  _DWORD *v11; // rsi
  _QWORD *v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // r14
  void (__fastcall *v15)(CResource *, struct CChannelContext *); // rax
  unsigned int v16; // r13d
  CMessageConversationHost *v17; // r15
  __int64 (__fastcall *v18)(CMessageConversationHost *__hidden, unsigned int, unsigned int); // r12
  unsigned int ChannelCallbackId; // r10d
  __int64 v20; // r14
  __int64 v21; // rax
  int *v22; // r15
  int v23; // r8d
  _DWORD *v24; // r9
  int v25; // edx
  CResource *v26; // rcx
  void (*v27)(void); // rax
  CResource *v28; // rcx

  v4 = *((_DWORD *)this + 7);
  LOBYTE(a4) = 0;
  v5 = a3;
  v7 = 0;
  if ( v4 )
  {
    v8 = (_DWORD *)((char *)this + 24);
    v9 = (_QWORD *)((char *)this + 40);
    do
    {
      if ( v7 && v7 < v4 && *(_DWORD *)(*v8 * v7 + *v9) )
      {
        v11 = v8;
        v12 = v9;
        v13 = *v9 + *v8 * v7;
        if ( v13 )
        {
          v14 = *(_QWORD *)(v13 + 8);
          if ( v14 )
          {
            v15 = *(void (__fastcall **)(CResource *, struct CChannelContext *))(*(_QWORD *)v14 + 168LL);
            if ( (char *)v15 == (char *)CNotificationResource::DetachFromChannel )
            {
              if ( *(struct CChannelContext **)(v14 + 56) == v5 )
              {
                if ( CNotificationResource::ShouldNotify(*(CNotificationResource **)(v13 + 8)) )
                {
                  v16 = *(_DWORD *)(v14 + 72);
                  v17 = *(CMessageConversationHost **)(*(_QWORD *)(v14 + 24) + 6432LL);
                  v18 = *(__int64 (__fastcall **)(CMessageConversationHost *__hidden, unsigned int, unsigned int))(*(_QWORD *)v17 + 88LL);
                  ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)v14);
                  if ( v18 == CMessageConversationHost::FlushCallbackId )
                  {
                    (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD))(**((_QWORD **)v17 + 3) + 80LL))(
                      *((_QWORD **)v17 + 3),
                      ChannelCallbackId,
                      v16,
                      0LL);
                  }
                  else
                  {
                    v18(v17, ChannelCallbackId, v16);
                  }
                  v5 = a3;
                }
                *(_DWORD *)(v14 + 72) = 0;
              }
              CResource::DetachFromChannel((CResource *)v14, v5);
            }
            else
            {
              LOBYTE(v9) = 1;
              v28 = *(CResource **)(v13 + 8);
              if ( v15 == CResource::DetachFromChannel )
              {
                CResource::DetachFromChannel(v28, v5);
              }
              else
              {
                ((void (__fastcall *)(CResource *, struct CChannelContext *, _QWORD *, __int64))v15)(v28, v5, v9, a4);
              }
            }
            v20 = *((_QWORD *)v5 + 6);
            if ( v7 < *(_DWORD *)(v20 + 28)
              && (v21 = *(_QWORD *)(v20 + 40), *(_DWORD *)(*(_DWORD *)(v20 + 24) * v7 + v21))
              && (v22 = (int *)(v21 + *(_DWORD *)(v20 + 24) * v7)) != 0LL )
            {
              v23 = *v22;
              if ( *((_QWORD *)v22 + 1) )
              {
                v24 = *(_DWORD **)(v20 + 56);
                if ( v23 != 188 )
                {
                  v25 = v23 - 32;
                  switch ( v23 )
                  {
                    case 32:
                    case 33:
                    case 35:
                    case 38:
                    case 40:
                      --v24[30];
                      goto LABEL_37;
                    case 41:
                      --v24[31];
                      goto LABEL_37;
                    case 44:
                    case 163:
                      --v24[26];
                      goto LABEL_37;
                    case 90:
                      --v24[29];
                      goto LABEL_37;
                    case 91:
                    case 164:
                    case 180:
                      break;
                    default:
                      --v24[27];
                      goto LABEL_37;
                  }
                }
                --v24[28];
                v25 = v23 - 32;
                if ( v23 == 188 )
                {
LABEL_39:
                  --dword_18044E330;
                }
                else
                {
LABEL_37:
                  switch ( v25 )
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
                      goto LABEL_39;
                    default:
                      --dword_18044E32C;
                      break;
                  }
                }
                v26 = (CResource *)*((_QWORD *)v22 + 1);
                v27 = *(void (**)(void))(*(_QWORD *)v26 + 16LL);
                if ( (char *)v27 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
                {
                  CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v26);
                }
                else
                {
                  v27();
                }
                *((_QWORD *)v22 + 1) = 0LL;
              }
              memset_0((void *)(*(_QWORD *)(v20 + 40) + v7 * *(_DWORD *)(v20 + 24)), 0, *(unsigned int *)(v20 + 24));
            }
            else
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070006, 0x90Au, 0LL);
            }
            v5 = a3;
            LOBYTE(a4) = 1;
            v8 = v11;
            v9 = v12;
          }
        }
      }
      else
      {
        v8 = (_DWORD *)((char *)this + 24);
        v9 = (_QWORD *)((char *)this + 40);
      }
      v4 = *((_DWORD *)this + 7);
      ++v7;
    }
    while ( v7 < v4 );
  }
  return (unsigned __int8)a4;
}
