/*
 * XREFs of HvlSetSystemSleepProperty
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlSetSystemSleepProperty(int a1, char a2, char a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-88h] BYREF
  __int64 v10; // [rsp+30h] [rbp-78h]
  __int64 v11; // [rsp+38h] [rbp-70h]
  __int64 v12; // [rsp+40h] [rbp-68h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  LODWORD(v11) = 0;
  v6 = HvlpAcquireHypercallPage((__int64)&v9, 1, (__int64)&v12, 40LL);
  v7 = v11;
  *(_DWORD *)v6 = 3;
  *((_DWORD *)v6 + 2) = a1;
  *((_BYTE *)v6 + 12) = a2;
  *((_BYTE *)v6 + 13) = a3;
  LOWORD(a1) = HvcallInitiateHypercall(111LL, v7, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v9);
  return (_WORD)a1 != 0 ? 0xC0000001 : 0;
}
