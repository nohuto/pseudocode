/*
 * XREFs of NtfsDeleteDaxVcb @ 0x140039698
 * Callers:
 *     NtfsDeleteVcb @ 0x14017E140 (NtfsDeleteVcb.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 */

void __fastcall NtfsDeleteDaxVcb(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  signed __int32 v5; // eax
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a2 + 1432);
  if ( v4 )
  {
    v5 = RtlFreeNonVolatileToken(*(PVOID *)(v4 + 32));
    if ( v5 < 0
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v6, &strucsup_c1144, a2, v5);
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 1432), 0);
    *(_QWORD *)(a2 + 1432) = 0LL;
  }
}
