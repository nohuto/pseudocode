/*
 * XREFs of ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?Release@CRegion@@UEBAJXZ
 *     ?SetEmpty@CRegion@@UEAAXXZ
 *     ?SetFullRegion@CRegion@@UEAAXXZ
 *     CddEngDeleteRgn
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall RGNCOREOBJ::vDeleteRGNCOREOBJ(Win32kRS **this, struct REGION_CORE *a2)
{
  Win32kRS *v2; // r14
  unsigned __int64 *v4; // rdi
  char *pScan_mut; // rax
  Win32kRS *v6; // rbx
  __int64 UserSessionState; // rdi
  int v8; // eax
  Win32kRS *v9; // rcx
  int v10; // eax
  char *v11; // rax
  unsigned int v12; // ebx
  NSInstrumentation::CPointerHashTable *v13; // rcx
  struct W32_PUSH_LOCK *v14; // rcx
  PVOID Buffer; // [rsp+50h] [rbp+8h] BYREF
  void *v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v2 = *this;
  if ( *this )
  {
    v4 = qword_1402ADA58;
    if ( qword_1402ADA58 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v4 + 1, 2u);
      (*(void (__fastcall **)(Win32kRS *))(*v4 + 152))(v2);
      ExReleasePushLockSharedEx(v4 + 1, 2u);
      KeLeaveCriticalRegion();
    }
    else if ( *(_QWORD *)v2 )
    {
      if ( qword_1402ADA58 )
      {
        pScan_mut = (char *)Win32kRS::RegionCore_get_pScan_mut(*this, a2);
      }
      else
      {
        pScan_mut = *(char **)*this;
      }
      GreDeleteFastMutex(pScan_mut);
    }
    v6 = *this;
    if ( !*this )
    {
      goto LABEL_12;
    }
    UserSessionState = W32GetUserSessionState(this, a2);
    Buffer = v6;
    v8 = *(_DWORD *)(UserSessionState + 59520);
    if ( !v8 )
    {
      goto LABEL_9;
    }
    v10 = v8 - 1;
    if ( !v10 )
    {
      v11 = (char *)v6 - 16;
      v12 = *((_DWORD *)v6 - 4);
      Buffer = v11;
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59640));
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffer);
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59528),
        v12);
      goto LABEL_12;
    }
    if ( v10 != 1 )
    {
      goto LABEL_12;
    }
    v13 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
    if ( v13 )
    {
      if ( ((unsigned __int16)v6 & 0xFFFu) >= 0x10uLL )
      {
        v16 = 0LL;
        if ( NSInstrumentation::CPointerHashTable::Remove(v13, (unsigned __int64)v6 - 16, &v16) )
        {
          NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
            *(NSInstrumentation::CPrioritizedWriterLock **)(UserSessionState + 59624),
            (unsigned __int64)v16 & 0xFFFFFFFFFFFFFFF8uLL);
          _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59656));
          v9 = (Win32kRS *)((char *)v6 - 16);
          goto LABEL_11;
        }
      }
    }
    v14 = *(struct W32_PUSH_LOCK **)(UserSessionState + 59616);
    if ( v14 && (v17 = 0LL, NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v14, &Buffer, &v17)) )
    {
      NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
        *(NSInstrumentation::CPrioritizedWriterLock **)(UserSessionState + 59624),
        v17 & 0xFFFFFFFFFFFFFFF8uLL);
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59656));
    }
    else
    {
LABEL_9:
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59640));
    }
    v9 = v6;
LABEL_11:
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v9);
LABEL_12:
    *this = 0LL;
  }
}
