/*
 * XREFs of ?StateCheckExpired@CAudioSession@@AEAA?AW4StateCheckExpirationResult@1@XZ
 * Callers:
 *     ?StateCheckExpiredCallback@CAudioSession@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Sd
 */

__int64 __fastcall CAudioSession::StateCheckExpired(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  __int64 v3; // rdi
  int v4; // edi
  unsigned int v5; // ebp
  unsigned int v7; // [rsp+20h] [rbp-18h]

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 280);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 280));
  if ( *(_DWORD *)(a1 + 104) )
  {
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 1LL;
  }
  else if ( *(int *)(a1 + 332) > 0 )
  {
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 2LL;
  }
  else
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 664));
    v3 = (__int64)(*(_QWORD *)(a1 + 712) - *(_QWORD *)(a1 + 704)) >> 3;
    if ( a1 != -664 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 664));
    }
    if ( !v3 )
    {
LABEL_16:
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 2LL);
      if ( v1 )
      {
        LeaveCriticalSection(v1);
      }
      return 0LL;
    }
    v4 = *(_DWORD *)(a1 + 320);
    v5 = GetTickCount64() - v4;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v7 = v5;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
        *(const wchar_t **)(a1 + 656),
        v7);
    }
    if ( *(int *)(a1 + 328) <= 0 )
    {
      if ( v5 < *(_DWORD *)(a1 + 240) - 16 )
      {
        if ( v1 )
        {
          LeaveCriticalSection(v1);
        }
        return 4LL;
      }
      goto LABEL_16;
    }
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 3LL;
  }
}
