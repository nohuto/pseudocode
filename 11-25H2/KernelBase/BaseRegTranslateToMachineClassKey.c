/*
 * XREFs of BaseRegTranslateToMachineClassKey @ 0x1800BD3B0
 * Callers:
 *     BaseRegOpenClassKeyRoot @ 0x1800BCCEC (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x1800BD0F0 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BaseRegTranslateToMachineClassKey(__int64 a1, _UNICODE_STRING *a2, _WORD *a3)
{
  __int64 v6; // r9
  _WORD *v7; // r8
  __int64 v8; // rdx
  __int16 v9; // ax
  UNICODE_STRING Source; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  Source = 0LL;
  RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\Machine\\Software\\Classes");
  v6 = *(unsigned __int16 *)(a1 + 4);
  v7 = *(_WORD **)(a1 + 16);
  if ( v7[v6 + 2] )
  {
    v8 = 1LL;
    v9 = 1;
  }
  else
  {
    v8 = 0LL;
    v9 = 0;
  }
  Source.Buffer = &v7[v6 - v8 + 2];
  Source.Length = *v7 + 2 * (v9 - v6);
  RtlCopyUnicodeString(a2, &DestinationString);
  *a3 = 68;
  return RtlAppendUnicodeStringToString(a2, &Source);
}
