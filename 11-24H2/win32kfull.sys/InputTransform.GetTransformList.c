/*
 * XREFs of ?GetTransformList@InputTransform@@YAHPEAUtagWND@@IPEA_KPECUtagINPUT_TRANSFORM@@D@Z
 * Callers:
 *     GetInputTransformList
 *     GetMiPInputTransform
 * Callees:
 *     ?FindEntryByTime@@YAPEAUtagINPUTTRANSFORMENTRY@@PEAUtagINPUTTRANSFORMLIST@@PEAU1@_K@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 */

__int64 __fastcall InputTransform::GetTransformList(
        InputTransform *this,
        struct tagWND *a2,
        __int64 a3,
        unsigned __int64 *a4,
        volatile struct tagINPUT_TRANSFORM *a5)
{
  unsigned int v6; // r14d
  unsigned __int64 *v7; // rdi
  struct tagINPUTTRANSFORMLIST **v9; // r15
  __int64 v10; // rsi
  struct tagINPUTTRANSFORMLIST **EntryByTime; // rax
  unsigned __int64 *v12; // r14
  unsigned int v13; // [rsp+98h] [rbp+10h]

  v13 = (unsigned int)a2;
  v6 = (unsigned int)a2;
  v7 = (unsigned __int64 *)*((_QWORD *)this + 34);
  if ( !v7 )
  {
    return 0LL;
  }
  W32AcquirePushLockSharedEx(v7, 0);
  v9 = (struct tagINPUTTRANSFORMLIST **)v7[1];
  if ( v9 == (struct tagINPUTTRANSFORMLIST **)(v7 + 1) )
  {
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)v7, 0);
    return 0LL;
  }
  v10 = 0LL;
  while ( (unsigned int)v10 < v6 )
  {
    EntryByTime = FindEntryByTime((struct tagINPUTTRANSFORMLIST *)v7, v9, *(_QWORD *)(a3 + 8 * v10));
    v9 = EntryByTime;
    if ( (_BYTE)a5 == 1 )
    {
      v12 = &a4[8 * (unsigned __int64)(unsigned int)v10];
      if ( (unsigned __int64)v12 >= MmUserProbeAddress )
      {
        v12 = (unsigned __int64 *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v12, EntryByTime + 3, 0x40uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&a4[8 * (unsigned __int64)(unsigned int)v10], EntryByTime + 3, 0x40uLL);
    }
    v10 = (unsigned int)(v10 + 1);
    v6 = v13;
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)v7, 0);
  return 1LL;
}
