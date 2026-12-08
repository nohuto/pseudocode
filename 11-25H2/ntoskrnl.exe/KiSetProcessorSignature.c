/*
 * XREFs of KiSetProcessorSignature
 * Callers:
 *     KiInitializeBootStructures
 *     KiSetFeatureBits
 * Callees:
 *     KeBugCheckEx
 *     KiPublishProcessorFeatures
 *     RtlDetectProcessorFeatures
 */

__int64 __fastcall KiSetProcessorSignature(struct _KPRCB *a1, int a2)
{
  __int64 result; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  BugCheckParameter2 = 0LL;
  v5 = 0;
  a1->ProcessorSignature = a2;
  RtlDetectProcessorFeatures(a1->Number, (__int64 *)&v6, (__int64 *)&BugCheckParameter2, &v5);
  a1->FeatureBits = v6;
  a1->ProcessorFlags = v5;
  result = a1->Number;
  if ( (_DWORD)result )
  {
    if ( BugCheckParameter2 != KeFeatureBits2 )
    {
      KeBugCheckEx(0x5Du, 0xFFFFFFF7uLL, BugCheckParameter2, KeFeatureBits2, a1->Number);
    }
  }
  else
  {
    KeFeatureBits2 |= BugCheckParameter2;
    return KiPublishProcessorFeatures((__int64)a1);
  }
  return result;
}
