/*
 * XREFs of ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callers:
 *     ?HampPdcPlmUpdateState@@YAKPEAU_HAM_PDC_CONTEXT@@KK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampSlsBlockerEntryCreate@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsBlockerEntryDestroy@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsBlockerEntryFind@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@_KPEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsBlockerEntryFindOrInsert@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@PEAPEAU2@@Z
 *     ?HampSlsBlockerEntryUpdateBlockType@@YAJPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@W4_HAM_PDC_BLOCK_TYPE@@PEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _tlgKeywordOn
 */

void __fastcall HampSlsUpdateHostBlockType(__int64 a1, struct _RM_HAM_ACTIVITY_HOST *a2, unsigned __int8 a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  struct _HAM_SLEEP_STUDY_CONTEXT *v8; // rcx
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *v16; // [rsp+60h] [rbp+30h] BYREF
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *v17; // [rsp+78h] [rbp+48h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return;
  }
  if ( !a3 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 3) == 1 )
    {
      v6 = (char *)a2 - 32;
      v7 = 32LL;
      if ( a2 )
      {
        v7 = (__int64)v6;
      }
      if ( (int)HampSlsBlockerEntryFind((struct _HAM_SLEEP_STUDY_CONTEXT *)a1, *(_QWORD *)v7, &v16) >= 0
        && (int)HampSlsBlockerEntryUpdateBlockType((__int64)v16, 0, a1, (__int64)a2) < 0
        && (unsigned int)dword_1800E82B0 > 4
        && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
      {
        LODWORD(v16) = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&dword_1800E82B0,
          byte_1800D6C75,
          v12,
          v13,
          (__int64)&v16);
      }
    }
    return;
  }
  if ( (int)HampSlsBlockerEntryCreate((struct _HAM_SLEEP_STUDY_CONTEXT *)a1, a2, &v17) < 0 )
  {
    if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
    {
      LODWORD(v16) = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1800E82B0,
        byte_1800D6C39,
        v14,
        v15,
        (__int64)&v16);
    }
  }
  else if ( (*(_BYTE *)(a1 + 32) & 2) == 0 && (*(_BYTE *)(a1 + 32) & 1) != 0 )
  {
    v9 = v17;
    HampSlsBlockerEntryFindOrInsert((struct _HAM_SLEEP_STUDY_CONTEXT *)a1, (_RTL_BALANCED_NODE *)v17, &v16);
    if ( v16 == v9 )
    {
      v9 = 0LL;
    }
    if ( (int)HampSlsBlockerEntryUpdateBlockType((__int64)v16, a3, a1, (__int64)a2) < 0
      && (unsigned int)dword_1800E82B0 > 4
      && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
    {
      LODWORD(v16) = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1800E82B0,
        byte_1800D6C75,
        v10,
        v11,
        (__int64)&v16);
    }
    goto LABEL_11;
  }
  v9 = v17;
LABEL_11:
  if ( v9 )
  {
    HampSlsBlockerEntryDestroy(v8, v9);
  }
}
