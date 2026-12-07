/*
 * XREFs of ?Initialize@CUserAssist@@AEAAJXZ
 * Callers:
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z
 * Callees:
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z
 *     ?GetUASettings@@YAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CUserAssist::Initialize(CUserAssist *this)
{
  HANDLE MutexW; // rax
  int v3; // ebx
  const struct _GUID **v4; // r14
  unsigned int v5; // edi
  CUADBLog **v6; // rsi
  int UALogger; // eax
  unsigned int i; // edi
  int *v9; // rdx
  int v11; // [rsp+20h] [rbp-28h] BYREF

  GetUASettings();
  MutexW = CreateMutexW(0LL, 0, L"_SHuassist.mtx");
  *((_QWORD *)this + 3) = MutexW;
  if ( MutexW )
  {
    v3 = 0;
    v4 = (const struct _GUID **)&g_rgUALogInfo;
    v5 = 0;
    v6 = (CUADBLog **)&g_uempDbLog;
    while ( v3 >= 0 )
    {
      UALogger = GetUALogger(v5, *v4, (struct CUADBLog **)&(&g_uempDbLog)[v5]);
      ++v5;
      v4 += 4;
      v3 = UALogger;
      if ( v5 >= 9 )
      {
        if ( UALogger >= 0 && !byte_18075CFD8 )
        {
          v11 = 0;
          for ( i = 0; i < 9; ++i )
          {
            if ( i != 2 )
            {
              v9 = &v11;
              if ( i )
              {
                v9 = 0LL;
              }
              CUADBLog::GarbageCollect(*v6, v9);
            }
            ++v6;
          }
          if ( v11 )
          {
            _AdvanceAssociatedLogSession();
          }
        }
        break;
      }
    }
  }
  else
  {
    v3 = -2147467259;
  }
  GetTickCount();
  return (unsigned int)v3;
}
