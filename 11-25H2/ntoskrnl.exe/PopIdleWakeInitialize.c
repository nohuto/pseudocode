/*
 * XREFs of PopIdleWakeInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopIdleWakeConvertIntervalBucketsFrom
 *     PpmConvertTimeFrom
 */

void PopIdleWakeInitialize()
{
  PopIdleWakeContextLock = 0LL;
  PopIdleWakeSourceSpuriousThresholdQpc = PpmConvertTimeFrom(0x2FAF080uLL, 0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    6u,
    (__int64)PopIdleSpuriousWakeBucketLimitsQpc,
    PopIdleSpuriousWakeBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    5u,
    (__int64)PopIdleWakeSourceActiveBucketLimitsQpc,
    PopIdleWakeSourceActiveBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    5u,
    (__int64)PopIdleWakeSourceActivatorBucketLimitsQpc,
    PopIdleWakeSourceActivatorBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    5u,
    (__int64)PopIdleWakeSourceDeviceBucketLimitsQpc,
    PopIdleWakeSourceDeviceBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    3u,
    (__int64)PopIdleWakeSourceExcessBucketLimitsQpc,
    PopIdleWakeSourceExcessBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    9u,
    (__int64)&PopIdleWakeIdleAccountingBucketLimitsMs,
    PopIdleWakeIdleAccountingBucketLimitsQpc,
    0x3E8uLL);
  qword_140F084C8 = -1LL;
  PopIdleWakeConvertIntervalBucketsFrom(
    0xBu,
    (__int64)&PopIdleWakePeriodAccountingBucketLimitsMs,
    PopIdleWakePeriodAccountingBucketLimitsQpc,
    0x3E8uLL);
  qword_140F08538 = -1LL;
}
