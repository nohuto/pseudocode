/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18004202C
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180042518 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18010B6A4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180042220 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     GetLengthSid @ 0x1800423C0 (GetLengthSid.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  int v4; // eax
  unsigned int LastError; // ebx
  __int64 v6; // rdx
  ReservedForLocalUse *v8; // rcx
  const char *v9; // r9
  void *Heap; // rax
  SIZE_T v11; // r8
  PSID *v12; // rdi
  int v13; // eax
  ULONG LengthSid; // ebx
  ReservedForLocalUse *v15; // rcx
  void *v16; // rax
  SIZE_T v17; // r8
  PVOID v18; // rax
  void *v19; // rsi
  int v20; // eax
  const char *v21; // r9
  const char *v22; // r9
  int ReturnLength; // [rsp+20h] [rbp-38h]
  int ReturnLengtha; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG TokenInformationLength; // [rsp+60h] [rbp+8h] BYREF

  if ( !TokenHandle )
  {
    LastError = -2147024809;
    v6 = 71LL;
    goto LABEL_5;
  }
  if ( !a2 )
  {
    LastError = -2147024809;
    v6 = 72LL;
    goto LABEL_5;
  }
  TokenInformationLength = 0;
  v4 = NtQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( v4 >= 0 )
  {
    LastError = -2147418113;
    v6 = 75LL;
    goto LABEL_5;
  }
  BaseSetLastNTError(v4);
  if ( NtCurrentTeb()->LastErrorValue == 122 )
  {
    Heap = ReservedForLocalUse::GetHeap(v8);
    v12 = (PSID *)RtlAllocateHeap(Heap, 0, v11);
    if ( v12 )
    {
      v13 = NtQueryInformationToken(TokenHandle, TokenUser, v12, TokenInformationLength, &TokenInformationLength);
      if ( v13 < 0 )
      {
        BaseSetLastNTError(v13);
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x50,
                      (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                      v21);
      }
      else
      {
        LengthSid = GetLengthSid(*v12);
        v16 = ReservedForLocalUse::GetHeap(v15);
        v18 = RtlAllocateHeap(v16, 0, v17);
        v19 = v18;
        if ( v18 )
        {
          v20 = RtlCopySid(LengthSid, v18, *v12);
          if ( v20 < 0 )
          {
            BaseSetLastNTError(v20);
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x56,
                          (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                          v22);
            Common::GlobalHeap::Free(v19);
          }
          else
          {
            *a2 = v19;
            LastError = 0;
          }
        }
        else
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x55,
            (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
            (const char *)0x8007000ELL,
            ReturnLengtha);
        }
      }
      Common::GlobalHeap::Free(v12);
      return LastError;
    }
    LastError = -2147024882;
    v6 = 79LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError,
      ReturnLength);
    return LastError;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x4C,
           (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
           v9);
}
