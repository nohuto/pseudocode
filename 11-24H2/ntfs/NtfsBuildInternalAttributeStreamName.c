/*
 * XREFs of NtfsBuildInternalAttributeStreamName @ 0x140236F84
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsSystemFileName @ 0x140237188 (NtfsSystemFileName.c)
 */

char __fastcall NtfsBuildInternalAttributeStreamName(__int64 a1, __int64 a2, __int64 a3)
{
  const UNICODE_STRING *v6; // rbx
  __int64 v7; // r8
  __int16 v9; // r9
  int *v10; // rax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  v6 = (const UNICODE_STRING *)NtfsSystemFileName(*(_QWORD *)(a2 + 184));
  if ( !v6 )
    return 0;
  v9 = *(_WORD *)(a2 + 264);
  v10 = (int *)(a2 + 256);
  if ( !v9 && ((*v10 - 128) & 0xFFFFFFDF) == 0 )
  {
    *(_WORD *)(v7 + 2) = v6->MaximumLength;
    *(_WORD *)v7 = v6->Length;
    *(_QWORD *)(v7 + 8) = v6->Buffer;
    return 0;
  }
  v11 = *v10;
  v12 = *(_QWORD *)(a2 + 192);
  v13 = ((unsigned int)*v10 >> 4) - 1;
  DestinationString = 0LL;
  if ( *(_DWORD *)(v12 + 4712) <= (unsigned int)v13
    || (v11 & 0xF) != 0
    || (v14 = *(_QWORD *)(v12 + 4704) + 160 * v13, *(_DWORD *)(v14 + 128) != v11) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x501C4u);
    NtfsRaiseStatusInternal(a1, -1073741595, 0, *(_QWORD *)(a2 + 184), 328132LL);
  }
  v15 = -1LL;
  do
    ++v15;
  while ( *(_WORD *)(v14 + 2 * v15) );
  DestinationString.Length = v9 + v6->Length + 2 * (v15 + 2);
  DestinationString.MaximumLength = DestinationString.Length;
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, DestinationString.Length, 0x3066744Eu);
  if ( !DestinationString.Buffer )
    return 0;
  RtlCopyUnicodeString(&DestinationString, v6);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeStringToString(&DestinationString, (PCUNICODE_STRING)(a2 + 264));
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeToString(&DestinationString, (PCWSTR)v14);
  *(_WORD *)(a3 + 2) = DestinationString.MaximumLength;
  *(_WORD *)a3 = DestinationString.Length;
  *(_QWORD *)(a3 + 8) = DestinationString.Buffer;
  return 1;
}
