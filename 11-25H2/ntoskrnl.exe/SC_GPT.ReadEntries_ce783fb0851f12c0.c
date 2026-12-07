/*
 * XREFs of ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAVGPT_ENTRY@@@Z
 * Callers:
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAVGPT_ENTRY@@@Z
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_GPT::ReadEntries(SC_DISK **this, struct GPT_HEADER *a2, __m128i **a3)
{
  SC_DISK *v3; // rax
  int v5; // ecx
  __m128i *v8; // rax
  __m128i *v9; // rdi
  int Entries; // ebx

  v3 = *this;
  v5 = *((_DWORD *)a2 + 20) * *((_DWORD *)a2 + 21);
  *a3 = 0LL;
  v8 = (__m128i *)SC_ENV::Allocate(
                    -*((_DWORD *)v3 + 59) & (unsigned int)(*((_DWORD *)v3 + 59) + v5 - 1),
                    (__int64)a2,
                    (__int64)a3,
                    1);
  v9 = v8;
  if ( v8 )
  {
    Entries = SC_GPT::ReadEntries(this, a2, v8);
    if ( Entries < 0 )
    {
      PspUserApcKernelRoutine(v9);
    }
    else
    {
      *a3 = v9;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Entries;
}
