/*
 * XREFs of RegisterGamingFullScreenExperienceChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     IsGamingFullScreenExperienceSupported
 */

__int64 __fastcall RegisterGamingFullScreenExperienceChangeNotification(__int64 a1, __int64 a2, _QWORD *a3)
{
  PVOID Heap; // rax
  void *v7; // rdi
  NTSTATUS v9; // eax
  unsigned int v10; // ebx
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  int Buffer[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+80h] [rbp+18h] BYREF
  ULONG BufferLength; // [rsp+88h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( (unsigned int)IsGamingFullScreenExperienceSupported() )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x18uLL);
    v7 = Heap;
    if ( !Heap )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        391LL,
        (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    *((_QWORD *)Heap + 1) = a1;
    *((_QWORD *)Heap + 2) = a2;
    ChangeStamp = 0;
    Buffer[0] = 0;
    BufferLength = 4;
    v9 = NtQueryWnfStateData(&WNF_GAME_IS_GAMING_POSTURE_ACTIVE, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength);
    if ( v9 < 0 )
    {
      v10 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x198,
              (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
              (const char *)(unsigned int)v9);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      return v10;
    }
    v11 = RtlSubscribeWnfStateChangeNotification(
            (PWNF_USER_SUBSCRIPTION *)v7,
            WNF_GAME_IS_GAMING_POSTURE_ACTIVE,
            ChangeStamp,
            (PWNF_USER_CALLBACK)GamingPostureWnfCallback,
            v7,
            0LL,
            0,
            0);
    if ( v11 < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x1A0,
              (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
              (const char *)(unsigned int)v11);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      return v12;
    }
    *a3 = v7;
  }
  return 0LL;
}
