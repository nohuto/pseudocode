/*
 * XREFs of _CmGetDeviceContainerRegKeyPath
 * Callers:
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     PiDqGetRelativeObjectRegPath
 * Callees:
 *     _CmValidateDeviceContainerName
 *     RtlStringCchPrintfExW
 */

NTSTATUS __fastcall CmGetDeviceContainerRegKeyPath(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        int a5,
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        _DWORD *a8)
{
  NTSTATUS result; // eax
  __int64 v10; // rax
  unsigned __int64 v11; // rax

  if ( !a3 || (a3 & 0xFFFFFEAF) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = CmValidateDeviceContainerName(a1, a2);
  if ( result >= 0 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a2[v10] );
    v11 = v10 + 51;
    if ( v11 <= 0xFFFFFFFF )
    {
      if ( a8 )
      {
        *a8 = v11;
      }
      if ( (unsigned int)v11 > (unsigned int)cchDest )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        return RtlStringCchPrintfExW(
                 pszDest,
                 (unsigned int)cchDest,
                 0LL,
                 0LL,
                 0x800u,
                 L"System\\CurrentControlSet\\Control\\DeviceContainers\\%s",
                 a2);
      }
    }
    else
    {
      return STATUS_INTEGER_OVERFLOW;
    }
  }
  return result;
}
