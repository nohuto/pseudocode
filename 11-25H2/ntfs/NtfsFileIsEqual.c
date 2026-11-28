/*
 * XREFs of NtfsFileIsEqual @ 0x1402117B0
 * Callers:
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1400D292C (NtfsDoesDirHaveCaseDifferingNames.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 * Callees:
 *     memcmp @ 0x14005B460 (memcmp.c)
 */

BOOLEAN __fastcall NtfsFileIsEqual(PCWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  WCHAR *v5; // r10
  USHORT v6; // r9
  USHORT v7; // dx
  UNICODE_STRING ConstantNameB; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+30h] [rbp-18h] BYREF

  v5 = (WCHAR *)(a2 + 66);
  v6 = 2 * *(unsigned __int8 *)(a2 + 64);
  v7 = 2 * *(unsigned __int8 *)(a3 + 80);
  *(_DWORD *)(&ConstantNameA.MaximumLength + 1) = 0;
  ConstantNameA.MaximumLength = v6;
  ConstantNameA.Length = v6;
  ConstantNameA.Buffer = v5;
  *(_DWORD *)(&ConstantNameB.MaximumLength + 1) = 0;
  ConstantNameB.MaximumLength = v7;
  ConstantNameB.Length = v7;
  ConstantNameB.Buffer = (PWCH)(a3 + 82);
  if ( a4 )
    return FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a4, UpcaseTable);
  return v6 == v7 && !memcmp(v5, (const void *)(a3 + 82), v6);
}
