/*
 * XREFs of sub_14081CE84
 * Callers:
 *     ClipInitHandles
 * Callees:
 *     BCryptOpenAlgorithmProvider
 */

NTSTATUS sub_14081CE84()
{
  qword_140E3EAD8 = 10LL;
  qword_140E3EAC8 = 0LL;
  qword_140E3EAF4 = 0LL;
  dword_140E3EAFC = 0;
  qword_140E3EAD0 = 0LL;
  qword_140E3EAE8 = 0LL;
  dword_140E3EAF0 = 54;
  qword_140E3EAC0 = 8LL;
  qword_140E3EAE0 = (__int64)sub_14090C1D0;
  return BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)((char *)&qword_140E3EAF4 + 4), L"SHA256", 0LL, 0);
}
