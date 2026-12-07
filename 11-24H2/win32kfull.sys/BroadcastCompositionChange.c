/*
 * XREFs of ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     xxxSendMessageBSM
 */

void __fastcall BroadcastCompositionChange(const struct tagDESKTOP *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  _DWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+38h] [rbp-30h]
  __int128 v7; // [rsp+48h] [rbp-20h]

  v5[0] = 8;
  v5[1] = 178;
  v6 = 0LL;
  v7 = 0LL;
  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v3, v2);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  xxxSendMessageBSM(
    *(struct tagWND **)(*((_QWORD *)a1 + 1) + 24LL),
    0x31Eu,
    0LL,
    0LL,
    (struct tagBROADCASTSYSTEMMSGPARAMS *)v5,
    1);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
}
