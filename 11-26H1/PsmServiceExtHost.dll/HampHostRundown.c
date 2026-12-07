/*
 * XREFs of ?HampHostRundown@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostRemoveFromTables@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSid@U_SID@@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSid@U_SID@@@@4@Z
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampDepGroupInvalidateDependency@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampDepGroupRemoveHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _tlgKeywordOn
 *     CempListEntryIsNull
 */

void __fastcall HampHostRundown(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rdx
  struct _HAM_HOST_DEPENDENCY *v10; // rcx
  struct _HAM_DEPENDENCY_GROUP *v11; // rcx
  __int64 v12; // rsi
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  char v16; // al
  __int64 v17; // [rsp+60h] [rbp+17h] BYREF
  __int64 v18; // [rsp+68h] [rbp+1Fh] BYREF
  const wchar_t *v19; // [rsp+70h] [rbp+27h] BYREF
  char v20; // [rsp+B0h] [rbp+67h] BYREF
  char JobType; // [rsp+B8h] [rbp+6Fh] BYREF
  int v22; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+7Fh] BYREF

  v2 = *((_QWORD *)a1 + 99);
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 8LL) )
  {
    v23 = *((_QWORD *)a1 + 101);
    v3 = 544LL;
    if ( a1 )
    {
      v3 = (__int64)a1 + 488;
    }
    v17 = v3;
    v4 = 612LL;
    if ( a1 )
    {
      v4 = (__int64)a1 + 556;
    }
    v22 = *(_DWORD *)v4;
    v20 = *((_BYTE *)a1 + 592);
    JobType = RmHamHostGetJobType(a1);
    v8 = (unsigned int)(v7 + 24);
    if ( a1 )
    {
      v8 = (__int64)a1 - 24;
    }
    v18 = *(_QWORD *)v8;
    v19 = (const wchar_t *)((char *)a1 + 24);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSid<_SID>,_tlgWrapperByVal<8>>(
      v8,
      byte_1800CE36B,
      v5,
      v6,
      &v19,
      (__int64)&v18,
      (__int64)&JobType,
      (__int64)&v20,
      (__int64)&v22,
      &v17,
      (__int64)&v23);
  }
  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
  *((_QWORD *)a1 + 83) |= 0x100000000000000uLL;
  HampHostReleaseLockExclusive(a1);
  v10 = (struct _HAM_HOST_DEPENDENCY *)*((_QWORD *)a1 + 89);
  if ( v10 )
  {
    HampDepGroupInvalidateDependency(v10, v9);
  }
  v11 = (struct _HAM_DEPENDENCY_GROUP *)*((_QWORD *)a1 + 88);
  if ( v11 )
  {
    HampDepGroupRemoveHost(v11, (_RTL_BALANCED_NODE *)a1);
  }
  if ( v2 )
  {
    v12 = *(_QWORD *)(v2 + 88);
    if ( a1 == *(struct _RM_HAM_ACTIVITY_HOST **)(v12 + 328) )
    {
      HampPkgAcquireLockExclusive(*(_RTL_SRWLOCK **)(v2 + 88));
      *(_QWORD *)(v12 + 328) = 0LL;
      HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v12);
    }
    HampAppAcquireLockExclusive((_RTL_SRWLOCK *)v2);
    if ( !(unsigned int)CempListEntryIsNull((_QWORD *)a1 + 102) )
    {
      v14 = *v13;
      if ( *(_QWORD **)(*v13 + 8LL) != v13 || (v15 = (_QWORD *)v13[1], (_QWORD *)*v15 != v13) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
    }
    v16 = *((_BYTE *)a1 + 592);
    if ( v16 )
    {
      if ( v16 == 1 && a1 == *(struct _RM_HAM_ACTIVITY_HOST **)(v2 + 576) )
      {
        *(_QWORD *)(v2 + 576) = 0LL;
      }
    }
    else if ( a1 == *(struct _RM_HAM_ACTIVITY_HOST **)(v2 + 568) )
    {
      *(_QWORD *)(v2 + 568) = 0LL;
    }
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v2);
  }
}
