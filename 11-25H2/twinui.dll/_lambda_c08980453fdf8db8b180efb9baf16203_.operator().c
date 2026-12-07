/*
 * XREFs of _lambda_c08980453fdf8db8b180efb9baf16203_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___
 * Callees:
 *     ??$?0AEBHAEBQEAUINotesManagerCallback@@$0A@@?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QEAA@AEBHAEBQEAUINotesManagerCallback@@@Z
 *     ??$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@QEAU21@AEBHAEBQEAUINotesManagerCallback@@@Z
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c08980453fdf8db8b180efb9baf16203_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  int v3; // ebx
  __int64 v4; // rsi
  __int64 *v5; // r9
  char *Ptr; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v8, *a1 + 59);
  v2 = *a1;
  v3 = HIDWORD((*a1)[31].Ptr) + 1;
  v7 = v3;
  v4 = (__int64)&v2[67];
  v5 = (__int64 *)(a1 + 1);
  Ptr = (char *)v2[68].Ptr;
  if ( Ptr == *(char **)(v4 + 16) )
  {
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Emplace_reallocate<int const &,INotesManagerCallback * const &>(
      v4,
      Ptr,
      &v7,
      v5);
    v3 = v7;
  }
  else
  {
    std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>(
      Ptr,
      &v7,
      (__int64 *)a1 + 1,
      (__int64)v5);
    *(_QWORD *)(v4 + 8) += 16LL;
  }
  HIDWORD((*a1)[31].Ptr) = v3;
  LODWORD(a1[2]->Ptr) = v3;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
}
