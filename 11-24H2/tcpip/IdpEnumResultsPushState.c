/*
 * XREFs of IdpEnumResultsPushState @ 0x14018FFFC
 * Callers:
 *     IdpEnumStateEntries @ 0x140190120 (IdpEnumStateEntries.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall IdpEnumResultsPushState(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // r10
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+30h] [rbp-30h]
  __int128 v11; // [rsp+40h] [rbp-20h]

  v4 = (unsigned int)*a4;
  v5 = 0LL;
  if ( (unsigned int)(a3 - v4) >= 0x38 )
  {
    v11 = *(_OWORD *)(a1 + 256);
    v9 = *(_OWORD *)(a1 + 24);
    v10 = *(_OWORD *)(a1 + 40);
    v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(a1 + 224);
    *(_OWORD *)(v4 + a2) = v9;
    *(_OWORD *)(v4 + a2 + 16) = v10;
    *(_OWORD *)(v4 + a2 + 32) = v11;
    *a4 = v4 + 56;
    *(_QWORD *)(v4 + a2 + 48) = (unsigned int)(v7 / 0x3E8);
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(a1, (int)"IdpEnumResultsPushState", -1073741789);
    v5 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"IdpEnumResultsPushState");
  }
  return v5;
}
