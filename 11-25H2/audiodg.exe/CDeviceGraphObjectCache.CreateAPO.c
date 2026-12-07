/*
 * XREFs of ?CreateAPO@CDeviceGraphObjectCache@@UEAAJAEBU_GUID@@W4APO_TYPE@@PEBG2PEAPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _lambda_34fc1141fa58d0a164a62b4672adb6ca_::_lambda_34fc1141fa58d0a164a62b4672adb6ca_
 *     _lambda_34fc1141fa58d0a164a62b4672adb6ca_::operator()
 */

__int64 __fastcall CDeviceGraphObjectCache::CreateAPO(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  _QWORD *v8; // rax
  unsigned int v9; // eax
  __int64 v10; // r10
  unsigned int v11; // edi
  __int64 v12; // rcx
  char v14; // [rsp+50h] [rbp-B0h] BYREF
  char v15; // [rsp+51h] [rbp-AFh] BYREF
  char v16; // [rsp+52h] [rbp-AEh] BYREF
  char v17; // [rsp+53h] [rbp-ADh] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  __int64 v23; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v26; // [rsp+B0h] [rbp-50h]
  int v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+BCh] [rbp-44h]
  __int64 v29; // [rsp+C0h] [rbp-40h]
  int v30; // [rsp+C8h] [rbp-38h]
  int v31; // [rsp+CCh] [rbp-34h]
  __int64 *v32; // [rsp+D0h] [rbp-30h]
  int v33; // [rsp+D8h] [rbp-28h]
  int v34; // [rsp+DCh] [rbp-24h]
  char *v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  char *v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]
  _DWORD *v41; // [rsp+100h] [rbp+0h]
  int v42; // [rsp+108h] [rbp+8h]
  int v43; // [rsp+10Ch] [rbp+Ch]

  v21 = a5;
  v20 = a6;
  v18 = a3;
  v22 = a4;
  *a6 = 0LL;
  v15 = 0;
  v14 = 0;
  v8 = lambda_34fc1141fa58d0a164a62b4672adb6ca_::_lambda_34fc1141fa58d0a164a62b4672adb6ca_(
         &UserData,
         a2,
         (__int64)&v22,
         (__int64)&v18,
         (__int64)&v21,
         a1 - 8,
         (__int64)&v15,
         (__int64)&v14,
         (__int64)&v20);
  v9 = lambda_34fc1141fa58d0a164a62b4672adb6ca_::operator()((__int64)v8);
  v10 = *(_QWORD *)(a1 + 200);
  v11 = v9;
  if ( *(_DWORD *)v10 > 4u
    && (*(_DWORD *)(v10 + 16) & 0x100LL) != 0
    && (*(_QWORD *)(v10 + 24) & 0x100LL) == *(_QWORD *)(v10 + 24) )
  {
    v43 = 0;
    v40 = 0;
    v37 = 0;
    v34 = 0;
    v31 = 0;
    v19[0] = v9;
    v16 = v14;
    v17 = v15;
    EventDescriptor.Keyword = 256LL;
    v42 = 4;
    v33 = 8;
    v12 = *v20;
    v41 = v19;
    v38 = &v16;
    v35 = &v17;
    v32 = &v23;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *(_QWORD *)(v10 + 8);
    v23 = v12;
    v39 = 1;
    v36 = 1;
    v29 = a2;
    v30 = 16;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v26 = &unk_1400B06AD;
    v28 = 1;
    UserData.Reserved = 2;
    v27 = 103;
    v19[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
  return v11;
}
