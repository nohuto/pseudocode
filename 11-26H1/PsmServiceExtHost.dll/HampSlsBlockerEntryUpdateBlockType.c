/*
 * XREFs of ?HampSlsBlockerEntryUpdateBlockType@@YAJPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@W4_HAM_PDC_BLOCK_TYPE@@PEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callees:
 *     ?HampSlsCreateGuid@@YAJPEAU_GUID@@@Z
 *     ?RtlStringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall HampSlsBlockerEntryUpdateBlockType(__int64 a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  __int64 v8; // rdx
  int BlockerFromGuid; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v17; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v18; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v19; // [rsp+80h] [rbp-80h] BYREF
  wchar_t Source[256]; // [rsp+90h] [rbp-70h] BYREF
  int v21; // [rsp+290h] [rbp+190h]

  v5 = a2;
  v19 = 0LL;
  memset_0(Source, 0, 0x204uLL);
  v8 = *(unsigned __int8 *)(a1 + 32);
  v14 = 0LL;
  v15 = 0LL;
  DestinationString = 0LL;
  v18 = 0LL;
  if ( (_BYTE)v8 != 5 )
  {
    v12 = *(_QWORD *)(a1 + 8 * v8 + 64);
    v14 = v12;
    if ( (_BYTE)v8 )
    {
      SleepstudyHelperBlockerActiveDereference(v12);
    }
  }
  if ( !(_BYTE)v5 )
  {
    goto LABEL_5;
  }
  v14 = *(_QWORD *)(a1 + 8 * v5 + 64);
  if ( v14 )
  {
LABEL_4:
    SleepstudyHelperBlockerActiveReference();
LABEL_5:
    BlockerFromGuid = 0;
    *(_BYTE *)(a1 + 32) = v5;
    goto LABEL_6;
  }
  RtlStringCchPrintfExW(Source, 0x100uLL, &v17, 0LL, 0, L"%s (%u)", a4 + 24, v5);
  v21 = wcsnlen(Source, 0x100uLL) + 1;
  RtlInitUnicodeString(&DestinationString, Source);
  if ( (unsigned int)HampSlsCreateGuid(&v18) )
  {
    BlockerFromGuid = -1073741823;
  }
  else
  {
    v11 = *(_QWORD *)(a3 + 8);
    LODWORD(v13) = 3;
    v19 = v18;
    BlockerFromGuid = SleepstudyHelperCreateBlockerFromGuid(
                        v11,
                        a1 + 40,
                        (__int64)&v19,
                        (__int64)&DestinationString,
                        v13,
                        (__int64)&v15);
    if ( BlockerFromGuid >= 0 )
    {
      BlockerFromGuid = SleepstudyHelperSetBlockerParentHandle(v15, *(_QWORD *)(a1 + 56));
      if ( BlockerFromGuid >= 0 )
      {
        BlockerFromGuid = SleepstudyHelperBuildBlocker(v15, (__int64)&v14);
        if ( BlockerFromGuid >= 0 )
        {
          v15 = 0LL;
          *(_QWORD *)(a1 + 8 * v5 + 64) = v14;
          goto LABEL_4;
        }
      }
    }
  }
LABEL_6:
  if ( v15 )
  {
    SleepstudyHelperDestroyBlockerBuilder();
  }
  return (unsigned int)BlockerFromGuid;
}
