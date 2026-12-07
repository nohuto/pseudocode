/*
 * XREFs of NtDCompositionGetFrameIdFromBatchId
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFrameIdFromBatchId@CApplicationChannel@DirectComposition@@QEBA_KK@Z
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     _guard_dispatch_icall
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetFrameIdFromBatchId(__int64 a1, unsigned int a2, volatile void *a3)
{
  DirectComposition::CApplicationChannel *v5; // rdi
  signed int v6; // ebx
  struct DirectComposition::CApplicationChannel *v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 Source; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  v8 = 0LL;
  Source = 0LL;
  v6 = a3 == 0LL ? 0xC000000D : 0;
  if ( a3 )
  {
    v6 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v8);
    v5 = v8;
  }
  if ( v6 >= 0 )
  {
    Source = DirectComposition::CApplicationChannel::GetFrameIdFromBatchId(v5, a2);
    if ( !Source )
    {
      v6 = -1073741275;
    }
    (**(void (__fastcall ***)(DirectComposition::CApplicationChannel *))v5)(v5);
  }
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -1073741275 )
  {
    RtlCopyToUser(a3, &Source, 8uLL);
  }
  return (unsigned int)v6;
}
