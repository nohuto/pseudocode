/*
 * XREFs of ?IoPerfCleanupLatencyInfo@@YAXXZ @ 0x14012FDD4
 * Callers:
 *     IoPerfInitialize @ 0x1402E8740 (IoPerfInitialize.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 */

void IoPerfCleanupLatencyInfo(void)
{
  WORD1(qword_140098980) = 0;
  memset(&unk_140098988, 0, 0x80uLL);
  memset(IoPerfLatencyLevels, 0, 0x80uLL);
}
