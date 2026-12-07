/*
 * XREFs of ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?CheckQuitMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@H@Z
 *     ?CheckRemoveHotkeyBit@@YAXPEAUtagTHREADINFO@@PEAUtagMLIST@@@Z
 *     DelQEntry
 *     FindQMsg
 *     HMValidateHandleNoSecure
 *     xxxDDETrackGetMessageHook
 */

__int64 __fastcall xxxReadPostMessage(
        struct tagTHREADINFO *a1,
        struct tagMSG *a2,
        struct tagWND *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v10; // r12d
  unsigned int v11; // edi
  __int64 **v12; // r13
  __int64 *QMsg; // rax
  __int64 v14; // rsi
  __int64 v15; // rax
  int v16; // ecx
  _QWORD *v17; // rax
  UINT message; // edx
  _OWORD *v20; // [rsp+30h] [rbp-58h]

  v10 = a6;
  v11 = 0;
  if ( (unsigned int)CheckQuitMessage(a1, a2, a6) )
  {
    return 1LL;
  }
  v12 = (__int64 **)((char *)a1 + 856);
  QMsg = FindQMsg(a1, (__int64 **)a1 + 107, a3, a4, a5, 0);
  v14 = (__int64)QMsg;
  if ( QMsg )
  {
    if ( (unsigned int)(*((_DWORD *)QMsg + 6) - 571) <= 1
      && (*((_QWORD *)a1 + 172) & 0x2000002000LL) == 0
      && QMsg[5] == 1 )
    {
      v10 = 1;
    }
    EtwTraceRetrievePostMessage((__int64)QMsg, v10);
    *((_DWORD *)a1 + 154) = *(_DWORD *)(v14 + 48);
    if ( *(_QWORD *)((char *)a1 + 804) != *(_QWORD *)(v14 + 52) )
    {
      _InterlockedOr((volatile signed __int32 *)a1 + 134, 0x100000u);
    }
    *((_DWORD *)a1 + 201) = *(_DWORD *)(v14 + 52);
    *((_DWORD *)a1 + 202) = *(_DWORD *)(v14 + 56);
    v20 = (_OWORD *)(v14 + 16);
    v15 = HMValidateHandleNoSecure(*(_QWORD *)(v14 + 16), 1);
    if ( v15 )
    {
      v16 = *(_DWORD *)(*(_QWORD *)(v15 + 40) + 288LL);
    }
    else
    {
      v16 = *(_DWORD *)(*((_QWORD *)a1 + 58) + 268LL);
    }
    *((_DWORD *)a1 + 203) = v16;
    *((_QWORD *)a1 + 102) = *(_QWORD *)(v14 + 80);
    *((_QWORD *)a1 + 78) = v14;
    *(_QWORD *)(*((_QWORD *)a1 + 59) + 512LL) = *(_QWORD *)(v14 + 72);
    tagTHREADINFO::UpdateInputSource((__int64)a1, v14 + 144);
    *(_OWORD *)&a2->hwnd = *v20;
    *(_OWORD *)&a2->wParam = *(_OWORD *)(v14 + 32);
    *(_OWORD *)&a2->time = *(_OWORD *)(v14 + 48);
    if ( v10 )
    {
      v17 = (_QWORD *)*((_QWORD *)a1 + 66);
      if ( (*(_DWORD *)(v14 + 100) & 1) != 0 )
      {
        *v17 |= 0x1000uLL;
      }
      else
      {
        *v17 &= ~0x1000uLL;
      }
      if ( *((_DWORD *)*v12 + 6) == 786 )
      {
        CheckRemoveHotkeyBit(a1, v12);
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 0x400) != 0
        && (int)CheckProcessForeground(a1) < 0 )
      {
        return 0LL;
      }
      DelQEntry((__int64)v12, v14, 1);
    }
    else
    {
      *((_QWORD *)a1 + 78) = 1LL;
    }
    message = a2->message;
    if ( message + 2147482655 <= 7 )
    {
      a2->message = message & 0x7FFFFFFF;
      xxxDDETrackGetMessageHook((__int64)a2);
      if ( !v10 && (__int64 *)v14 == FindQMsg(a1, v12, a3, a4, a5, 0) )
      {
        *v20 = *(_OWORD *)&a2->hwnd;
        *(_OWORD *)(v14 + 32) = *(_OWORD *)&a2->wParam;
        *(_OWORD *)(v14 + 48) = *(_OWORD *)&a2->time;
      }
    }
    goto LABEL_19;
  }
  if ( (unsigned int)CheckQuitMessage(a1, a2, a6) )
  {
    return 1LL;
  }
LABEL_19:
  if ( !*((_DWORD *)a1 + 218)
    && (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 0x40000000) == 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 8LL), 0xFFFFFEF7);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 4LL), 0xFFFFFEFF);
  }
  LOBYTE(v11) = v14 != 0;
  return v11;
}
