/*
 * XREFs of ?IoPerfCleanupLatencyInfo@@YAXXZ @ 0x14012FE50
 * Callers:
 *     IoPerfInitialize @ 0x1402E8740 (IoPerfInitialize.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

void IoPerfCleanupLatencyInfo(void)
{
  WORD1(qword_1400989C0) = 0;
  memset(&unk_1400989C8, 0, 0x80uLL);
  memset(IoPerfLatencyLevels, 0, sizeof(IoPerfLatencyLevels));
}
