/*
 * XREFs of ?compute_system_flags_impl@details@fc@@YA?AUComputeSystemFlagsResult@12@W4SystemEnvironmentFlags@12@@Z @ 0x180123B8C
 * Callers:
 *     ?compute_system_flags@details@fc@@YA?AUComputeSystemFlagsResult@12@XZ @ 0x18017DC04 (-compute_system_flags@details@fc@@YA-AUComputeSystemFlagsResult@12@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::compute_system_flags_impl(char a1)
{
  char v1; // dl
  int v2; // ebx
  int v3; // eax
  ULONG BufferSize; // [rsp+40h] [rbp+10h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp+18h] BYREF
  ULONG ChangeStamp; // [rsp+50h] [rbp+20h] BYREF

  v1 = 0;
  if ( (a1 & 1) != 0 )
  {
    v2 = (a1 & 2) != 0 ? 0x100 : 0;
    if ( (a1 & 4) != 0 )
    {
      LODWORD(Buffer) = 0;
      BufferSize = 4;
      ChangeStamp = 0;
      if ( NtQueryWnfStateData(&WNF_FT_QUERY_SYSTEM_OVERRIDE, 0LL, 0LL, &ChangeStamp, &Buffer, &BufferSize) >= 0
        && BufferSize == 4
        && (_DWORD)Buffer )
      {
        v3 = v2 | Buffer;
      }
      else
      {
        v3 = v2;
      }
      v1 = 1;
    }
    else
    {
      v3 = (a1 & 2) != 0 ? 0x100 : 0;
    }
  }
  else
  {
    v3 = 1;
  }
  LODWORD(Buffer) = v3;
  *(_WORD *)((char *)&Buffer + 5) = 0;
  HIBYTE(Buffer) = 0;
  BYTE4(Buffer) = v1;
  return Buffer;
}
