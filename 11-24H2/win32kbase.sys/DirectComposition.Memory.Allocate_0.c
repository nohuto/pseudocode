/*
 * XREFs of DirectComposition::Memory::Allocate_0
 * Callers:
 *     ?CollectEffectHashes@CApplicationChannel@DirectComposition@@IEAAPEA_KPEAI@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     ?SetResourceHandleArrayProperty@CApplicationChannel@DirectComposition@@QEAAJIIPEB_K_K@Z
 *     ?TelemetrySetApplicationId@CApplicationChannel@DirectComposition@@QEAAJPEBG@Z
 * Callees:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 */

PVOID __fastcall DirectComposition::Memory::Allocate_0(SIZE_T a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // ebx
  __int64 UserSessionState; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __m128i v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+20h] BYREF

  LOBYTE(v10) = a4;
  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v10 = v4;
  v9.m128i_i64[0] = (__int64)&v8;
  v9.m128i_i64[1] = (__int64)&v10;
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___(
           UserSessionState + 59520,
           a1,
           v4,
           &v9,
           256LL);
}
