/*
 * XREFs of MmMdlPagesAreZero
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL MmMdlPagesAreZero(PMDL Mdl)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  PMDL v3; // rcx
  unsigned __int64 v4; // r8
  unsigned int i; // edx

  if ( (Mdl->MdlFlags & 0x4002) != 0x4002 )
  {
    return 0;
  }
  v1 = (LODWORD(Mdl->StartVa) + Mdl->ByteOffset) & 0xFFF;
  v2 = Mdl->ByteCount + 4095LL;
  v3 = Mdl + 1;
  v4 = (unsigned __int64)(v1 + v2) >> 12;
  for ( i = 0; i < v4; ++i )
  {
    if ( v3->Next != qword_140E374C0[0] )
    {
      return 0;
    }
    v3 = (PMDL)((char *)v3 + 8);
  }
  return 1;
}
