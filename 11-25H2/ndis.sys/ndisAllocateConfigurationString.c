/*
 * XREFs of ndisAllocateConfigurationString
 * Callers:
 *     NdisOpenConfigurationEx
 * Callees:
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall ndisAllocateConfigurationString(
        const UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        const UNICODE_STRING *a3,
        PUNICODE_STRING Destination)
{
  unsigned __int16 Length; // cx
  unsigned __int16 v9; // dx
  unsigned int v10; // r8d
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // ax
  bool v13; // cf
  unsigned int v14; // r8d
  unsigned __int16 v15; // ax
  unsigned int v16; // edi
  unsigned __int16 v17; // dx
  wchar_t *Pool2; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x11u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      a1,
      a2,
      a3);
  }
  Length = a1->Length;
  v9 = -1;
  if ( (unsigned __int16)(ndisParameterStr.Length + Length) >= Length )
  {
    v9 = ndisParameterStr.Length + Length;
  }
  v10 = (unsigned __int16)(ndisParameterStr.Length + Length) < Length ? 0xC0000095 : 0;
  Destination->MaximumLength = v9;
  if ( a2 )
  {
    v11 = -1;
    v12 = a3->Length + v9;
    v13 = v12 < v9;
    v9 = -1;
    if ( !v13 )
    {
      v11 = v12;
    }
    Destination->MaximumLength = v11;
    v14 = (v13 ? 0xC0000095 : 0) | v10;
    v15 = a2->Length + v11;
    if ( v15 >= v11 )
    {
      v9 = a2->Length + v11;
    }
    v10 = (v15 < v11 ? 0xC0000095 : 0) | v14;
  }
  v16 = 0;
  v17 = v9 + 2;
  Destination->MaximumLength = v17;
  Destination->Buffer = 0LL;
  Destination->Length = 0;
  if ( !v10
    && (Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, '  DN'), (Destination->Buffer = Pool2) != 0LL) )
  {
    RtlCopyUnicodeString(Destination, a1);
    RtlAppendUnicodeStringToString(Destination, &ndisParameterStr);
    if ( a2 )
    {
      RtlAppendUnicodeStringToString(Destination, a3);
      RtlAppendUnicodeStringToString(Destination, a2);
    }
  }
  else
  {
    v16 = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x12u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      a1,
      a2,
      a3);
  }
  return v16;
}
