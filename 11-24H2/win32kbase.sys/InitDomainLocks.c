/*
 * XREFs of ?InitDomainLocks@@YAJXZ
 * Callers:
 *     InitCreateUserCrit
 * Callees:
 *     ?LockInitialize@tagDomLock@@QEBAJXZ
 */

int __fastcall InitDomainLocks(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rbx
  int result; // eax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = UserSessionState + 43472;
  *(_QWORD *)(UserSessionState + 43656) = 0LL;
  *(_QWORD *)(UserSessionState + 43664) = 0LL;
  *(_DWORD *)(UserSessionState + 43672) = 0;
  *(_QWORD *)(UserSessionState + 43680) = 0LL;
  *(_QWORD *)(UserSessionState + 43688) = 0LL;
  *(_DWORD *)(UserSessionState + 43696) = 0;
  *(_QWORD *)(UserSessionState + 43704) = 0LL;
  *(_QWORD *)(UserSessionState + 43712) = 0LL;
  *(_DWORD *)(UserSessionState + 43720) = 0;
  *(_QWORD *)(UserSessionState + 43728) = 0LL;
  result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43472));
  if ( result >= 0 )
  {
    result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 8));
    if ( result >= 0 )
    {
      result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 16));
      if ( result >= 0 )
      {
        result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 32));
        if ( result >= 0 )
        {
          result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 40));
          if ( result >= 0 )
          {
            result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 48));
            if ( result >= 0 )
            {
              result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 56));
              if ( result >= 0 )
              {
                result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 64));
                if ( result >= 0 )
                {
                  result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 72));
                  if ( result >= 0 )
                  {
                    result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 80));
                    if ( result >= 0 )
                    {
                      result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 88));
                      if ( result >= 0 )
                      {
                        result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 96));
                        if ( result >= 0 )
                        {
                          result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 104));
                          if ( result >= 0 )
                          {
                            result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 112));
                            if ( result >= 0 )
                            {
                              result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 128));
                              if ( result >= 0 )
                              {
                                result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 120));
                                if ( result >= 0 )
                                {
                                  result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 136));
                                  if ( result >= 0 )
                                  {
                                    result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 144));
                                    if ( result >= 0 )
                                    {
                                      result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 152));
                                      if ( result >= 0 )
                                      {
                                        result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 160));
                                        if ( result >= 0 )
                                        {
                                          result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 168));
                                          if ( result >= 0 )
                                          {
                                            result = tagDomLock::LockInitialize((tagDomLock *)(v3 + 176));
                                            if ( result >= 0 )
                                            {
                                              return tagDomLock::LockInitialize((tagDomLock *)(v3 + 24));
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
