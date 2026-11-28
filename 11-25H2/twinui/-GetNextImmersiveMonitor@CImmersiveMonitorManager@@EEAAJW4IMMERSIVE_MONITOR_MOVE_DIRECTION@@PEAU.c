/*
 * XREFs of ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x180272540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x18004E518 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E83C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     DPA_EnumCallback @ 0x18004F050 (DPA_EnumCallback.c)
 *     DPA_GetPtrIndex @ 0x18037BD00 (DPA_GetPtrIndex.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetNextImmersiveMonitor(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _QWORD *a4)
{
  int v8; // ebx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v10; // rax
  int PtrIndex; // eax
  signed int v12; // edx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  const void *pData; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  int *v17; // [rsp+48h] [rbp-8h]
  int v18; // [rsp+80h] [rbp+30h] BYREF
  int v19; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147019873;
  AcquireSRWLockExclusive(&stru_1804D2BB8);
  if ( *(_DWORD *)(a1 + 284) > 1u )
  {
    v14 = 0LL;
    v9 = **a3;
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v14);
    v8 = v9(a3, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, v10);
    if ( v8 >= 0 )
    {
      v18 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 128LL))(v14, &v18);
      if ( v8 >= 0 )
      {
        pData = 0LL;
        v16 = 1;
        v17 = &v18;
        DPA_EnumCallback(
          *(HDPA *)(a1 + 136),
          (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback,
          &pData);
        PtrIndex = g_pfn_DPA_GetPtrIndex(*(HDPA *)(a1 + 136), pData);
        if ( a2 == 1 )
        {
          v12 = (unsigned int)(PtrIndex + 1) % *(_DWORD *)(a1 + 284);
        }
        else if ( PtrIndex <= 0 )
        {
          v12 = *(_DWORD *)(a1 + 284) - 1;
        }
        else
        {
          v12 = PtrIndex - 1;
        }
        v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL * v12) + 8LL);
        CImmersiveMonitorManager::_FindImmersiveMonitor(
          a1 - 96,
          1,
          (__int64)&v19,
          (__int64)&GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          a4);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  ReleaseSRWLockExclusive(&stru_1804D2BB8);
  return (unsigned int)v8;
}
