/*
 * XREFs of ?HampSlsBlockerEntryCreate@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 * Callers:
 *     ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampSlsBlockerEntryDestroy@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsBlockerEntryInitialize@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsCreateGuid@@YAJPEAU_GUID@@@Z
 *     ?RtlStringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall HampSlsBlockerEntryCreate(
        struct _HAM_SLEEP_STUDY_CONTEXT *a1,
        struct _RM_HAM_ACTIVITY_HOST *a2,
        struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY **a3)
{
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *Heap; // rax
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *v7; // rdi
  int BlockerFromGuid; // ebx
  __int64 v9; // rcx
  struct _HAM_SLEEP_STUDY_CONTEXT *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-E0h]
  struct _HAM_SLEEP_STUDY_CONTEXT *v13; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v15; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v16; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v17; // [rsp+70h] [rbp-90h] BYREF
  GUID v18; // [rsp+80h] [rbp-80h] BYREF
  wchar_t Source[256]; // [rsp+90h] [rbp-70h] BYREF
  int v20; // [rsp+290h] [rbp+190h]

  memset_0(Source, 0, 0x204uLL);
  v13 = 0LL;
  DestinationString = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  Heap = (struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *)HampAllocateHeap(0x68uLL);
  v7 = Heap;
  if ( Heap )
  {
    HampSlsBlockerEntryInitialize(a2, Heap);
    RtlStringCchPrintfExW(Source, 0x100uLL, &v15, 0LL, 0, L"%s", (char *)a2 + 24);
    v20 = wcsnlen(Source, 0x100uLL) + 1;
    RtlInitUnicodeString(&DestinationString, Source);
    if ( (unsigned int)HampSlsCreateGuid(&v17) )
    {
      BlockerFromGuid = -1073741823;
    }
    else
    {
      v9 = *((_QWORD *)a1 + 1);
      v18 = GUID_SLEEPSTUDY_BLOCKER_PLM_PHASE;
      LODWORD(v12) = 3;
      v16 = v17;
      BlockerFromGuid = SleepstudyHelperCreateBlockerFromGuid(
                          v9,
                          (__int64)&v18,
                          (__int64)&v16,
                          (__int64)&DestinationString,
                          v12,
                          (__int64)&v13);
      if ( BlockerFromGuid >= 0 )
      {
        BlockerFromGuid = SleepstudyHelperBuildBlocker((__int64)v13, (__int64)v7 + 56);
        if ( BlockerFromGuid >= 0 )
        {
          *(struct _GUID *)((char *)v7 + 40) = v16;
          *a3 = v7;
          v7 = 0LL;
          v13 = 0LL;
          BlockerFromGuid = 0;
        }
      }
    }
  }
  else
  {
    BlockerFromGuid = -1073741801;
  }
  v10 = v13;
  if ( v13 )
  {
    SleepstudyHelperDestroyBlockerBuilder();
  }
  if ( v7 )
  {
    HampSlsBlockerEntryDestroy(v10, v7);
  }
  return (unsigned int)BlockerFromGuid;
}
