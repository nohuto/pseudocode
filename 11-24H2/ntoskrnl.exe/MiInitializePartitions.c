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
    qword_140E300C8 = 0LL;
    qword_140E300E8 = (PRTL_BITMAP)&dword_140E300F0;
    dword_140E300F0 = 1;
    byte_140E300D0 |= 1u;
    qword_140E300E0 = (__int64)&qword_140E300D8;
    qword_140E300D8 = (__int64)&qword_140E300D8;
    qword_140E30100 = (__int64)&MiSystemPartition;
    qword_140E30108 = &qword_140E30100;
    qword_140E300F8 = (__int64)&byte_140E300D0;
  }
  return 1LL;
}
