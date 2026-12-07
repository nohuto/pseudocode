/*
 * XREFs of CrmRpcSrvRegister
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     __security_check_cookie
 *     CempRpcQueryClientInformation
 *     CempStringDuplicate
 *     CrmGlobalsRegistrationAdd
 *     CrmLogRegistrationStart
 *     CrmLogSrvRegisterStart
 *     CrmLogSrvRegisterStop
 *     CrmRegistrationInitialize
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CrmRpcSrvRegister(
        RPC_BINDING_HANDLE ClientBinding,
        __int64 *a2,
        __int64 *a3,
        int a4,
        const wchar_t *a5,
        __int64 a6)
{
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // ebx
  PVOID Heap; // rax
  __int64 v16; // rbx
  signed __int64 v17; // rax
  ULONG v18; // eax
  int v20; // [rsp+30h] [rbp-59h] BYREF
  UUID *v21; // [rsp+38h] [rbp-51h] BYREF
  _BYTE Sid[80]; // [rsp+40h] [rbp-49h] BYREF

  memset_0(Sid, 0, 0x44uLL);
  v20 = 0;
  *a3 = 0LL;
  v10 = CempRpcQueryClientInformation(ClientBinding, Sid, 0LL, &v20, 0LL, 0LL);
  v14 = v10;
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_1800E82E8 > 5 )
    {
      v20 = v10;
      v21 = &Uuid;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v11,
        byte_1800DACE0,
        v12,
        v13,
        (__int64 *)&v21,
        (__int64)&v20);
    }
  }
  else
  {
    CrmLogSrvRegisterStart();
    if ( a4 >= 309 )
    {
      v14 = -1073741811;
    }
    else
    {
      Heap = HampAllocateHeap(0x98uLL);
      v16 = (__int64)Heap;
      if ( Heap )
      {
        CrmRegistrationInitialize((__int64)Heap);
        v17 = _InterlockedIncrement64(&qword_1800EAAB8);
        *(_DWORD *)(v16 + 24) = a4;
        *(_QWORD *)(v16 + 16) = v17;
        v18 = RtlLengthSid(Sid);
        memcpy_0((void *)(v16 + 72), Sid, v18);
        *(_QWORD *)(v16 + 144) = CempStringDuplicate(a6);
        CrmGlobalsRegistrationAdd(v16);
        CrmLogRegistrationStart(v16);
        *a2 = v16;
        v14 = 0;
      }
      else
      {
        v14 = -1073741801;
      }
    }
    CrmLogSrvRegisterStop(a4, a5, Sid, v14);
    if ( v14 >= 0 )
    {
      if ( v20 == GetCurrentProcessId() )
      {
        *a3 = *a2;
      }
      return 0;
    }
  }
  return (unsigned int)v14;
}
