/*
 * XREFs of ?GetNextDataPointer@?$CCPAudioHistoryReader@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAA_KPEAIPEAUAE_CURRENT_POSITION@@PEAW4APO_BUFFER_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 */

__int64 __fastcall CCPAudioHistoryReader<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::GetNextDataPointer(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        _DWORD *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  bool v9; // zf
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned __int64 v12; // r8
  __int64 v13; // rbx
  int v14; // ecx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  _RTL_CRITICAL_SECTION *v18; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v9 = *(_DWORD *)(a1 + 80) == -1;
  v18 = v4;
  if ( v9 )
  {
    v13 = 0LL;
    *a2 = 0;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 88);
    v11 = *(_QWORD *)(a1 + 72);
    v12 = (unsigned __int64)*(unsigned int *)(a1 + 80) << 6;
    v13 = *(_QWORD *)(a1 + 56) + v10 + *(_DWORD *)(v12 + v11 + 4);
    if ( v10 )
    {
      v14 = v10 / *(_DWORD *)(a1 + 92);
    }
    else
    {
      v14 = 0;
    }
    *a2 = *(_DWORD *)(v12 + v11 + 56) - v14;
    v15 = *(_QWORD *)(a1 + 72);
    v16 = (unsigned __int64)*(unsigned int *)(a1 + 80) << 6;
    *(_OWORD *)a3 = *(_OWORD *)(v16 + v15 + 16);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v16 + v15 + 32);
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(v16 + v15 + 48);
    *a4 = *(_DWORD *)(((unsigned __int64)*(unsigned int *)(a1 + 80) << 6) + *(_QWORD *)(a1 + 72) + 8);
    *(_DWORD *)(a1 + 88) = 0;
  }
  CSAutoLock<1>::~CSAutoLock<1>(&v18);
  return v13;
}
