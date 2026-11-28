/*
 * XREFs of LUAIsUIAToken @ 0x180582E14
 * Callers:
 *     LUAGetUserType @ 0x18019C884 (LUAGetUserType.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LUAIsUIAToken(void *a1, _DWORD *a2)
{
  int v2; // ebx
  NTSTATUS result; // eax
  int v5; // [rsp+48h] [rbp+10h] BYREF
  ULONG v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a2 = 0;
  v5 = 0;
  v6 = 4;
  result = NtQueryInformationToken(a1, TokenUIAccess, &v5, 4u, &v6);
  if ( result >= 0 )
  {
    LOBYTE(v2) = v5 != 0;
    *a2 = v2;
  }
  return result;
}
