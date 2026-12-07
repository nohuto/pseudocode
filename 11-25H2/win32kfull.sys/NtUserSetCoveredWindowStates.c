/*
 * XREFs of NtUserSetCoveredWindowStates
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCoveredWindowStates(__int64 a1, unsigned int a2, int a3)
{
  QualityOfService *v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  QualityOfService *v9; // rcx
  bool v10; // bl
  unsigned int v11; // esi
  __int64 v12; // rax
  __int128 Destination; // [rsp+40h] [rbp-48h] BYREF
  char v15[8]; // [rsp+50h] [rbp-38h] BYREF
  QualityOfService *v16; // [rsp+58h] [rbp-30h]
  __int128 v17; // [rsp+60h] [rbp-28h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15);
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
    v10 = a3 != 0;
    QualityOfService::BeginDeferReport(v6);
    v11 = 0;
    v7 = 1;
    while ( v11 < a2 )
    {
      v17 = 0LL;
      Destination = 0LL;
      RtlCopyFromUser(&Destination, (volatile void *)(a1 + 16LL * v11), 0x10uLL);
      v17 = Destination;
      v12 = ValidateHwndStrict(Destination);
      if ( v12 )
      {
        *(_DWORD *)(v12 + 392) = DWORD2(Destination);
        tagWND::ComputeDominantState(v12);
      }
      ++v11;
    }
    if ( v10 )
    {
      QualityOfService::EndDeferReport(v9);
    }
  }
  else
  {
    v7 = 0;
    UserSetLastError(5);
  }
  if ( v15[0] )
  {
    v9 = v16;
    --*((_DWORD *)v16 + 7);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v7;
}
