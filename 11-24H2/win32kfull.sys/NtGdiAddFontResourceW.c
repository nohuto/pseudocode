/*
 * XREFs of NtGdiAddFontResourceW
 * Callers:
 *     <none>
 * Callees:
 *     ?bCheckAndCapThePath@@YAHPEAGPEBGKK@Z
 *     ?GrepAddFontResource@@YAHPEAGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     ?ProbeAndReadDesignVector@@YAKPEAUtagDESIGNVECTOR@@0@Z
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall NtGdiAddFontResourceW(
        WCHAR *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        struct tagDESIGNVECTOR *a6)
{
  unsigned int v7; // ebx
  struct tagDESIGNVECTOR *v9; // r14
  unsigned __int16 *v10; // rsi
  unsigned int v11; // edi
  unsigned int v12; // r12d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 CSRSSProcess; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  struct tagDESIGNVECTOR v25; // [rsp+80h] [rbp-138h] BYREF
  unsigned __int16 v26[80]; // [rsp+D0h] [rbp-E8h] BYREF

  v7 = a3;
  v9 = a6;
  v10 = 0LL;
  v11 = 0;
  memset_0(&v25, 0, sizeof(v25));
  v12 = 0;
  if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v14, v13, v15, v16) < 0 )
  {
    return 0LL;
  }
  if ( a4 != 0x80000000 )
  {
    goto LABEL_3;
  }
  CSRSSProcess = UserGetCSRSSProcess();
  if ( PsGetCurrentProcess(v20, v19, v21, v22) != CSRSSProcess )
  {
    return 0LL;
  }
  v7 = a3;
LABEL_3:
  if ( a2 > 1 )
  {
    if ( a2 > 0x50 )
    {
      if ( a2 > 0x414 )
      {
        v11 = 0;
      }
      else
      {
        v10 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * a2);
      }
    }
    else
    {
      v10 = v26;
    }
    if ( v10 )
    {
      v11 = bCheckAndCapThePath(v10, a1, a2, v7);
    }
  }
  if ( v11 && a6 )
  {
    if ( (unsigned int)ProbeAndReadDesignVector(&v25, a6) )
    {
      if ( v25.dvNumAxes )
      {
        v9 = &v25;
        v12 = 4 * v25.dvNumAxes + 8;
      }
      else
      {
        v9 = 0LL;
      }
    }
    else
    {
      v11 = 0;
    }
  }
  if ( v11 )
  {
    v11 = GrepAddFontResource(v10, a2, v7, a4, a5, v9, v12);
  }
  if ( v10 )
  {
    if ( v10 != v26 )
    {
      FreeTmpBuffer((__int64)v10);
    }
  }
  return v11;
}
