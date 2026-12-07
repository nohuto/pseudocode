/*
 * XREFs of LogInputQueueWakeTransfer
 * Callers:
 *     ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 */

int __fastcall LogInputQueueWakeTransfer(__int64 a1, __int64 a2, __int64 *a3)
{
  _UNKNOWN **WindowDetails; // rax
  __int64 v4; // rdi
  __int64 v8; // r9
  int v9; // r15d
  __int64 v10; // r9
  int v11; // r13d
  unsigned int v12; // ebx
  __int128 v13; // xmm1
  __int64 v14; // rax
  _KTHREAD *v15; // rcx
  _KTHREAD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v21; // [rsp+B8h] [rbp-80h] BYREF
  int v22; // [rsp+BCh] [rbp-7Ch] BYREF
  int v23; // [rsp+C0h] [rbp-78h] BYREF
  int v24; // [rsp+C4h] [rbp-74h] BYREF
  int v25; // [rsp+C8h] [rbp-70h] BYREF
  unsigned int ThreadId; // [rsp+CCh] [rbp-6Ch] BYREF
  int v27; // [rsp+D0h] [rbp-68h] BYREF
  int v28; // [rsp+D4h] [rbp-64h] BYREF
  unsigned int v29; // [rsp+D8h] [rbp-60h] BYREF
  unsigned int v30; // [rsp+DCh] [rbp-5Ch] BYREF
  int v31; // [rsp+E0h] [rbp-58h] BYREF
  int v32; // [rsp+E4h] [rbp-54h] BYREF
  __int128 v33; // [rsp+E8h] [rbp-50h] BYREF
  const wchar_t *v34; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v35; // [rsp+100h] [rbp-38h] BYREF
  __int128 v36; // [rsp+108h] [rbp-30h]
  __int128 v37; // [rsp+118h] [rbp-20h]
  void *v38; // [rsp+128h] [rbp-10h]
  _BYTE v39[40]; // [rsp+130h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+180h] [rbp+48h] BYREF
  int v41; // [rsp+1A0h] [rbp+68h] BYREF

  WindowDetails = &retaddr;
  v4 = 0LL;
  if ( dword_1403BEC98 )
  {
    v8 = *(_QWORD *)(a1 + 472);
    v9 = *(_DWORD *)(v8 + 56);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v8 + 40);
      if ( v10 )
      {
        v11 = *(_DWORD *)(v10 + 24);
        LODWORD(WindowDetails) = SharedUserData.TickCount.LowPart;
        v12 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(v10 + 48);
        if ( v12 >= 0x32 )
        {
          WindowDetails = (_UNKNOWN **)InputTraceLogging::GetWindowDetails((__int64)v39, (__int64)a3);
          v13 = *((_OWORD *)WindowDetails + 1);
          v36 = *(_OWORD *)WindowDetails;
          v38 = WindowDetails[4];
          v37 = v13;
          if ( (unsigned int)dword_1403BEC98 > 5 )
          {
            v33 = v36;
            v41 = HIDWORD(v38);
            v21 = (int)v38;
            v22 = HIDWORD(v37);
            v34 = (const wchar_t *)v37;
            v23 = DWORD2(v37);
            if ( a3 )
            {
              v4 = *a3;
            }
            v14 = *(_QWORD *)(a2 + 488);
            v35 = v4;
            v24 = *(_DWORD *)(v14 + 4);
            v15 = *(_KTHREAD **)a2;
            v25 = *(_DWORD *)(*(_QWORD *)(a2 + 488) + 8LL);
            ThreadId = (unsigned int)PsGetThreadId(v15);
            v27 = *(_DWORD *)(*(_QWORD *)(a1 + 488) + 4LL);
            v16 = *(_KTHREAD **)a1;
            v28 = *(_DWORD *)(*(_QWORD *)(a1 + 488) + 8LL);
            v30 = v12;
            v29 = (unsigned int)PsGetThreadId(v16);
            v31 = v11;
            v32 = v9;
            LODWORD(WindowDetails) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
                                       v17,
                                       byte_1403886F0,
                                       v18,
                                       v19,
                                       (__int64)&v32,
                                       (__int64)&v31,
                                       (__int64)&v30,
                                       (__int64)&v29,
                                       (__int64)&v28,
                                       (__int64)&v27,
                                       (__int64)&ThreadId,
                                       (__int64)&v25,
                                       (__int64)&v24,
                                       (__int64)&v35,
                                       &v34,
                                       (__int64)&v23,
                                       (__int64)&v22,
                                       (__int64)&v21,
                                       (__int64)&v41,
                                       (const wchar_t **)&v33 + 1,
                                       (const size_t **)&v33);
          }
        }
      }
    }
  }
  return (int)WindowDetails;
}
