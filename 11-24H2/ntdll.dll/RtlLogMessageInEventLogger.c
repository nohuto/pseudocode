/*
 * XREFs of RtlLogMessageInEventLogger
 * Callers:
 *     LdrpLogEtwHotPatchStatus
 *     RtlWow64LogMessageInEventLogger
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrGetProcedureAddress
 *     LdrLoadDll
 *     LdrUnloadDll
 */

int __fastcall RtlLogMessageInEventLogger(__int16 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned __int16 a5)
{
  _UNKNOWN **v5; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  PVOID DllHandle; // [rsp+50h] [rbp-20h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp-18h] BYREF
  PVOID v15; // [rsp+60h] [rbp-10h] BYREF
  PVOID v16; // [rsp+68h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h] BYREF

  v5 = &retaddr;
  DllHandle = 0LL;
  v16 = 0LL;
  ProcedureAddress = 0LL;
  v15 = 0LL;
  if ( !LdrpIsSecureProcess )
  {
    LODWORD(v5) = LdrLoadDll(0LL, 0LL, &stru_180179E68, &DllHandle);
    if ( (int)v5 >= 0 )
    {
      if ( LdrGetProcedureAddress(DllHandle, &stru_180179E48, 0, &ProcedureAddress) >= 0
        && LdrGetProcedureAddress(DllHandle, &stru_180179E88, 0, &v16) >= 0
        && LdrGetProcedureAddress(DllHandle, &stru_180179E78, 0, &v15) >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(_QWORD, __int64))ProcedureAddress)(0LL, a4);
        v11 = v10;
        if ( v10 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int16, _DWORD, __int64, _QWORD))v15)(
            v10,
            a5,
            0LL,
            a3,
            0LL,
            a1,
            0,
            a2,
            0LL);
          ((void (__fastcall *)(__int64))v16)(v11);
        }
      }
      LODWORD(v5) = LdrUnloadDll(DllHandle);
    }
  }
  return (int)v5;
}
