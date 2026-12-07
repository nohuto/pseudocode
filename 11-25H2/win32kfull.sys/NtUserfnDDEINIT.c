/*
 * XREFs of NtUserfnDDEINIT
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@X$0A@$00$0A@$00@@QEAAXPEAXP6AX0@Z@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@34@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     Feature_1724272954__private_IsEnabledDeviceUsageNoInline
 *     InternalSetProp
 *     PopAndFreeAlwaysW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnDDEINIT(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  struct tagTHREADINFO *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rbx
  ULONG_PTR *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // ecx
  __int64 v21; // rdx
  __int64 UserSessionState; // rax
  __int64 Prop; // rdi
  ULONG_PTR v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int16 v31; // ax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  int v36; // [rsp+48h] [rbp-41h] BYREF
  int v37; // [rsp+4Ch] [rbp-3Dh] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v39; // [rsp+60h] [rbp-29h]
  const wchar_t *v40; // [rsp+68h] [rbp-21h] BYREF
  const wchar_t *v41; // [rsp+70h] [rbp-19h] BYREF
  ULONG_PTR BugCheckParameter3[6]; // [rsp+78h] [rbp-11h] BYREF

  v9 = PtiCurrent();
  v10 = ValidateHwnd(a3);
  v11 = 0LL;
  v12 = (ULONG_PTR *)v10;
  if ( v10 )
  {
    Win32HM_LockIntoThread<0>((__int64)v9, v10, BugCheckParameter3);
    if ( (unsigned int)Feature_1724272954__private_IsEnabledDeviceUsageNoInline() )
    {
      v15 = *((_QWORD *)v9 + 58);
      v16 = *(_QWORD *)(v12[2] + 464);
      if ( v16 != v15
        && !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                               (v15 + 296) & -(__int64)(v15 != 0),
                               (v16 + 296) & -(__int64)(v16 != 0),
                               0LL) )
      {
        if ( (unsigned int)dword_1403BFC98 > 3 && tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
        {
          v19 = *((_QWORD *)v9 + 58);
          v40 = (const wchar_t *)(v16 + 984);
          v36 = *(_DWORD *)(v16 + 56);
          v41 = (const wchar_t *)(v19 + 984);
          v37 = *(_DWORD *)(v19 + 56);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v19,
            byte_14038B0B5,
            v17,
            v18,
            (__int64)&v37,
            &v41,
            (__int64)&v36,
            &v40);
        }
        v20 = 5;
        goto LABEL_9;
      }
    }
    UserSessionState = W32GetUserSessionState(v14, v13);
    Prop = GetProp((__int64)v12, *(unsigned __int16 *)(UserSessionState + 42540), 1u);
    if ( !Prop )
    {
      v24 = v12[5];
      if ( *(char *)(v24 + 19) < 0 || *(char *)(v24 + 20) < 0 )
      {
        v20 = 87;
        goto LABEL_9;
      }
      Prop = Win32AllocPoolWithQuotaZInit(96LL, 1147433813LL);
      if ( !Prop )
      {
LABEL_14:
        v20 = 8;
LABEL_9:
        UserSetLastError(v20);
LABEL_25:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v21);
        return v11;
      }
      v27 = W32GetUserSessionState(v26, v25);
      *(_QWORD *)Prop = *(_QWORD *)(v27 + 37612);
      *(_DWORD *)(Prop + 8) = *(_DWORD *)(v27 + 37620);
      if ( SeCreateClientSecurity(
             KeGetCurrentThread(),
             (PSECURITY_QUALITY_OF_SERVICE)(v27 + 37612),
             0,
             (PSECURITY_CLIENT_CONTEXT)(Prop + 16)) < 0 )
      {
LABEL_16:
        Win32FreePool((void *)Prop);
        goto LABEL_14;
      }
      *(_DWORD *)(Prop + 88) = 0;
      v30 = W32GetUserSessionState(v29, v28);
      if ( !(unsigned int)InternalSetProp((__int64)v12, *(unsigned __int16 *)(v30 + 42540), Prop, 1u) )
      {
        SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(Prop + 16));
        goto LABEL_16;
      }
    }
    BugCheckParameter3[4] = 0LL;
    v31 = *(_WORD *)(Prop + 88);
    *(_OWORD *)BugCheckParameter2 = 0LL;
    v39 = -1LL;
    if ( v31 >= 4096 )
    {
      UserSetLastError(87);
    }
    else
    {
      *(_WORD *)(Prop + 88) = v31 + 1;
      Win32RawLockedItemBase<void,0,1,0,1>::ManualLock<void>(BugCheckParameter2, *v12);
      v34 = W32GetUserSessionState(v33, v32);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(v34 + 8LL * ((a6 + 6) & 0x1F) + 58408))(
              a1,
              a2,
              a3,
              a4,
              a5);
    }
    if ( v39 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter2, v21);
    }
    goto LABEL_25;
  }
  return v11;
}
