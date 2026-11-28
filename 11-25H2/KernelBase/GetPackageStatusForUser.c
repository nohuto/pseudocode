/*
 * XREFs of GetPackageStatusForUser @ 0x1800F3030
 * Callers:
 *     GetEffectivePackageStatusForUser @ 0x1800248C0 (GetEffectivePackageStatusForUser.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800F3164 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageStatusForUser(__int64 a1, ARI::Internal *a2, __int64 a3)
{
  int InformationToken; // eax
  PSID v6; // rsi
  ULONG v7; // ebx
  const unsigned __int16 *v9; // rdx
  int v10; // r9d
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE DestinationSid[80]; // [rsp+40h] [rbp-D8h] BYREF
  PSID TokenInformation[12]; // [rsp+90h] [rbp-88h] BYREF

  if ( !a2 || !*(_WORD *)a2 || !a3 )
    return 87LL;
  ReturnLength[0] = 0;
  if ( !a1 )
    a1 = -6LL;
  InformationToken = NtQueryInformationToken((HANDLE)a1, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( InformationToken < 0
    || (v6 = TokenInformation[0],
        InformationToken = RtlCopySid(0x44u, DestinationSid, TokenInformation[0]),
        InformationToken < 0) )
  {
    v7 = RtlNtStatusToDosErrorNoTeb(InformationToken);
    ARI::Internal::EtwGetPackageStatusForUserError(a2, v9, (void *)v7, v10);
  }
  else
  {
    RtlLengthSid(v6);
    v7 = SRGetPackageStatusForUserSid(DestinationSid, a2, a3);
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v7;
    Common::GlobalHeap::Free(0LL);
  }
  return v7;
}
