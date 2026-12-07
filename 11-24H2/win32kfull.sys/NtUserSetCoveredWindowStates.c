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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  QualityOfService *v10; // rcx
  int v11; // edi
  __int64 v12; // rdx
  QualityOfService *v13; // rcx
  bool v14; // bl
  unsigned int v15; // esi
  __int64 v16; // rax
  __int128 Destination; // [rsp+40h] [rbp-48h] BYREF
  char v19[8]; // [rsp+50h] [rbp-38h] BYREF
  QualityOfService *v20; // [rsp+58h] [rbp-30h]
  __int128 v21; // [rsp+60h] [rbp-28h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19);
  if ( (unsigned int)IsCurrentProcessDwm(v7, v6, v8, v9) )
  {
    v14 = a3 != 0;
    QualityOfService::BeginDeferReport(v10);
    v15 = 0;
    v11 = 1;
    while ( v15 < a2 )
    {
      v21 = 0LL;
      Destination = 0LL;
      RtlCopyFromUser(&Destination, (volatile void *)(a1 + 16LL * v15), 0x10uLL);
      v21 = Destination;
      v16 = ValidateHwndStrict(Destination);
      if ( v16 )
      {
        *(_DWORD *)(v16 + 392) = DWORD2(Destination);
        tagWND::ComputeDominantState(v16);
      }
      ++v15;
    }
    if ( v14 )
    {
      QualityOfService::EndDeferReport(v13);
    }
  }
  else
  {
    v11 = 0;
    UserSetLastError(5);
  }
  if ( v19[0] )
  {
    v13 = v20;
    --*((_DWORD *)v20 + 7);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v11;
}
