/*
 * XREFs of ?HampClientStart@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAT_RM_SID@@PEAXKKPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 * Callers:
 *     ?HampClientCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientSerializeActivities@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 *     ?HampClientTypeReceivesCallbacks@@YAKW4_HAM_CLIENT_TYPE@@@Z
 *     ?HampClientValidateTokens@@YAJPEAX0@Z
 *     ?RmpSystemDuplicateHandle@@YAJPEAXKPEAPEAX@Z
 *     ?RmpSystemOpenProcess@@YAJPEAPEAXKK@Z
 *     CemRcObjectDereference
 *     RmpWnfAllocateAndInitializePendingCallbackList
 *     RmpWnfCreateStateNameForClient
 */

__int64 __fastcall HampClientStart(
        struct _HAM_CLIENT_CONTEXT *a1,
        PSID pSid,
        HANDLE TokenHandle,
        unsigned int a4,
        unsigned int a5,
        struct _HAM_CLIENT_CONNECTION_PARAMETERS *a6)
{
  int v10; // r12d
  void *v11; // rdx
  int v12; // ecx
  ULONG v13; // esi
  void *v14; // rcx
  int StateNameForClient; // edi
  void *v16; // rcx
  struct _HAM_CLIENT_CONNECTION_PARAMETERS *v17; // rbp
  int v18; // eax
  _TP_TIMER *v19; // rcx
  int v21; // esi
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // ecx
  int v25; // ecx
  int v26; // r8d
  int v27; // ecx
  int v28; // [rsp+30h] [rbp-38h] BYREF
  int v29[3]; // [rsp+34h] [rbp-34h] BYREF
  int CompareAddress; // [rsp+70h] [rbp+8h] BYREF

  CompareAddress = 0;
  v10 = 0;
  HampClientAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  if ( *((_DWORD *)a1 + 50) )
  {
    if ( WaitForSingleObject(*((HANDLE *)a1 + 24), 0) )
    {
      StateNameForClient = -1073741504;
      v21 = 256;
LABEL_28:
      HampClientReleaseLockExclusive(a1);
      if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 8) != 0 && (qword_1800E82C8 & 8) == qword_1800E82C8 )
      {
        v28 = v21;
        v29[0] = StateNameForClient;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1800E82B0,
          byte_1800D6810,
          v22,
          v23,
          (__int64)v29,
          (__int64)&v28);
      }
      return (unsigned int)StateNameForClient;
    }
    CompareAddress = *((_DWORD *)a1 + 54);
    do
    {
      HampClientReleaseLockExclusive(a1);
      RtlWaitOnAddress((char *)a1 + 216, &CompareAddress, 4uLL, 0LL);
      HampClientAcquireLockExclusive((_RTL_SRWLOCK *)a1);
    }
    while ( *((_DWORD *)a1 + 54) == CompareAddress );
    if ( *((_DWORD *)a1 + 50) )
    {
      StateNameForClient = -1073741504;
      v21 = 512;
      goto LABEL_28;
    }
  }
  if ( *((_DWORD *)a1 + 40) != a5 )
  {
    StateNameForClient = -1073741504;
    v21 = 768;
    goto LABEL_28;
  }
  v11 = (void *)*((_QWORD *)a1 + 23);
  if ( v11 )
  {
    StateNameForClient = HampClientValidateTokens(TokenHandle, v11);
    if ( StateNameForClient < 0 )
    {
      v21 = 1024;
      goto LABEL_28;
    }
  }
  if ( !HampClientTypeReceivesCallbacks(*((_BYTE *)a1 + 164)) || (*((_BYTE *)a1 + 144) & 1) != 0 )
  {
    goto LABEL_5;
  }
  if ( !v12 )
  {
    goto LABEL_54;
  }
  v24 = v12 - 1;
  if ( !v24 )
  {
    goto LABEL_54;
  }
  v25 = v24 - 1;
  if ( !v25 )
  {
    v13 = 64;
    v26 = 1;
    goto LABEL_40;
  }
  v27 = v25 - 1;
  if ( !v27 )
  {
LABEL_54:
    v13 = 64;
    goto LABEL_55;
  }
  if ( v27 != 3 )
  {
LABEL_5:
    v13 = 0;
    goto LABEL_6;
  }
  v13 = 544;
LABEL_55:
  v26 = 0;
LABEL_40:
  StateNameForClient = RmpWnfCreateStateNameForClient(pSid, v13, v26, (_WNF_STATE_NAME *)a1 + 15);
  if ( StateNameForClient < 0 )
  {
    v21 = 1280;
    goto LABEL_28;
  }
  StateNameForClient = RmpWnfAllocateAndInitializePendingCallbackList((_RTL_SRWLOCK **)a1 + 16);
  if ( StateNameForClient < 0 )
  {
    v21 = 1536;
    goto LABEL_28;
  }
LABEL_6:
  v14 = (void *)*((_QWORD *)a1 + 23);
  if ( v14 )
  {
    NtClose(v14);
  }
  if ( TokenHandle )
  {
    StateNameForClient = RmpSystemDuplicateHandle(TokenHandle, 8u, (PHANDLE)a1 + 23);
    if ( StateNameForClient < 0 )
    {
      v21 = 1792;
      goto LABEL_28;
    }
  }
  v16 = (void *)*((_QWORD *)a1 + 24);
  if ( v16 )
  {
    NtClose(v16);
  }
  if ( a4 )
  {
    StateNameForClient = RmpSystemOpenProcess((void **)a1 + 24, 0x101000u, a4);
    if ( StateNameForClient < 0 )
    {
      v21 = 2048;
      goto LABEL_28;
    }
  }
  v17 = a6;
  if ( !*((_BYTE *)a1 + 164) )
  {
    StateNameForClient = HampClientSerializeActivities(a1, a6);
    if ( StateNameForClient < 0 )
    {
      v21 = 2304;
      goto LABEL_28;
    }
  }
  *((_DWORD *)a1 + 44) = a4;
  *((_DWORD *)a1 + 50) = 2 - (*((_WORD *)a1 + 110) != 0);
  v18 = *((_DWORD *)a1 + 36);
  if ( (v18 & 2) != 0 )
  {
    v10 = 1;
    *((_DWORD *)a1 + 36) = v18 & 0xFFFFFFFD;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( v17 && v13 )
  {
    *((_QWORD *)v17 + 3) = *((_QWORD *)a1 + 15);
  }
  HampClientReleaseLockExclusive(a1);
  v19 = (_TP_TIMER *)*((_QWORD *)a1 + 26);
  if ( v19 )
  {
    TpWaitForTimer(v19, 1u);
  }
  StateNameForClient = 0;
  if ( v10 )
  {
    CemRcObjectDereference(a1);
  }
  return (unsigned int)StateNameForClient;
}
