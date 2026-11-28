/*
 * XREFs of ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180159D74
 * Callers:
 *     UpdatePackageStatusForUser @ 0x1801580B0 (UpdatePackageStatusForUser.c)
 *     UpdatePackageStatusForUserSid @ 0x180158180 (UpdatePackageStatusForUserSid.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x180048D6C (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x180159C04 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x180159CCC (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int v5; // r14d
  unsigned __int16 *v7; // rsi
  unsigned int *v8; // rbx
  void *v9; // r9
  int UserSid; // eax
  ULONG v11; // edi
  int v13; // eax
  unsigned int *v14; // [rsp+30h] [rbp-48h] BYREF
  ULONG v15; // [rsp+80h] [rbp+8h] BYREF

  v5 = (unsigned int)a3;
  v7 = (unsigned __int16 *)this;
  if ( this )
  {
    v8 = 0LL;
LABEL_8:
    v13 = SRUpdatePackageStatusForUserSid(this, a2, v5, a4);
    v11 = v13;
    if ( v13 < 0 )
    {
      ARI::Internal::EtwUpdatePackageStatusForUserError(
        a2,
        v7,
        (void *)(unsigned int)v13,
        (struct _EVENT_DATA_DESCRIPTOR *)v5,
        a4);
      if ( (v11 & 0x1FFF0000) == 0x70000 )
        v11 = (unsigned __int16)v11;
    }
    else
    {
      ARI::Internal::EtwUpdatePackageStatusForUserSuccess(a2, v7, (void *)v5, (struct _EVENT_DATA_DESCRIPTOR *)a4);
      v11 = 0;
    }
    goto LABEL_12;
  }
  v14 = 0LL;
  v15 = 68;
  Common::GlobalHeap::Alloc(0x44uLL, (void **)&v14);
  v8 = v14;
  Common::GlobalHeap::Free(0LL);
  if ( !v8 )
    return 14LL;
  UserSid = Common::Security::NtGetUserSid(0LL, &v15, v8, v9);
  if ( UserSid >= 0 )
  {
    this = (ARI::Internal *)v8;
    goto LABEL_8;
  }
  v11 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwUpdatePackageStatusForUserError(a2, 0LL, (void *)v11, (struct _EVENT_DATA_DESCRIPTOR *)v5, a4);
LABEL_12:
  Common::GlobalHeap::Free(v8);
  return v11;
}
