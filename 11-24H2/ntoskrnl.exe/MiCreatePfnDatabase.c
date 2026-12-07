/*
 * XREFs of MiCreatePfnDatabase
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiCreatePartitionOffsets
 *     MiCreateSparsePfnDatabase
 *     MiInitializeNumaGraph
 *     MiInitializePartition
 *     MiInitializePartitions
 *     MiQueryHardwareCacheInformation
 */

__int64 __fastcall MiCreatePfnDatabase(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rax
  unsigned __int64 v4; // rbx

  MiQueryHardwareCacheInformation();
  qword_140E2DD44 = 0x10000000100LL;
  dword_140E2DD4C = 256;
  v2 = 256;
  if ( dword_140E2DD40[0] <= 0x100u )
  {
    v2 = dword_140E2DD40[0];
    if ( dword_140E2DD40[0] < 0x20u )
    {
      v2 = 32;
    }
  }
  dword_140E2DD40[0] = v2;
  v3 = qword_140E2DD60 + 1;
  if ( qword_140E35C80 == qword_140E2DD60 + 1 )
  {
    v3 = qword_140E2DD60 + 2049;
  }
  qword_140E2DC78 = 48 * v3;
  qword_140E2DC50 = 384LL * (unsigned __int16)KeNumberNodes + 48 * v3;
  qword_140E35E98 = (qword_140E2DC50 + 4LL * (unsigned __int16)KeNumberNodes * (unsigned __int16)KeNumberNodes + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v4 = (qword_140E35E98 + 360LL * (unsigned __int16)KeNumberNodes + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  qword_140E30118 = v4;
  qword_140E30120 = MiCreatePartitionOffsets(0LL, 0LL);
  MxPfnAllocation = (v4 + qword_140E30120 + 4095) >> 12;
  MmPfnDatabase = 0xFFFFDE0000000000uLL;
  qword_140E2DC78 -= 0x220000000000LL;
  qword_140E2DC50 -= 0x220000000000LL;
  qword_140E35E98 -= 0x220000000000LL;
  qword_140E30118 -= 0x220000000000LL;
  MiCreatePartitionOffsets(&MiSystemPartition, qword_140E30118);
  MiCreateSparsePfnDatabase(a1);
  MiInitializePartitions(0);
  MiInitializePartition(&MiSystemPartition, 0);
  return MiInitializeNumaGraph(a1);
}
