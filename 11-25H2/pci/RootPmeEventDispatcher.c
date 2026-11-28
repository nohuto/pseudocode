/*
 * XREFs of RootPmeEventDispatcher @ 0x14001FFE0
 * Callers:
 *     <none>
 * Callees:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 */

void __fastcall RootPmeEventDispatcher(unsigned __int64 StartContext)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  PVOID *v5; // rax
  __int64 v6; // rdx
  char *v7; // rcx
  unsigned int v8; // ecx
  PVOID *v9; // rax
  __m128i v10; // xmm3
  __m128i v11; // xmm2
  unsigned __int32 v12; // edi
  int v13; // eax
  unsigned __int64 v14; // rcx
  PVOID Object[12]; // [rsp+40h] [rbp-2B8h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-258h] BYREF

  memset(&Object[1], 0, 0x58uLL);
  IsEnabledDeviceUsageNoInline = Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    v3 = *(_QWORD *)StartContext;
    IsEnabledDeviceUsageNoInline = 1;
  }
  else
  {
    v3 = StartContext;
  }
  v4 = StartContext & -(__int64)(IsEnabledDeviceUsageNoInline != 0);
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = 0;
    v9 = Object;
    v10 = _mm_unpacklo_epi64((__m128i)(v4 + 16), (__m128i)(v4 + 16));
    do
    {
      v11 = _mm_cvtsi32_si128(v8);
      v8 += 2;
      *(__m128i *)v9 = _mm_add_epi64(
                         _mm_slli_epi64(
                           _mm_unpacklo_epi32(
                             _mm_add_epi32(_mm_shuffle_epi32(v11, 0), _mm_loadl_epi64((const __m128i *)&_xmm)),
                             (__m128i)0LL),
                           6u),
                         v10);
      v9 += 2;
    }
    while ( v8 < 0xC );
  }
  else
  {
    v5 = Object;
    v6 = 12LL;
    v7 = (char *)(v3 + 1264);
    do
    {
      *v5 = v7;
      v7 += 24;
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  do
  {
    v12 = KeWaitForMultipleObjects(0xCu, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
    v13 = Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline();
    v14 = v3;
    if ( v13 )
      v14 = StartContext;
  }
  while ( !(unsigned __int8)RootPmeEventDispatcherWorker(v14, v12) );
  PsTerminateSystemThread(0);
}
