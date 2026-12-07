/*
 * XREFs of ?CitpStart@@YAJXZ
 * Callers:
 *     ?CitpInitialize@@YAJPEBG@Z
 * Callees:
 *     ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextInitialize@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextTrackingDataStart@@YAJPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpIsInteractiveSession@@YAEXZ
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall CitpStart(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  struct _CIT_IMPACT_CONTEXT *v4; // rax
  const char *v5; // rdx
  struct _CIT_IMPACT_CONTEXT *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // ebp
  __int64 v10; // r8
  __int16 BootId; // ax

  v2 = 0;
  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20088);
  if ( *(_BYTE *)(v3 + 1) )
  {
    return (unsigned int)-1073741431;
  }
  else if ( CitpIsInteractiveSession() )
  {
    v4 = (struct _CIT_IMPACT_CONTEXT *)Win32AllocPoolZInitImpl(256LL, 0x138uLL, 1231254357LL);
    v6 = v4;
    if ( v4 )
    {
      CitpContextInitialize(v4);
      v9 = CitpContextTrackingDataStart(v6, v7);
      if ( v9 < 0 )
      {
        CitpContextCleanup(v6, v8, v10);
        GreDeleteFastMutex((char *)v6);
        return (unsigned int)v9;
      }
      else
      {
        BootId = SharedUserData.BootId;
        if ( SharedUserData.BootId > 0xFFFF )
        {
          BootId = -1;
        }
        *((_WORD *)v6 + 58) = BootId;
        *(_QWORD *)(v3 + 32) = v6;
      }
    }
    else
    {
      v2 = -1073741670;
      CitpLogFailureWorker(3221225626LL, v5);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v2;
}
