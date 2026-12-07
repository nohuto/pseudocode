/*
 * XREFs of NtUserSetProp2
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?CaptureAtomName@@YAHPEAU_UNICODE_STRING@@PEAG_K@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     __security_check_cookie
 *     Feature_829055289__private_IsEnabledDeviceUsageNoInline
 *     InternalSetProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetProp2(__int64 a1, struct _UNICODE_STRING *a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // r14
  __int64 v8; // rax
  struct _RTL_ATOM_TABLE *v9; // rbx
  NTSTATUS v10; // eax
  int v11; // eax
  ULONG v12; // eax
  ULONG v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-258h] BYREF
  __int64 v18[3]; // [rsp+28h] [rbp-250h] BYREF
  char v19[512]; // [rsp+40h] [rbp-238h] BYREF

  v6 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v18, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18);
  v7 = ValidatePropWindow(a1, 3);
  if ( v7 && (unsigned int)CaptureAtomName(a2, v19) )
  {
    v8 = UserGlobalAtomTableCallout();
    v9 = (struct _RTL_ATOM_TABLE *)v8;
    if ( v8 )
    {
      LOWORD(v17) = 0;
      v10 = RtlAddAtomToAtomTableEx(v8, (__int64)v19, (__int64)&v17, 0LL, v17);
      if ( v10 < 0 )
      {
        v13 = RtlNtStatusToDosError(v10);
        UserSetLastError(v13);
        LOWORD(v17) = 0;
      }
      else
      {
        v6 = InternalSetProp(v7, (unsigned __int16)v17, a3, 2u);
        if ( !v6 )
        {
          v11 = RtlDeleteAtomFromAtomTable(v9, v17);
          if ( v11 < 0 )
          {
            v12 = RtlNtStatusToDosError(v11);
            UserSetLastError(v12);
          }
        }
      }
      if ( (unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
      {
        RtlDereferenceAtomTable((__int64)v9);
      }
    }
    else
    {
      UserSetLastError(5);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
  UserSessionSwitchLeaveCrit(v15, v14);
  return v6;
}
