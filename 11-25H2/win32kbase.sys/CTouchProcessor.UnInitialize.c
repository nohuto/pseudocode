/*
 * XREFs of ?UnInitialize@CTouchProcessor@@SAJXZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ??1VirtualTouchpadProcessor@@AEAA@XZ
 *     ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 *     GreDeleteFastMutex
 */

__int64 __fastcall CTouchProcessor::UnInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  char *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // rbx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3256) )
  {
    DelayZonePalmRejection::Uninitialize(v3, v2);
    UserSessionState = W32GetUserSessionState(v5, v4);
    v9 = UserSessionState;
    v10 = *(char **)(UserSessionState + 20464);
    if ( v10 )
    {
      VirtualTouchpadProcessor::~VirtualTouchpadProcessor(*(struct VPTPTouchpad ***)(UserSessionState + 20464));
      GreDeleteFastMutex(v10);
      *(_QWORD *)(v9 + 20464) = 0LL;
    }
    v11 = W32GetUserSessionState(v8, v7);
    v14 = *(char **)(v11 + 3256);
    if ( v14 )
    {
      CTouchProcessor::~CTouchProcessor(*(CTouchProcessor **)(v11 + 3256));
      GreDeleteFastMutex(v14);
    }
    *(_QWORD *)(W32GetUserSessionState(v13, v12) + 3256) = 0LL;
  }
  return 0LL;
}
