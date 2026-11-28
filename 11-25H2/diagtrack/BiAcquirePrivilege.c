/*
 * XREFs of BiAcquirePrivilege @ 0x18034DD20
 * Callers:
 *     SiGetEspFromFirmware @ 0x18034D23C (SiGetEspFromFirmware.c)
 * Callees:
 *     BiAdjustPrivilege @ 0x18034DDD0 (BiAdjustPrivilege.c)
 */

NTSTATUS __fastcall BiAcquirePrivilege(int a1, __int64 a2)
{
  __int64 v2; // rdi
  char v3; // bl
  NTSTATUS result; // eax
  int v5; // esi
  int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 ThreadInformation; // [rsp+40h] [rbp+18h] BYREF

  v6 = a1;
  LOBYTE(v6) = 0;
  v2 = a2;
  if ( NtCurrentTeb()->IsImpersonating )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    result = RtlImpersonateSelf(SecurityImpersonation);
    if ( result < 0 )
      return result;
  }
  LOBYTE(a2) = 1;
  v5 = BiAdjustPrivilege(22LL, a2, &v6);
  if ( v5 >= 0 )
  {
    *(_BYTE *)(v2 + 4) = v6;
    *(_BYTE *)(v2 + 5) = v3;
    *(_DWORD *)v2 = 22;
  }
  else if ( !v3 )
  {
    ThreadInformation = 0LL;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  return v5;
}
