/*
 * XREFs of _IsValidParallelValue
 * Callers:
 *     _PopulatePropertyUsageValues
 *     RIMGetPropertyCount
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall IsValidParallelValue(__int64 a1, USAGE *a2, _HIDP_PREPARSED_DATA *a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  USHORT v7; // di
  USAGE v8; // r9
  USAGE v9; // dx
  USHORT ValueCapsLength[8]; // [rsp+40h] [rbp-98h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+50h] [rbp-88h] BYREF

  v3 = *(_QWORD *)(a1 + 776);
  v6 = 1;
  v7 = *(_WORD *)(v3 + 4);
  while ( 1 )
  {
    memset(&ValueCaps, 0, sizeof(ValueCaps));
    ValueCapsLength[0] = 1;
    if ( HidP_GetSpecificValueCaps(HidP_Input, 0xDu, v7, 0x51u, &ValueCaps, ValueCapsLength, a3) == 1114112 )
    {
      v8 = a2[28];
      v9 = *a2;
      ValueCapsLength[0] = 1;
      if ( HidP_GetSpecificValueCaps(HidP_Input, v9, v7, v8, &ValueCaps, ValueCapsLength, a3) != 1114112 )
      {
        break;
      }
    }
    v7 = *(_WORD *)(*(_QWORD *)(v3 + 16) + 24LL * v7 + 8);
    if ( !v7 )
    {
      return v6;
    }
  }
  return 0;
}
