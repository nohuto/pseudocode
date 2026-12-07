/*
 * XREFs of RtlQueryResourcePolicy
 * Callers:
 *     ?HampSystemGetQuiesceSerializationConfig@@YA?AW4_HAM_QUIESCE_SERIALIZATION@@XZ
 *     RhpCaptureSnapshots
 * Callees:
 *     RtlGetNtSystemRoot_0
 *     RtlpQueryDiskSpacePolicy
 *     RtlpQueryDiskSpeedPolicy
 *     RtlpQueryDiskWriteConstraintPolicy
 *     RtlpQueryPhysicalMemoryPolicy
 */

__int64 __fastcall RtlQueryResourcePolicy(int a1, __int64 a2, int *a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned __int16 *NtSystemRoot_0; // rax
  PWSTR v8; // rax

  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    return RtlpQueryPhysicalMemoryPolicy(a3);
  }
  v5 = a1 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        NtSystemRoot_0 = RtlGetNtSystemRoot_0();
        return RtlpQueryDiskWriteConstraintPolicy(NtSystemRoot_0, a3);
      }
      else
      {
        return 3221225475LL;
      }
    }
    else
    {
      return RtlpQueryDiskSpeedPolicy(a3);
    }
  }
  else
  {
    if ( (RtlGetSuiteMask() & 0x10000) != 0 )
    {
      v8 = L"C:\\data\\programs\\windowsapps";
    }
    else
    {
      v8 = RtlGetNtSystemRoot_0();
    }
    return RtlpQueryDiskSpacePolicy((__int64)v8, a3);
  }
}
