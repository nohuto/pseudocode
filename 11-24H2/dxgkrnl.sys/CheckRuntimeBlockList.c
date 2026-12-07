/*
 * XREFs of ?CheckRuntimeBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 * Callers:
 *     DxgkInitializeBlockList
 * Callees:
 *     ?ConvertStringsToOneMultiString@@YAJPEAU_UNICODE_STRING@@IPEAPEAGPEAI@Z
 *     ?FindBlockListStrings@@YAJPEAGIIPEBGW4_QAI_DRIVERVERSION@@PEAIPEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     DxgkFreeUnicodeString
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckRuntimeBlockList(
        unsigned __int16 **a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        enum _QAI_DRIVERVERSION a5)
{
  unsigned int BlockListStrings; // eax
  __int64 v7; // rbx
  unsigned int v8; // esi
  int v9; // eax
  struct _UNICODE_STRING *v10; // rdi
  unsigned int v12[4]; // [rsp+50h] [rbp-178h] BYREF
  struct _UNICODE_STRING v13; // [rsp+60h] [rbp-168h] BYREF

  v12[0] = 0;
  BlockListStrings = FindBlockListStrings(
                       L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BlockList\\Runtime",
                       a2,
                       a3,
                       a4,
                       a5,
                       v12,
                       &v13);
  v7 = v12[0];
  v8 = BlockListStrings;
  if ( v12[0] >= 0x14 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 785;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"foundStringCount < MAX_TRUE_CONDITIONS",
      785LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (_DWORD)v7 )
  {
    v12[0] = 0;
    v9 = ConvertStringsToOneMultiString(&v13, v7, a1 + 735, v12);
    v8 = v9;
    if ( v9 < 0 )
    {
      if ( v9 == -1073741637 )
      {
        *((_BYTE *)a1 + 5892) = 1;
      }
    }
    else
    {
      *((_DWORD *)a1 + 1472) = 2 * v12[0];
    }
    v10 = &v13;
    do
    {
      DxgkFreeUnicodeString((__int64)v10++);
      --v7;
    }
    while ( v7 );
  }
  return v8;
}
