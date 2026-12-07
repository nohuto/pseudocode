/*
 * XREFs of ?HampSlsBlockerEntryCreate@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 * Callers:
 *     ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampSlsBlockerEntryDestroy@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsCreateGuid@@YAJPEAU_GUID@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RtlStringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall HampSlsBlockerEntryCreate(
        struct _HAM_SLEEP_STUDY_CONTEXT *a1,
        struct _RM_HAM_ACTIVITY_HOST *a2,
        struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY **a3)
{
  char *Heap; // rax
  char *v7; // rdi
  int BlockerFromGuid; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _HAM_SLEEP_STUDY_CONTEXT *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  struct _HAM_SLEEP_STUDY_CONTEXT *v14; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v16; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v18; // [rsp+70h] [rbp-90h] BYREF
  GUID v19; // [rsp+80h] [rbp-80h] BYREF
  wchar_t Source[256]; // [rsp+90h] [rbp-70h] BYREF
  int v21; // [rsp+290h] [rbp+190h]

  memset_0(Source, 0, 0x204uLL);
  v14 = 0LL;
  DestinationString = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  Heap = (char *)HampAllocateHeap(0x68uLL);
  v7 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x68uLL);
    RmpAcquireGlobalLock();
    v9 = *((_QWORD *)a2 + 73);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v9 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    *((_QWORD *)v7 + 3) = v9;
    RmpReleaseGlobalLock();
    v7[32] = 5;
    RtlStringCchPrintfExW(Source, 0x100uLL, &v16, 0LL, 0, L"%s", (char *)a2 + 24);
    v21 = wcsnlen(Source, 0x100uLL) + 1;
    RtlInitUnicodeString(&DestinationString, Source);
    if ( (unsigned int)HampSlsCreateGuid(&v18) )
    {
      BlockerFromGuid = -1073741823;
    }
    else
    {
      v10 = *((_QWORD *)a1 + 1);
      v19 = GUID_SLEEPSTUDY_BLOCKER_PLM_PHASE;
      LODWORD(v13) = 3;
      v17 = v18;
      BlockerFromGuid = SleepstudyHelperCreateBlockerFromGuid(
                          v10,
                          (__int64)&v19,
                          (__int64)&v17,
                          (__int64)&DestinationString,
                          v13,
                          (__int64)&v14);
      if ( BlockerFromGuid >= 0 )
      {
        BlockerFromGuid = SleepstudyHelperBuildBlocker((__int64)v14, (__int64)(v7 + 56));
        if ( BlockerFromGuid >= 0 )
        {
          *(struct _GUID *)(v7 + 40) = v17;
          *a3 = (struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *)v7;
          v7 = 0LL;
          v14 = 0LL;
          BlockerFromGuid = 0;
        }
      }
    }
  }
  else
  {
    BlockerFromGuid = -1073741801;
  }
  v11 = v14;
  if ( v14 )
  {
    SleepstudyHelperDestroyBlockerBuilder();
  }
  if ( v7 )
  {
    HampSlsBlockerEntryDestroy(v11, (struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *)v7);
  }
  return (unsigned int)BlockerFromGuid;
}
