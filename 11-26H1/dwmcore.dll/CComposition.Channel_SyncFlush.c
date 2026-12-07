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
  unsigned int v9; // eax
  struct CChannelContext *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v4 = (_QWORD *)((char *)this + 936);
  v5 = *((_DWORD *)this + 240);
  v6 = v5 + 1;
  if ( v5 + 1 < v5 )
  {
    v7 = -2147024362;
    v9 = 183;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v9, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x54Bu, 0LL);
    return v7;
  }
  v7 = 0;
  if ( v6 <= *((_DWORD *)this + 239) )
  {
    *(_QWORD *)(*v4 + 8LL * *((unsigned int *)this + 240)) = a2;
    *((_DWORD *)this + 240) = v6;
    goto LABEL_4;
  }
  v7 = DynArrayImpl<1>::AddMultipleAndSet((__int64)this + 936, 8u, (__int64)v4, &v10);
  if ( (v7 & 0x80000000) != 0 )
  {
    v9 = 194;
    goto LABEL_7;
  }
LABEL_4:
  CMILRefCountImpl::AddReference((struct CChannelContext *)((char *)v10 + 8));
  return v7;
}
