/*
 * XREFs of ?CommitMemoryLimitChange@ResourceManager@ExecutionModel@@QEAAJPEAU_RM_PSM_HOST_INFO@@_K11@Z
 * Callers:
 *     ?HampHostCheckUpdateEnforcementSettings@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ENFORCEMENT_SETTINGS_CONTEXT@@@Z
 *     ?RmpActivityHostPublishCommitLimit@@YAJPEAU_RM_ACTIVITY_HOST@@_KK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@444@Z
 *     ??R?$equal_to@U_RM_PSM_HOST_INFO@@@utl@@QEBA_NAEBU_RM_PSM_HOST_INFO@@0@Z
 *     ??R?$hash@U_RM_PSM_HOST_INFO@@@utl@@QEBA_KAEBU_RM_PSM_HOST_INFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ExecutionModel::ResourceManager::CommitMemoryLimitChange(
        ExecutionModel::ResourceManager *this,
        struct _RM_PSM_HOST_INFO *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  const wchar_t *v13; // rbx
  __int64 *v14; // r15
  int v15; // ebx
  WNF_STATE_NAME v17; // rcx
  NTSTATUS v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  NTSTATUS v22; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-39h] BYREF
  __int64 v24; // [rsp+60h] [rbp-31h] BYREF
  __int64 v25; // [rsp+68h] [rbp-29h] BYREF
  __int64 v26; // [rsp+70h] [rbp-21h] BYREF
  __int128 Buffer; // [rsp+78h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-9h]

  Buffer = 0LL;
  v28 = 0LL;
  if ( *((_QWORD *)this + 23) )
  {
    v9 = utl::hash<_RM_PSM_HOST_INFO>::operator()((__int64)this, (unsigned __int64)a2);
    LOBYTE(v10) = *((_BYTE *)this + 200);
    v11 = v9;
    v12 = *((_QWORD *)this + 23) + 16 * (v9 & ((8LL << v10) - 1));
    v13 = *(const wchar_t **)v12;
    if ( *(_QWORD *)v12 )
    {
      v14 = **(__int64 ***)(v12 + 8);
      while ( v13 != (const wchar_t *)v14 )
      {
        if ( *((_QWORD *)v13 + 2) >= v11 )
        {
          if ( *((_QWORD *)v13 + 2) > v11 )
          {
            break;
          }
          if ( utl::equal_to<_RM_PSM_HOST_INFO>::operator()(v10, (const wchar_t *)a2, v13 + 12) )
          {
            if ( v13 == (const wchar_t *)((char *)this + 168) )
            {
              break;
            }
            v17.Value = *((_QWORD *)v13 + 73);
            v28 = a5;
            *(_QWORD *)&Buffer = a3;
            *((_QWORD *)&Buffer + 1) = a4;
            v18 = RtlPublishWnfStateData(v17, 0LL, &Buffer, 0x18u, 0LL);
            v15 = v18;
            if ( (unsigned int)dword_1800E82B0 > 5 )
            {
              v21 = *((_QWORD *)a2 + 68);
              v22 = v18;
              v23 = a5;
              v24 = a4;
              v25 = a3;
              v26 = v21;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                v21,
                byte_1800D7089,
                v19,
                v20,
                (__int64)&v22,
                (__int64)&v26,
                (__int64)&v25,
                (__int64)&v24,
                (__int64)&v23);
            }
            if ( v15 >= 0 )
            {
              break;
            }
            return (unsigned int)v15;
          }
        }
        v13 = *(const wchar_t **)v13;
      }
    }
  }
  return 0;
}
