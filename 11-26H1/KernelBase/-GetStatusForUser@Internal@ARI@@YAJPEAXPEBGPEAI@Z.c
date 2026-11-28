/*
 * XREFs of ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z @ 0x1800F31FC
 * Callers:
 *     GetPackageStatusForUserSid @ 0x1800F3140 (GetPackageStatusForUserSid.c)
 *     GetEffectivePackageStatusForUserSid @ 0x1800F3170 (GetEffectivePackageStatusForUserSid.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x180048D6C (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x180050FA0 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  unsigned int *v6; // rbx
  ULONG v7; // edi
  void *v9; // r9
  int UserSid; // eax
  const unsigned __int16 *v11; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v12; // r9
  ULONG v13; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v14; // [rsp+48h] [rbp+20h] BYREF

  if ( this )
  {
    v6 = 0LL;
    goto LABEL_3;
  }
  v14 = 0LL;
  v13 = 68;
  Common::GlobalHeap::Alloc(0x44uLL, (void **)&v14);
  v6 = v14;
  Common::GlobalHeap::Free(0LL);
  if ( v6 )
  {
    UserSid = Common::Security::NtGetUserSid(0LL, &v13, v6, v9);
    if ( UserSid < 0 )
    {
      v7 = RtlNtStatusToDosErrorNoTeb(UserSid);
      ARI::Internal::EtwGetPackageStatusForUserError(a2, v11, (void *)v7, v12);
LABEL_5:
      Common::GlobalHeap::Free(v6);
      return v7;
    }
    this = (ARI::Internal *)v6;
LABEL_3:
    v7 = SRGetPackageStatusForUserSid(this, a2, a3);
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v7;
    goto LABEL_5;
  }
  return 14LL;
}
