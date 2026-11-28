/*
 * XREFs of NtfsStoreSecurityDescriptor @ 0x140290A00
 * Callers:
 *     NtfsModifySecurity @ 0x1401D5E5C (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x14024D6AC (NtfsAssignSecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

void __fastcall NtfsStoreSecurityDescriptor(_DWORD *a1, __int64 a2, char a3)
{
  char v6; // r14
  _DWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-178h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-178h]
  size_t Size; // [rsp+28h] [rbp-170h]
  __int64 v18[12]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v19[12]; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 v20; // [rsp+120h] [rbp-78h] BYREF
  __int128 v21; // [rsp+130h] [rbp-68h]
  __int128 v22; // [rsp+140h] [rbp-58h]
  __int64 v23; // [rsp+150h] [rbp-48h]

  memset(v19, 0, 0x58uLL);
  v6 = 0;
  memset(v18, 0, 0x58uLL);
  v7 = (_DWORD *)(a2 + 8);
  if ( *(_QWORD *)(a2 + 208) )
  {
    if ( NtfsLookupInFileRecord((__int64)a1, a2, v7, 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
    {
      v13 = *(_QWORD *)(a2 + 208);
      LODWORD(Length) = *(_DWORD *)(v13 + 24) - 20;
      NtfsChangeAttributeValue(a1, a2, 0, (void *)(v13 + 28), Length, 1, 1, 0, 0, v18);
    }
    else
    {
      NtfsCleanupAttributeContext(v9, v18);
      memset(v18, 0, 0x58uLL);
      v10 = *(_QWORD *)(a2 + 208);
      LODWORD(Size) = *(_DWORD *)(v10 + 24) - 20;
      NtfsCreateAttributeWithValue((__int64)a1, a2, 80, 0LL, (void *)(v10 + 28), Size, 0, 0LL, a3, (char *)v18);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v6 = 1;
        if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 2038286, v11, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x93001F1A0ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1F1A0Eu);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 2038286LL);
        }
        v12 = *(unsigned __int16 *)(v19[0] + 20);
        v20 = *(_OWORD *)(v12 + v19[0]);
        v21 = *(_OWORD *)(v12 + v19[0] + 16);
        v22 = *(_OWORD *)(v12 + v19[0] + 32);
        v23 = 0LL;
        LODWORD(Lengtha) = 56;
        NtfsChangeAttributeValue(a1, a2, 0, &v20, Lengtha, 0, 0, 0, 0, v19);
      }
    }
  }
  else if ( NtfsLookupInFileRecord((__int64)a1, a2, v7, 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
  {
    NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v18);
  }
  NtfsCleanupAttributeContext(v8, v18);
  if ( v6 )
    NtfsCleanupAttributeContext(v14, v19);
}
