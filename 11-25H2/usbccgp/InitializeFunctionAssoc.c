/*
 * XREFs of InitializeFunctionAssoc @ 0x14000D984
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1400112CC (ParseUSBInterfaceAssociationDescriptors.c)
 *     LegacyGroupInterfaces @ 0x1400294E8 (LegacyGroupInterfaces.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeFunctionAssoc(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // rbp
  __int64 v6; // rbx
  __int64 v9; // rsi
  __int64 Pool2; // rax
  __int64 i; // rdx

  v4 = a4;
  v6 = 0LL;
  *(_BYTE *)(a2 + 5) = a3;
  *(_BYTE *)(a2 + 6) = a4;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_DWORD *)a2 = 1668183366;
  RtlInitUnicodeString((PUNICODE_STRING)(a2 + 40), 0LL);
  RtlInitUnicodeString((PUNICODE_STRING)(a2 + 24), 0LL);
  RtlInitUnicodeString((PUNICODE_STRING)(a2 + 56), 0LL);
  v9 = (unsigned int)v4;
  Pool2 = ExAllocatePool2(64LL, 8 * v4, 1130525525LL);
  *(_QWORD *)(a2 + 8) = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  for ( i = *(_QWORD *)(a1 + 88); i; i += 16LL )
  {
    if ( *(unsigned __int8 *)(*(_QWORD *)i + 2LL) == a3 )
      break;
  }
  if ( (_DWORD)v4 )
  {
    do
    {
      *(_QWORD *)(v6 + *(_QWORD *)(a2 + 8)) = i;
      i += 16LL;
      v6 += 8LL;
      --v9;
    }
    while ( v9 );
  }
  return 0LL;
}
