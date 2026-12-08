/*
 * XREFs of MmCreateSpecialImageSection
 * Callers:
 *     NtCreateUserProcess
 *     PspLocateSystemDll
 * Callees:
 *     CcZeroEndOfLastPage
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     KeDelayExecutionThread
 *     MiCreateSection
 *     MiDereferenceControlAreaFile
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     ObInsertObjectEx
 *     PsGetSessionIdEx
 */

__int64 __fastcall MmCreateSpecialImageSection(
        _M128A *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        ULONG_PTR a5,
        char a6)
{
  char v10; // bl
  int SessionId; // edi
  __int64 result; // rax
  unsigned __int64 v13; // rdi
  struct _FILE_OBJECT *v14; // rbx
  PVOID Object; // [rsp+70h] [rbp-38h] BYREF
  __int64 v16; // [rsp+78h] [rbp-30h] BYREF

  v16 = 0LL;
  Object = 0LL;
  v10 = a6 & 1 | 8;
  if ( (a6 & 4) == 0 )
  {
    v10 = a6 & 1;
  }
  if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() && (a6 & 8) != 0 )
  {
    v10 |= 0x20u;
  }
  SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  while ( 1 )
  {
    result = MiCreateSection(
               &Object,
               a2,
               0LL,
               16,
               (a6 & 1) != 0 ? 0x1000000 : 37748736,
               v10,
               a3,
               a4,
               a5,
               0LL,
               0,
               SessionId,
               0LL);
    if ( (int)result >= 0 )
    {
      break;
    }
    if ( (_DWORD)result != -1073741740 )
    {
      return result;
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiHalfSecond);
  }
  v13 = MiSectionControlArea((__int64)Object);
  v14 = (struct _FILE_OBJECT *)MiReferenceControlAreaFile(v13);
  CcZeroEndOfLastPage(v14);
  MiDereferenceControlAreaFile(v13, (unsigned __int64)v14);
  result = ObInsertObjectEx(Object, 0LL, 983071, 0, 0, 0LL, (__int64)&v16);
  if ( (int)result >= 0 )
  {
    a1->Low = v16;
  }
  return result;
}
