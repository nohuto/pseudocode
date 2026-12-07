/*
 * XREFs of ?IoPerfCleanupLatencyInfo@@YAXXZ
 * Callers:
 *     IoPerfInitialize
 * Callees:
 *     memset
 */

void IoPerfCleanupLatencyInfo(void)
{
  WORD1(qword_1400989C0[0]) = 0;
  memset(&unk_1400989C8, 0, 0x80uLL);
  memset(IoPerfLatencyLevels, 0, sizeof(IoPerfLatencyLevels));
}
