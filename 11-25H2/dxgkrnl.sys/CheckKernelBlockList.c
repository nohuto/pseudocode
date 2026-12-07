/*
 * XREFs of ?CheckKernelBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 * Callers:
 *     DxgkInitializeBlockList
 * Callees:
 *     ?CompareMultiString@@YAEPEAGU_UNICODE_STRING@@@Z
 *     ?ConvertStringsToOneMultiString@@YAJPEAU_UNICODE_STRING@@IPEAPEAGPEAI@Z
 *     ?FindBlockListStrings@@YAJPEAGIIPEBGW4_QAI_DRIVERVERSION@@PEAIPEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     DxgkFreeUnicodeString
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckKernelBlockList(
        struct _FDO_CONTEXT *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        enum _QAI_DRIVERVERSION a5)
{
  unsigned int BlockListStrings; // eax
  __int64 v7; // rsi
  unsigned int v8; // edi
  struct _UNICODE_STRING *v9; // rdi
  __int64 v10; // r14
  struct _UNICODE_STRING v11; // xmm0
  int v12; // eax
  struct _UNICODE_STRING *v13; // rbx
  unsigned int v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v16; // [rsp+60h] [rbp-A0h] BYREF
  struct _UNICODE_STRING v17; // [rsp+70h] [rbp-90h] BYREF

  v15[0] = 0;
  BlockListStrings = FindBlockListStrings(
                       L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BlockList\\Kernel",
                       a2,
                       a3,
                       a4,
                       a5,
                       v15,
                       &v17);
  v7 = v15[0];
  v8 = BlockListStrings;
  if ( v15[0] >= 0x14 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 720;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"foundStringCount < MAX_TRUE_CONDITIONS",
      720LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (_DWORD)v7 )
  {
    v9 = &v17;
    v10 = v7;
    do
    {
      v11 = *v9;
      v16 = *v9;
      if ( CompareMultiString((char *)L"GPU_PV_ALL", &v16) )
      {
        *((_DWORD *)a1 + 1464) |= 0x80u;
      }
      v16 = v11;
      if ( CompareMultiString((char *)L"GPU_PV_HIGH_SECURITY", &v16) )
      {
        *((_DWORD *)a1 + 1464) |= 0x200u;
      }
      v16 = v11;
      if ( CompareMultiString((char *)L"GPU_P_ALL", &v16) )
      {
        *((_DWORD *)a1 + 1464) |= 0x100u;
      }
      v16 = v11;
      if ( CompareMultiString((char *)L"DISABLE_MPO", &v16) )
      {
        *((_DWORD *)a1 + 1464) |= 0x400u;
      }
      v16 = v11;
      if ( CompareMultiString((char *)L"DISABLE_HWSCH", &v16) )
      {
        *((_DWORD *)a1 + 1464) |= 0x800u;
      }
      ++v9;
      --v10;
    }
    while ( v10 );
    v15[0] = 0;
    v12 = ConvertStringsToOneMultiString(&v17, v7, (unsigned __int16 **)a1 + 733, v15);
    v8 = v12;
    if ( v12 < 0 )
    {
      if ( v12 == -1073741637 )
      {
        *((_BYTE *)a1 + 5876) = 1;
      }
    }
    else
    {
      *((_DWORD *)a1 + 1468) = 2 * v15[0];
    }
    v13 = &v17;
    do
    {
      DxgkFreeUnicodeString((__int64)v13++);
      --v7;
    }
    while ( v7 );
  }
  return v8;
}
