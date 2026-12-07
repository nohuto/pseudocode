/*
 * XREFs of MiInitializePartitions
 * Callers:
 *     MiCreatePfnDatabase
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializePartitions(int a1)
{
  if ( !a1 )
  {
    qword_140E301C8 = 0LL;
    qword_140E301E8 = (PRTL_BITMAP)&dword_140E301F0;
    dword_140E301F0 = 1;
    byte_140E301D0 |= 1u;
    qword_140E301E0 = (__int64)&qword_140E301D8;
    qword_140E301D8 = (__int64)&qword_140E301D8;
    qword_140E30200 = (__int64)&MiSystemPartition;
    qword_140E30208 = &qword_140E30200;
    qword_140E301F8 = (__int64)&byte_140E301D0;
  }
  return 1LL;
}
