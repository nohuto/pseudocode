/*
 * XREFs of ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 * Callers:
 *     ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 *     DxgkPreSessionDisconnected
 *     DxgkSessionConnected
 *     DxgkSessionReconnected
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?RegisterTtmDevice@CTTMDEVICE@@QEAAJPEAVDXGSESSIONDATA@@@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?UnRegisterTtmDevice@CTTMDEVICE@@QEAAXE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::SetConsoleSession(CTTMDEVICE **this, char a2)
{
  char v2; // r14
  struct DXGSESSIONDATA *SessionData; // r12
  struct DXGSESSIONDATA **v5; // rdi
  struct DXGSESSIONDATA **v6; // rbx
  CTTMDEVICE *v7; // r14
  CTTMDEVICE *v8; // r13
  CTTMDEVICE *v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  struct DXGSESSIONDATA *v12; // rax
  __int64 v13; // rdx
  struct DXGSESSIONDATA *v14; // rcx
  _QWORD *v15; // rbx
  CTTMDEVICE *v16; // r14
  _BYTE v17[16]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v18[16]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v19[16]; // [rsp+78h] [rbp-9h] BYREF
  unsigned __int64 *v20[2]; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v21[32]; // [rsp+98h] [rbp+17h] BYREF

  v2 = a2;
  SessionData = DXGSESSIONMGR::GetSessionData((DXGSESSIONMGR *)this);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v19, (struct DXGFASTMUTEX *const)this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v21,
    (struct _KTHREAD **)SessionData + 2319);
  v5 = this + 17;
  if ( v2 )
  {
    if ( *v5 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7198;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pConsoleSessionData == NULL",
        7198LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)(this + 11), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
    *v5 = SessionData;
    *((_DWORD *)this + 36) = *(_DWORD *)SessionData;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
  }
  v6 = this + 17;
  if ( *v5 && *((_BYTE *)*v5 + 18497) )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v20,
      (struct DXGPUSHLOCKFAST *)(this + 42));
    if ( v2 )
    {
      v7 = this[45];
      while ( v7 != (CTTMDEVICE *)(this + 45) )
      {
        v8 = v7;
        if ( *((_QWORD *)v7 + 4) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 7236;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pTmmDevice->m_pRegisteredSession == NULL",
            7236LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v9 = v7;
        v7 = *(CTTMDEVICE **)v7;
        v10 = CTTMDEVICE::RegisterTtmDevice(v9, *v5);
        if ( (int)(v10 + 0x80000000) >= 0 && v10 != -1073741130 )
        {
          v11 = v10;
          WdLogSingleEntry4(2LL, *((unsigned int *)v8 + 20), *((_QWORD *)v8 + 8), *(unsigned int *)*v5, v10);
          v12 = *v5;
          v13 = *((unsigned int *)v8 + 20);
          WdLogGlobalForLineNumber = 7256;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to register TTM device for target 0x%I64x on adapter 0x%I64x to current console session 0x%I64x, (Status = 0x%I64x).",
            v13,
            *((_QWORD *)v8 + 8),
            *(unsigned int *)v12,
            v11,
            0LL);
        }
      }
    }
    else
    {
      v14 = *v5;
      if ( !*v5 )
      {
        goto LABEL_16;
      }
      v15 = (_QWORD *)*((_QWORD *)v14 + 2327);
      if ( v15 == (_QWORD *)((char *)v14 + 18616) )
      {
        goto LABEL_16;
      }
      do
      {
        v16 = (CTTMDEVICE *)(v15 - 2);
        if ( (struct DXGSESSIONDATA *)v15[2] != v14 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 7271;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pTmmDevice->m_pRegisteredSession == m_pConsoleSessionData",
            7271LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v15 = (_QWORD *)*v15;
        CTTMDEVICE::UnRegisterTtmDevice(v16, 1);
        v14 = *v5;
      }
      while ( v15 != (_QWORD *)((char *)*v5 + 18616) );
    }
    v2 = a2;
LABEL_16:
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v20);
    v6 = this + 17;
  }
  if ( !v2 )
  {
    if ( *v6 != SessionData )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7289;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pConsoleSessionData == pSessionData",
        7289LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)(this + 11), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
    *((_DWORD *)this + 36) = -1;
    *v6 = 0LL;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
}
