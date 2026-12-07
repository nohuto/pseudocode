/*
 * XREFs of EtwTraceGetAsyncKeyState
 * Callers:
 *     NtUserGetAsyncKeyState
 * Callees:
 *     EtwInitializeAsyncKeyMonitor
 */

void __fastcall EtwTraceGetAsyncKeyState(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rbx
  int v6; // esi
  __int64 v7; // rax
  int v8; // ecx

  if ( (W32kEtwEnabledKeyword & 0x400) != 0
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x400) != 0
    && (qword_1402ADDC8 & 0x400) == qword_1402ADDC8 )
  {
    v4 = 0;
    if ( *(_QWORD *)(W32GetUserSessionState(a1, 1024LL) + 15520) || (int)EtwInitializeAsyncKeyMonitor() >= 0 )
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 15520);
      v6 = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 56LL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 96), 0);
      v7 = *(unsigned int *)(v5 + 4);
      *(_BYTE *)(v5 + 88) = 1;
      if ( *(_DWORD *)(v5 + 8 * v7 + 8) != v6 )
      {
        if ( !*(_DWORD *)v5 )
        {
          *(_DWORD *)v5 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        }
        while ( 1 )
        {
          if ( v4 >= 0xA )
          {
            goto LABEL_8;
          }
          v8 = *(_DWORD *)(v5 + 8LL * v4 + 8);
          if ( v8 == v6 )
          {
            break;
          }
          if ( v8 == -1 )
          {
            *(_DWORD *)(v5 + 8LL * v4 + 8) = v6;
            *(_DWORD *)(v5 + 8LL * v4 + 12) = 1;
            goto LABEL_17;
          }
          ++v4;
        }
        ++*(_DWORD *)(v5 + 8LL * v4 + 12);
LABEL_17:
        *(_DWORD *)(v5 + 4) = v4;
        goto LABEL_8;
      }
      ++*(_DWORD *)(v5 + 8 * v7 + 12);
LABEL_8:
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v5 + 96), 0);
    }
  }
}
