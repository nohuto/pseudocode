/*
 * XREFs of ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 * Callers:
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 * Callees:
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z
 *     crc32
 */

__int64 __fastcall SC_GPT::ReadHeader(SC_DISK **this, int a2, __m128i *a3)
{
  __int64 v5; // rbx
  int Sectors; // esi
  __int32 v7; // ebp
  __int32 v8; // ebx
  int v9; // eax

  if ( a2 )
  {
    v5 = *((_QWORD *)*this + 31) - 1LL;
  }
  else
  {
    v5 = 1LL;
  }
  Sectors = SC_DISK::ReadSectors(*this, 1LL, v5, a3);
  if ( Sectors >= 0 )
  {
    Sectors = -1073741774;
    if ( a3->m128i_i64[0] == 0x5452415020494645LL
      && a3->m128i_i32[2] == 0x10000
      && a3->m128i_i32[3] == 92
      && a3[5].m128i_i32[1] == 128 )
    {
      v7 = a3[5].m128i_i32[0];
      if ( (unsigned int)(v7 - 1) <= 0x3FF && a3[1].m128i_i64[1] == v5 )
      {
        v8 = a3[1].m128i_i32[0];
        a3[1].m128i_i32[0] = 0;
        v9 = crc32(0, a3, 0x5Cu);
        a3[1].m128i_i32[0] = v8;
        if ( v9 == v8 )
        {
          return a3[2].m128i_i64[1] < (unsigned __int64)(((((v7 << 7) + *((_DWORD *)*this + 59) - 1) & (unsigned int)-*((_DWORD *)*this + 59)) >> *((_DWORD *)*this + 60))
                                                       + 2)
               ? 0xC0000032
               : 0;
        }
      }
    }
  }
  return (unsigned int)Sectors;
}
