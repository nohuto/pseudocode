/*
 * XREFs of ?AddToCpuManager@GraphStreamingResourceManager@@UEAAJ_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNext@?$CAtlMap@KUListValue@HandleRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@GraphStreamingResourceManager@@@5@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z
 *     ?GetStartPosition@?$CAtlMap@KUListValue@HandleRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@GraphStreamingResourceManager@@@5@@ATL@@QEBAPEAU__POSITION@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GraphStreamingResourceManager::AddToCpuManager(GraphStreamingResourceManager *this, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 StartPosition; // rax
  __int64 Next; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( a2 < (unsigned int)dword_1400E6420 )
  {
    if ( !qword_1400E61F8 )
    {
      v7 = -2147023728;
      goto LABEL_18;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1400E61F8 + 8LL))(qword_1400E61F8);
    *((_QWORD *)this + 34) = qword_1400E61F8;
    StartPosition = ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::GetStartPosition((__int64)this + 56);
    v13 = StartPosition;
    while ( StartPosition )
    {
      Next = ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::GetNext(
               (__int64)this + 56,
               &v13);
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 32LL))(
             *((_QWORD *)this + 34),
             *(_QWORD *)(Next + 16),
             Next + 24);
      if ( v7 < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(char *))(*((_QWORD *)this - 1) + 80LL))((char *)this - 8);
        goto LABEL_18;
      }
      StartPosition = v13;
    }
    v8 = ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::GetStartPosition((__int64)this + 128);
    v13 = v8;
    while ( v8 )
    {
      v9 = ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::GetNext(
             (__int64)this + 128,
             &v13);
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 48LL))(
             *((_QWORD *)this + 34),
             *(_QWORD *)(v9 + 16),
             v9 + 24);
      if ( v7 < 0 )
      {
        goto LABEL_15;
      }
      v8 = v13;
    }
    v10 = ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::GetStartPosition((__int64)this + 200);
    v13 = v10;
    while ( v10 )
    {
      v11 = ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::GetNext(
              (__int64)this + 200,
              &v13);
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 64LL))(
             *((_QWORD *)this + 34),
             *(_QWORD *)(v11 + 16),
             v11 + 24);
      if ( v7 < 0 )
      {
        goto LABEL_15;
      }
      v10 = v13;
    }
  }
  v7 = 0;
LABEL_18:
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return (unsigned int)v7;
}
