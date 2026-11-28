/*
 * XREFs of ?compute_system_flags_impl@details@fc@@YA?AUComputeSystemFlagsResult@12@W4SystemEnvironmentFlags@12@@Z @ 0x18011FF60
 * Callers:
 *     ?compute_system_flags@details@fc@@YA?AUComputeSystemFlagsResult@12@XZ @ 0x18017CEC0 (-compute_system_flags@details@fc@@YA-AUComputeSystemFlagsResult@12@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::compute_system_flags_impl(char a1)
{
  char v1; // si
  int v2; // ebx
  int Buffer; // [rsp+50h] [rbp+20h] BYREF
  __int64 BufferSize; // [rsp+58h] [rbp+28h] BYREF
  ULONG ChangeStamp; // [rsp+60h] [rbp+30h] BYREF

  v1 = 0;
  if ( (a1 & 1) != 0 )
  {
    v2 = (a1 & 2) << 7;
    if ( (a1 & 4) != 0 )
    {
      Buffer = 0;
      LODWORD(BufferSize) = 4;
      ChangeStamp = 0;
      if ( NtQueryWnfStateData(&WNF_FT_QUERY_SYSTEM_OVERRIDE, 0LL, 0LL, &ChangeStamp, &Buffer, (PULONG)&BufferSize) >= 0
        && (_DWORD)BufferSize == 4
        && Buffer )
      {
        v2 |= Buffer;
      }
      v1 = 1;
    }
  }
  else
  {
    v2 = 1;
  }
  LODWORD(BufferSize) = v2;
  *(_WORD *)((char *)&BufferSize + 5) = 0;
  HIBYTE(BufferSize) = 0;
  BYTE4(BufferSize) = v1;
  return BufferSize;
}
