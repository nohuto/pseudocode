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
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  ULONGLONG *v12; // r14
  ULONGLONG v13; // rbx
  _SLIST_HEADER *i; // rcx
  _SLIST_HEADER *Alignment; // rax
  LPARAM v16; // rcx

  message = a2->message;
  v3 = a2;
  if ( message == 255 )
  {
    if ( a2->wParam <= 1 )
    {
      lParam = a2->lParam;
      PsGetCurrentThreadWin32Thread(a1, a2);
      v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
      if ( (unsigned __int64)(unsigned __int16)lParam < *(_QWORD *)(v7 + 8) )
      {
        UserSessionState = W32GetUserSessionState(v7);
        v10 = *(_DWORD *)(W32GetUserSessionState(v9) + 21080) * (unsigned int)(unsigned __int16)lParam
            + *(_QWORD *)(UserSessionState + 21072);
        v12 = (ULONGLONG *)HMPkheFromPhe(v10);
        LOWORD(lParam) = WORD1(lParam) & 0x7FFF;
        if ( ((WORD1(lParam) & 0x7FFF) == *(_WORD *)(v10 + 26)
           || (_WORD)lParam == 0x7FFF
           || !(_WORD)lParam && PsGetCurrentProcessWow64Process(v11))
          && (*(_BYTE *)(v10 + 25) & 1) == 0
          && *(_BYTE *)(v10 + 24) == 18 )
        {
          v13 = *v12;
          if ( *v12 )
          {
            FlushPostedRawInput(a1);
            for ( i = a1 + 74; ; i = Alignment + 2 )
            {
              Alignment = (_SLIST_HEADER *)i->Alignment;
              if ( !i->Alignment )
              {
                break;
              }
              if ( Alignment == (_SLIST_HEADER *)v13 )
              {
                i->Alignment = *(_QWORD *)(v13 + 32);
                *(_DWORD *)(v13 + 48) |= 1u;
                *(_QWORD *)(v13 + 32) = 0LL;
                goto LABEL_17;
              }
            }
            v13 = 0LL;
LABEL_17:
            a1[72].Alignment = v13;
          }
        }
      }
    }
  }
  else if ( message == 576 && (v16 = a2->lParam, LOBYTE(a2) = 20, HMValidateHandleWithDescriptor(v16, (__int64)a2, 0)) )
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
