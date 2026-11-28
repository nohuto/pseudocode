/*
 * XREFs of ExpressAllocTphStEntries @ 0x14000F134
 * Callers:
 *     ExpressSaveTphStEntries @ 0x14000EF58 (ExpressSaveTphStEntries.c)
 *     ExpressSaveTphMsiXStEntries @ 0x140031E74 (ExpressSaveTphMsiXStEntries.c)
 * Callees:
 *     Feature_2703646010__private_IsEnabledDeviceUsageNoInline @ 0x140031F18 (Feature_2703646010__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx

  v3 = a2;
  if ( !*(_QWORD *)(a1 + 2424) )
  {
    if ( (unsigned int)Feature_2703646010__private_IsEnabledDeviceUsageNoInline() )
      v4 = 4096LL;
    else
      v4 = 2 * v3;
    *(_QWORD *)(a1 + 2424) = ExAllocatePool2(64LL, v4, 1114202960LL);
  }
}
