/*
 * XREFs of xxxMessageEvent
 * Callers:
 *     xxxDDETrackPostHook
 *     xxxDDETrackSendHook
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     xxxCsEvent
 */

void __fastcall xxxMessageEvent(__int64 *a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  __int64 v12; // rax
  __int64 ThreadId; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rdx
  _QWORD v22[7]; // [rsp+20h] [rbp-38h] BYREF

  v10 = (_DWORD *)Win32AllocPoolWithQuotaZInit(120LL, 946107221LL);
  v11 = v10;
  if ( v10 )
  {
    *v10 = a5;
    v10[1] = 7340033;
    v10[2] = 112;
    if ( a1 )
    {
      v12 = *a1;
    }
    else
    {
      v12 = 0LL;
    }
    *((_QWORD *)v11 + 2) = v12;
    v11[6] = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    ThreadId = HMValidateHandleNoSecure(a3, 1LL);
    if ( ThreadId )
    {
      ThreadId = (__int64)PsGetThreadId(**(PETHREAD **)(ThreadId + 16));
    }
    *((_QWORD *)v11 + 4) = ThreadId;
    v11[10] = a2;
    *((_QWORD *)v11 + 6) = a3;
    *((_QWORD *)v11 + 7) = a4;
    if ( a6 )
    {
      v16 = *(_OWORD *)(a6 + 16);
      *((_OWORD *)v11 + 4) = *(_OWORD *)a6;
      v17 = *(_OWORD *)(a6 + 32);
      *((_OWORD *)v11 + 5) = v16;
      *(_QWORD *)&v16 = *(_QWORD *)(a6 + 48);
      *((_OWORD *)v11 + 6) = v17;
      *((_QWORD *)v11 + 14) = v16;
    }
    PtiCurrent(v15, v14);
    v20 = PtiCurrent(v19, v18);
    v22[0] = *((_QWORD *)v20 + 48);
    *((_QWORD *)v20 + 48) = v22;
    v22[2] = Win32FreePool;
    v22[1] = v11;
    xxxCsEvent(v11, 112LL);
    PopAndFreeW32ThreadLock(v22, v21);
  }
}
