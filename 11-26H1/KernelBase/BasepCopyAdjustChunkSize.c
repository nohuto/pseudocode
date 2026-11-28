/*
 * XREFs of BasepCopyAdjustChunkSize @ 0x180103EF0
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     BasepCopyIsServerSku @ 0x18010FE88 (BasepCopyIsServerSku.c)
 */

void __fastcall BasepCopyAdjustChunkSize(int a1, int a2, int a3, unsigned __int64 a4, _DWORD *a5)
{
  if ( a5 )
  {
    if ( a1 )
    {
      *a5 = 0x8000;
      return;
    }
    if ( a2 )
    {
      *a5 = 0x800000;
      return;
    }
    if ( a4 > 0x40000000 )
    {
      if ( a3 && (unsigned int)BasepCopyIsServerSku() )
      {
        *a5 = 0x2000000;
        return;
      }
    }
    else if ( a4 <= 0x100000 )
    {
      *a5 = a4;
      return;
    }
    *a5 = 0x100000;
  }
}
