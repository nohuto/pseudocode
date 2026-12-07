/*
 * XREFs of ?Channel_SyncFlush@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_SYNCFLUSH@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CComposition::Channel_SyncFlush(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_SYNCFLUSH *a4)
{
  _QWORD *v4; // r8
  unsigned int v5; // eax
  unsigned int v6; // r9d
  DWORD v7; // ebx
  DWORD v8; // r9d
  unsigned int v10; // eax
  struct CChannelContext *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v4 = (_QWORD *)((char *)this + 944);
  v5 = *((_DWORD *)this + 242);
  v6 = v5 + 1;
  if ( v5 + 1 < v5 )
  {
    v7 = -2147024362;
    v10 = 181;
    v8 = -2147024362;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v10, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x568u, 0LL);
    return v7;
  }
  v7 = 0;
  if ( v6 <= *((_DWORD *)this + 241) )
  {
    *(_QWORD *)(*v4 + 8LL * *((unsigned int *)this + 242)) = a2;
    *((_DWORD *)this + 242) = v6;
    goto LABEL_4;
  }
  v7 = DynArrayImpl<1>::AddMultipleAndSet((__int64)this + 944, 8u, (__int64)v4, &v11);
  v8 = v7;
  if ( (v7 & 0x80000000) != 0 )
  {
    v10 = 192;
    goto LABEL_7;
  }
LABEL_4:
  CMILRefCountImpl::AddReference((struct CChannelContext *)((char *)v11 + 8));
  return v7;
}
