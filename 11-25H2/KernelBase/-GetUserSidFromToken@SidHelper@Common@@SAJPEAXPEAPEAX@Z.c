/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180082A2C
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800843A4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180086088 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009D700 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180108E94 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetTokenInformation @ 0x18001B7A0 (GetTokenInformation.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F8C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     GetLengthSid @ 0x180082C70 (GetLengthSid.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  ReservedForLocalUse *v4; // rcx
  const char *v5; // r9
  PVOID Heap; // rax
  SIZE_T v7; // r8
  PSID *v8; // rdi
  const char *v9; // r9
  ULONG LengthSid; // ebx
  ReservedForLocalUse *v11; // rcx
  PVOID v12; // rax
  SIZE_T v13; // r8
  PVOID v14; // rax
  void *v15; // rsi
  int v16; // eax
  unsigned int LastError; // ebx
  __int64 v19; // rdx
  const char *v20; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF

  if ( !TokenHandle )
  {
    LastError = -2147024809;
    v19 = 71LL;
    goto LABEL_11;
  }
  if ( !a2 )
  {
    LastError = -2147024809;
    v19 = 72LL;
    goto LABEL_11;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    LastError = -2147418113;
    v19 = 75LL;
    goto LABEL_11;
  }
  if ( NtCurrentTeb()->LastErrorValue == 122 )
  {
    Heap = ReservedForLocalUse::GetHeap(v4);
    v8 = (PSID *)RtlAllocateHeap(Heap, 0, v7);
    if ( v8 )
    {
      if ( GetTokenInformation(TokenHandle, TokenUser, v8, TokenInformationLength, &TokenInformationLength) )
      {
        LengthSid = GetLengthSid(*v8);
        v12 = ReservedForLocalUse::GetHeap(v11);
        v14 = RtlAllocateHeap(v12, 0, v13);
        v15 = v14;
        if ( v14 )
        {
          v16 = RtlCopySid(LengthSid, v14, *v8);
          if ( v16 >= 0 )
          {
            *a2 = v15;
            Common::GlobalHeap::Free(v8);
            return 0LL;
          }
          BaseSetLastNTError(v16);
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x56,
                        (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                        v20);
          Common::GlobalHeap::Free(v15);
        }
        else
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x55,
            (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
            (const char *)0x8007000ELL);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x50,
                      (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                      v9);
      }
      Common::GlobalHeap::Free(v8);
      return LastError;
    }
    LastError = -2147024882;
    v19 = 79LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError);
    return LastError;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x4C,
           (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
           v5);
}
