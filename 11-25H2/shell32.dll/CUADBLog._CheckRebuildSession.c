/*
 * XREFs of ?_CheckRebuildSession@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ
 * Callees:
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CUADBLog::_CheckRebuildSession(CUADBLog *this)
{
  int v1; // edx
  HRESULT v2; // ebx
  struct CRebuildSessionTask *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 711);
  v2 = 1;
  *((_DWORD *)this + 711) = v1 & 0xFFFFFFFB;
  if ( (v1 & 4) != 0 )
  {
    v4 = CRebuildSessionTask_Create(this);
    if ( v4 )
    {
      ppv = 0LL;
      v2 = CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v4,
               &CLSID_RebuildSessionTaskTOID,
               0LL,
               0x10000000);
        if ( v2 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_UA_RebuildSessionScheduled_Info, v6, 1u, &v8);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v2;
}
