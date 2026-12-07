/*
 * XREFs of DestroySMWP
 * Callers:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?UnrefAndDestroySMWP@@YAXPEAUtagSMWP@@@Z
 *     NtUserDeferWindowPosAndBand
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

void __fastcall DestroySMWP(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  BOOL v7; // esi
  __int64 v8; // r14
  int v9; // ebp
  __int64 *v10; // r14
  __int64 v11; // rax
  __int64 UserSessionState; // rax
  __int64 v13; // rsi

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 24) & 2) != 0 )
  {
    v3 = _HMPheFromObjectWorker(a1);
    if ( !*(_DWORD *)(W32GetUserSessionState(v4) + 20944) && IS_USERCRIT_OWNED_EXCLUSIVE() )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20952) )
      {
        if ( v3 != *(_QWORD *)(W32GetUserSessionState(v5) + 20952) )
        {
          UserSessionState = W32GetUserSessionState(a1);
          ++*(_DWORD *)(UserSessionState + 20960);
        }
      }
      else
      {
        v1 = 1;
        *(_QWORD *)(W32GetUserSessionState(v5) + 20952) = v3;
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 24) & 2) != 0 )
  {
    if ( !(unsigned int)HMMarkObjectDestroy(a1) )
    {
      goto LABEL_20;
    }
    v7 = 1;
  }
  else
  {
    v7 = a1 != W32GetUserSessionState(a1) + 50768;
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 )
  {
    v9 = *(_DWORD *)(a1 + 28) - 1;
    if ( v9 >= 0 )
    {
      v10 = (__int64 *)(v8 + 120);
      do
      {
        v6 = *v10;
        if ( *v10 )
        {
          GreDeleteObject(v6);
        }
        v10 += 21;
        --v9;
      }
      while ( v9 >= 0 );
    }
    if ( v7 )
    {
      Win32FreePool(*(void **)(a1 + 40));
    }
  }
  if ( (*(_DWORD *)(a1 + 24) & 2) != 0 )
  {
    HMFreeObject(a1);
  }
  else if ( v7 )
  {
    Win32FreePool((void *)a1);
  }
  else
  {
    v11 = W32GetUserSessionState(v6);
    *(_DWORD *)(v11 + 54352) &= ~0x40000000u;
    if ( *(int *)(a1 + 32) > 8 )
    {
      v13 = Win32AllocPoolZInit(672LL, 2004054869LL);
      if ( v13 )
      {
        Win32FreePool(*(void **)(a1 + 40));
        *(_QWORD *)(a1 + 40) = v13;
        *(_DWORD *)(a1 + 32) = 4;
      }
    }
    *(_DWORD *)(a1 + 24) &= ~4u;
  }
LABEL_20:
  if ( v1 )
  {
    *(_QWORD *)(W32GetUserSessionState(v6) + 20952) = 0LL;
  }
}
