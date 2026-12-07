/*
 * XREFs of ?GetMasterVolumeLevel@CVolumeControlBase@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CVolumeControlBase::GetMasterVolumeLevel(CVolumeControlBase *this, float *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  unsigned int v5; // esi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v10[3]; // [rsp+34h] [rbp-35h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-19h] BYREF
  void *v13; // [rsp+60h] [rbp-9h]
  int v14; // [rsp+68h] [rbp-1h]
  int v15; // [rsp+6Ch] [rbp+3h]
  const char *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  _DWORD *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  int *v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+98h] [rbp+2Fh]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  v5 = -2147467261;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( a2 )
  {
    v6 = *((unsigned int *)this + 28);
    if ( v6 >= *((_QWORD *)this + 11) )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    v5 = 0;
    *a2 = fmaxf(
            *(float *)(*((_QWORD *)this + 10) + (v6 << 6) + 8),
            fminf(
              *(float *)(*((_QWORD *)this + 10) + (v6 << 6) + 12),
              *(float *)(*((_QWORD *)this + 10) + (v6 << 6) + 4)));
  }
  else
  {
    v7 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v7 > 4u )
    {
      v9 = -2147467261;
      EventDescriptor.Keyword = 0LL;
      v20 = &v9;
      v10[0] = 454;
      v18 = v10;
      v21 = 4LL;
      v16 = "CVolumeControlBase::GetMasterVolumeLevel";
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = *(_QWORD *)(v7 + 8);
      v19 = 4LL;
      v17 = 41LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v13 = &unk_1801A5266;
      UserData.Reserved = 2;
      v14 = 35;
      v15 = 1;
      v10[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v7 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v5;
}
