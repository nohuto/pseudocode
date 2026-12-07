/*
 * XREFs of ?RegisterProcess@GraphStreamingResourceManager@@UEAAJPEAXPEAPEAUProcessRegistrationToken__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAtPos@?$CAtlMap@KUListValue@HandleRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@GraphStreamingResourceManager@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?SetAt@?$CAtlMap@KUListValue@HandleRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@GraphStreamingResourceManager@@@5@@ATL@@QEAAPEAU__POSITION@@KAEBUListValue@HandleRegistrations@GraphStreamingResourceManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GraphStreamingResourceManager::RegisterProcess(
        GraphStreamingResourceManager *this,
        void *a2,
        struct ProcessRegistrationToken__ **a3)
{
  struct ProcessRegistrationToken__ **v3; // r12
  void *v4; // r13
  GraphStreamingResourceManager *v5; // r15
  DWORD ProcessId; // esi
  _RTL_CRITICAL_SECTION *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 i; // rdi
  int v11; // esi
  ATL::CAtlException *v13; // rbx
  __int64 v14; // [rsp+20h] [rbp-78h]
  ATL::CAtlException *v15; // [rsp+38h] [rbp-60h] BYREF
  __int128 v16; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+50h] [rbp-48h]
  int v21; // [rsp+B8h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  v5 = this;
  ProcessId = GetProcessId(a2);
  v7 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v5 + 16));
  v8 = (__int64)v5 + 56;
  v9 = *((_QWORD *)v5 + 7);
  if ( v9 )
  {
    for ( i = *(_QWORD *)(v9 + 8LL * (ProcessId % *((_DWORD *)v5 + 18)));
          i && (*(_DWORD *)(i + 40) != ProcessId || *(_DWORD *)i != ProcessId);
          i = *(_QWORD *)(i + 32) )
    {
      ;
    }
    if ( i )
    {
      _InterlockedIncrement((volatile signed __int32 *)(i + 8));
LABEL_6:
      *v3 = (struct ProcessRegistrationToken__ *)i;
      v11 = 0;
      goto LABEL_9;
    }
  }
  try
  {
    v16 = 0LL;
    v17 = 0LL;
    LODWORD(v16) = 1;
    i = ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::SetAt(
          (__int64)v5 + 56,
          ProcessId,
          (__int64)&v16);
    v14 = i;
  }
  catch ( ATL::CAtlException *v15 )
  {
    v13 = v15;
    if ( *(_DWORD *)v15 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v21 = *(_DWORD *)v13;
    v11 = *(_DWORD *)v13;
    i = v14;
    v7 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 16);
    v8 = (__int64)v5 + 56;
    if ( v21 < 0 )
    {
      goto LABEL_7;
    }
    v5 = this;
    v3 = a3;
    v4 = a2;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*((_QWORD *)v5 - 1) + 32LL))((__int64)v5 - 8, v4, i + 16);
  if ( v11 >= 0 )
  {
    goto LABEL_6;
  }
LABEL_7:
  if ( i )
  {
    ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::RemoveAtPos(
      v8,
      i);
  }
LABEL_9:
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return (unsigned int)v11;
}
