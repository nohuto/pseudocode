/*
 * XREFs of NtfsFspClose
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsFspCloseInternal
 *     NtfsInitializeIrpContextInternal
 */

void __fastcall NtfsFspClose(__int64 a1)
{
  _QWORD *v2; // [rsp+30h] [rbp-2B8h] BYREF
  _QWORD v3[82]; // [rsp+40h] [rbp-2A8h] BYREF

  v2 = v3;
  memset(v3, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v2) )
  {
    *((_WORD *)v2 + 1) = 648;
  }
  NtfsFspCloseInternal(v3, a1, 1, 1, 0);
}
