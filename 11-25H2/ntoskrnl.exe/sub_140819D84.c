/*
 * XREFs of sub_140819D84
 * Callers:
 *     ClipInitHandles
 * Callees:
 *     BCryptOpenAlgorithmProvider
 */

NTSTATUS sub_140819D84()
{
  qword_140E3EBD8 = 10LL;
  qword_140E3EBC8 = 0LL;
  qword_140E3EBF4 = 0LL;
  dword_140E3EBFC = 0;
  qword_140E3EBD0 = 0LL;
  qword_140E3EBE8 = 0LL;
  dword_140E3EBF0 = 54;
  qword_140E3EBC0 = 8LL;
  qword_140E3EBE0 = (__int64)sub_1409090A0;
  return BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)((char *)&qword_140E3EBF4 + 4), L"SHA256", 0LL, 0);
}
