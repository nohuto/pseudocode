/*
 * XREFs of RtlCreateProcessParametersWithTemplate
 * Callers:
 *     <none>
 * Callees:
 *     RtlCreateProcessParametersInternal
 */

NTSTATUS RtlCreateProcessParametersWithTemplate(
        PRTL_USER_PROCESS_PARAMETERS *ProcessParameters,
        PCUNICODE_STRING ImagePathName,
        PCUNICODE_STRING DllPath,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        PVOID Environment,
        PCUNICODE_STRING WindowTitle,
        PCUNICODE_STRING DesktopInfo,
        PCUNICODE_STRING ShellInfo,
        PCUNICODE_STRING RuntimeData,
        PCUNICODE_STRING RedirectionDllName,
        ULONG Flags)
{
  return RtlCreateProcessParametersInternal(
           ProcessParameters,
           &ImagePathName[6].Length,
           (unsigned __int16 *)((unsigned __int64)&ImagePathName[5] & -(__int64)(ImagePathName[5].Buffer != 0LL)),
           (unsigned __int16 *)((unsigned __int64)&ImagePathName[3].Buffer & -(__int64)(*(_QWORD *)&ImagePathName[4].Length != 0LL)),
           (unsigned __int64)&ImagePathName[7] & -(__int64)(ImagePathName[7].Buffer != 0LL),
           *(char **)&ImagePathName[8].Length,
           (unsigned __int16 *)((unsigned __int64)&ImagePathName[11] & -(__int64)(ImagePathName[11].Buffer != 0LL)),
           (unsigned __int16 *)((unsigned __int64)&ImagePathName[12] & -(__int64)(ImagePathName[12].Buffer != 0LL)),
           (unsigned __int16 *)((unsigned __int64)&ImagePathName[13] & -(__int64)(ImagePathName[13].Buffer != 0LL)),
           (unsigned __int64)&ImagePathName[14] & -(__int64)(ImagePathName[14].Buffer != 0LL),
           (unsigned __int16 *)((unsigned __int64)&ImagePathName[65] & -(__int64)(ImagePathName[65].Buffer != 0LL)),
           (int)DllPath);
}
