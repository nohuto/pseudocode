/*
 * XREFs of ?SaveMessageInfoHandle@@YAXPEAUtagTHREADINFO@@PEAUtagMSG@@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 *     HMValidateHandleWithDescriptor
 */

void __fastcall SaveMessageInfoHandle(_SLIST_HEADER *a1, struct tagMSG *a2)
{
  UINT message; // eax
  struct tagMSG *v3; // rbx
  LPARAM lParam; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  ULONGLONG *v15; // r14
  ULONGLONG v16; // rbx
  _SLIST_HEADER *i; // rcx
  _SLIST_HEADER *Alignment; // rax
  LPARAM v19; // rcx

  message = a2->message;
  v3 = a2;
  if ( message == 255 )
  {
    if ( a2->wParam <= 1 )
    {
      lParam = a2->lParam;
      PsGetCurrentThreadWin32Thread(a1, a2);
      v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
      if ( (unsigned __int64)(unsigned __int16)lParam < *(_QWORD *)(v9 + 8) )
      {
        UserSessionState = W32GetUserSessionState(v9, v8);
        v13 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21080) * (unsigned int)(unsigned __int16)lParam
            + *(_QWORD *)(UserSessionState + 21072);
        v15 = (ULONGLONG *)HMPkheFromPhe(v13);
        LOWORD(lParam) = WORD1(lParam) & 0x7FFF;
        if ( ((WORD1(lParam) & 0x7FFF) == *(_WORD *)(v13 + 26)
           || (_WORD)lParam == 0x7FFF
           || !(_WORD)lParam && PsGetCurrentProcessWow64Process(v14))
          && (*(_BYTE *)(v13 + 25) & 1) == 0
          && *(_BYTE *)(v13 + 24) == 18 )
        {
          v16 = *v15;
          if ( *v15 )
          {
            FlushPostedRawInput(a1);
            for ( i = a1 + 74; ; i = Alignment + 2 )
            {
              Alignment = (_SLIST_HEADER *)i->Alignment;
              if ( !i->Alignment )
              {
                break;
              }
              if ( Alignment == (_SLIST_HEADER *)v16 )
              {
                i->Alignment = *(_QWORD *)(v16 + 32);
                *(_DWORD *)(v16 + 48) |= 1u;
                *(_QWORD *)(v16 + 32) = 0LL;
                goto LABEL_17;
              }
            }
            v16 = 0LL;
LABEL_17:
            a1[72].Alignment = v16;
          }
        }
      }
    }
  }
  else if ( message == 576 && (v19 = a2->lParam, LOBYTE(a2) = 20, HMValidateHandleWithDescriptor(v19, (__int64)a2, 0)) )
  {
    a1[75].Region = v3->lParam;
  }
  else if ( ((v3->message - 281) & 0xFFFFFFFD) == 0 )
  {
    LOBYTE(a2) = 21;
    if ( HMValidateHandleWithDescriptor(v3->lParam, (__int64)a2, 0) )
    {
      a1[76].Alignment = v3->lParam;
    }
  }
}
