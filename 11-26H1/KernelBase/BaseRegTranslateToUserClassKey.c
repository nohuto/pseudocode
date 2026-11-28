/*
 * XREFs of BaseRegTranslateToUserClassKey @ 0x1800C0220
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenClassKeyRoot @ 0x1800BFCD0 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x1800C00B0 (BaseRegGetBestAncestor.c)
 *     BaseRegMapClassOnAccessDenied @ 0x180113BE0 (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     <none>
 */

int __fastcall BaseRegTranslateToUserClassKey(__int64 a1, _UNICODE_STRING *a2, USHORT *a3)
{
  __int64 v3; // r10
  _WORD *v4; // r9
  __int16 v7; // dx
  __int64 v8; // r8
  bool v9; // zf
  int result; // eax
  _UNICODE_STRING KeyPath; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING Source; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v3 = *(unsigned __int16 *)(a1 + 4);
  v4 = *(_WORD **)(a1 + 16);
  Source = 0LL;
  if ( v4[v3 + 2] )
  {
    v7 = 1;
    v8 = 1LL;
  }
  else
  {
    v7 = 0;
    v8 = 0LL;
  }
  DestinationString = 0LL;
  KeyPath = 0LL;
  Source.Buffer = &v4[v3 - v8 + 2];
  v9 = (*(_BYTE *)a1 & 1) == 0;
  Source.Length = *v4 + 2 * (v7 - v3);
  if ( v9 )
  {
    result = RtlFormatCurrentUserKeyPath(&KeyPath);
    if ( result < 0 )
      return result;
    RtlCopyUnicodeString(a2, &KeyPath);
    RtlFreeUnicodeString(&KeyPath);
  }
  else
  {
    KeyPath.Buffer = v4 + 16;
    KeyPath.Length = *(_WORD *)(a1 + 6) - 44;
    RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\User");
    RtlCopyUnicodeString(a2, &DestinationString);
    result = RtlAppendUnicodeStringToString(a2, &KeyPath);
    if ( result < 0 )
      return result;
  }
  result = RtlAppendUnicodeToString(a2, L"_Classes");
  if ( result >= 0 )
  {
    *a3 = a2->Length;
    return RtlAppendUnicodeStringToString(a2, &Source);
  }
  return result;
}
